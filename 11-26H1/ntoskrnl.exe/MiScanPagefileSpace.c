/*
 * XREFs of MiScanPagefileSpace
 * Callers:
 *     <none>
 * Callees:
 *     MiCaptureDirtyBitToPfn
 *     MiDereferencePageRuns
 *     MiReferencePageRuns
 *     MiReleasePageFileInfo
 *     MiSafeLockPage
 *     MiUnlockPage
 *     PsDereferencePartition
 */

void __fastcall MiScanPagefileSpace(ULONG_PTR *a1)
{
  __int16 v1; // bx
  int v2; // r14d
  _DWORD *v4; // r15
  ULONG_PTR v5; // r12
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r13
  char v8; // cl
  __int64 v9; // rax
  char v10; // bp
  char v11; // dl
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int16 v15; // [rsp+70h] [rbp+8h]

  v1 = *(_WORD *)a1;
  v15 = *(_WORD *)a1;
  v2 = 0;
  v4 = (_DWORD *)MiReferencePageRuns(a1, 0);
  do
  {
    v5 = *(_QWORD *)&v4[4 * v2 + 4];
    v6 = 48 * v5 - 0x220000000000LL;
    v7 = v6 + 48LL * *(_QWORD *)&v4[4 * v2 + 6];
    while ( v6 < v7 )
    {
      if ( ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FF) == v1 )
      {
        v8 = *(_BYTE *)(v6 + 34) & 7;
        if ( ((v8 - 2) & 0xFA) == 0 && v8 != 6 )
        {
          v9 = *(_QWORD *)(v6 + 16);
          if ( (v9 & 0x400) == 0 && (v9 & 8) != 0 && (*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL )
          {
            if ( (unsigned __int16)*(_DWORD *)(v6 + 32) )
            {
              if ( (*(_BYTE *)(v6 + 34) & 0x28) == 0 && (*(_BYTE *)(v6 + 35) & 0x10) == 0 )
              {
                v10 = MiSafeLockPage(v5);
                if ( v10 != 17 )
                {
                  v11 = *(_BYTE *)(v6 + 34) & 7;
                  v12 = 0LL;
                  if ( ((v11 - 2) & 0xFA) == 0 && v11 != 6 )
                  {
                    v13 = *(_QWORD *)(v6 + 16);
                    if ( (v13 & 0x400) == 0
                      && (v13 & 8) != 0
                      && (*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
                      && (unsigned __int16)*(_DWORD *)(v6 + 32)
                      && (*(_BYTE *)(v6 + 34) & 0x28) == 0
                      && (*(_BYTE *)(v6 + 35) & 0x10) == 0 )
                    {
                      v12 = MiCaptureDirtyBitToPfn(v6);
                    }
                  }
                  MiUnlockPage(v6, v10);
                  if ( v12 )
                  {
                    MiReleasePageFileInfo((__int64)a1, v12, 0);
                  }
                  v1 = v15;
                }
              }
            }
          }
        }
      }
      v6 += 48LL;
      ++v5;
    }
    ++v2;
  }
  while ( v2 != *v4 );
  MiDereferencePageRuns((__int64)v4);
  v14 = a1[32];
  a1[141] = 0LL;
  PsDereferencePartition(v14);
}
