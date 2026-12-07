/*
 * XREFs of MiFindContiguousPagesFinish
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     MiConvertContiguousPages
 *     MiDeleteUltraThreadContext
 *     MiDereferencePageRuns
 *     MiReleaseNonPagedResources
 *     MiSetPfnOwnedAndActive
 *     MiUpdateLargePageBitMap
 */

void __fastcall MiFindContiguousPagesFinish(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  __int64 v5; // rcx
  __int64 v8; // r12
  unsigned __int64 v9; // r14
  int v10; // edi
  int v11; // eax
  unsigned int v12; // ecx
  unsigned __int64 v13; // rbx
  char v14; // r13
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned int v17; // ebp
  unsigned __int16 v18; // di
  unsigned __int64 v19; // rsi
  char v20; // r9
  unsigned int v21; // [rsp+90h] [rbp+18h]

  v3 = *a1;
  v5 = a1[30];
  v8 = *(_QWORD *)v3;
  v9 = *(_QWORD *)(v3 + 40);
  v10 = *(_DWORD *)(v3 + 60);
  if ( v5 )
  {
    MiDereferencePageRuns(v5);
  }
  MiDeleteUltraThreadContext((__int64)(a1 + 14));
  v11 = *((_DWORD *)a1 + 64);
  if ( a3 < 0 )
  {
    if ( (v11 & 1) != 0 )
    {
      MiReleaseNonPagedResources(v8, v9);
    }
  }
  else if ( (v11 & 2) == 0 )
  {
    v12 = *(_DWORD *)(v3 + 48);
    v13 = 48 * a2 - 0x220000000000LL;
    v14 = *((_BYTE *)a1 + 8);
    v21 = v12;
    if ( (v10 & 0x2000) == 0 )
    {
      v15 = (a2 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      v16 = (v9 + a2) & 0xFFFFFFFFFFFFFE00uLL;
      if ( v15 < v16 && (v10 >= 0 || (v10 & 0x1000) == 0) )
      {
        v20 = 7;
        if ( v14 != 2 )
        {
          v20 = 3;
        }
        MiUpdateLargePageBitMap(v8, v15, v16 - v15, v20);
        v12 = v21;
      }
      MiConvertContiguousPages(48 * a2 - 0x220000000000LL, v9, v12, v14);
      v12 = v21;
    }
    if ( (v10 & 0x40000000) == 0 )
    {
      v17 = *(_DWORD *)(v3 + 64) | 4;
      v18 = ((v10 & 0x100000) != 0) + 1;
      v19 = v13 + 48 * v9;
      if ( v14 != 2 )
      {
        v17 = *(_DWORD *)(v3 + 64);
      }
      do
      {
        MiSetPfnOwnedAndActive(v13, v17, -8LL, v12, v18);
        v12 = v21;
        v13 += 48LL;
      }
      while ( v13 != v19 );
    }
  }
}
