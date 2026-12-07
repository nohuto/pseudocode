/*
 * XREFs of ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 * Callers:
 *     ?GreChangeGhostFont@@YAHPEAXH@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IAEAI@Z
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::ChangeGhostFont(PUBLIC_PFTOBJ *this, __int64 a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // r15d
  unsigned int CurrentThreadId; // r12d
  __int64 v10; // rcx
  __int64 v11; // rbx
  struct PFT *v12; // rcx
  __int64 v13; // rdx
  struct PFF *PFFFromId; // rbx
  unsigned int i; // r11d
  int v16; // r11d
  __int64 j; // rcx
  int v18; // edx
  bool v19; // zf
  int v20; // eax
  __int64 v21[7]; // [rsp+20h] [rbp-38h] BYREF
  struct PFF *v22; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  result = PFTOBJ::bIsPrivatePFT(this, a2);
  if ( (_DWORD)result )
  {
    v8 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v11 = *(_QWORD *)(W32GetSessionState(v10) + 96);
    SEMOBJ<17>::SEMOBJ<17>(v21, v11 + 4864);
    v12 = *(struct PFT **)(v11 + 20384);
    LODWORD(v22) = 0;
    PFFFromId = GetPFFFromId(v12, v4, (unsigned int *)&v22);
    for ( i = 0; i < 0x14; i = v16 + 1 )
    {
      if ( v6 )
      {
        break;
      }
      PFT::PffBucket(*(_QWORD *)this, (PffIterator *)&v22, i);
      while ( v22 )
      {
        if ( PFFFromId == v22 )
        {
          for ( j = *((_QWORD *)v22 + 19); j; j = *(_QWORD *)(j + 16) )
          {
            v18 = *(_DWORD *)(j + 8);
            if ( (v18 & 4) != 0 )
            {
              v19 = *(_DWORD *)(j + 12) == CurrentThreadId;
            }
            else
            {
              v19 = *(_DWORD *)(j + 12) == v8;
            }
            if ( v19 )
            {
              v20 = *(_DWORD *)(j + 4);
              if ( a3 )
              {
                v6 = 1;
                v13 = v18 | 0x40u;
                *(_DWORD *)(j + 4) = v20 + 1;
                *(_DWORD *)(j + 8) = v13;
                goto LABEL_20;
              }
              if ( v20 )
              {
                *(_DWORD *)(j + 4) = v20 - 1;
                *(_DWORD *)(j + 8) = v18 & 0xFFFFFFBF;
              }
              break;
            }
          }
        }
        PffIterator::operator++((__int64 *)&v22);
      }
LABEL_20:
      ;
    }
    SEMOBJ<17>::vUnlock(v21, v13);
    return v6;
  }
  return result;
}
