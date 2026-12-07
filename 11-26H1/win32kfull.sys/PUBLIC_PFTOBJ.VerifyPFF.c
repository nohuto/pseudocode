/*
 * XREFs of ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 * Callers:
 *     NtGdiAddEmbFontToDC
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::VerifyPFF(PUBLIC_PFTOBJ *this, struct PFF *a2)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 SessionState; // rax
  __int64 v8; // rdx
  unsigned int i; // r10d
  int v10; // r10d
  struct PFF *v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  result = PFTOBJ::bIsPrivatePFT(this, (__int64)a2);
  if ( (_DWORD)result )
  {
    SessionState = W32GetSessionState(v6);
    SEMOBJ<17>::SEMOBJ<17>(&v12, *(_QWORD *)(SessionState + 96) + 4864LL);
    for ( i = 0; i < 0x14; i = v10 + 1 )
    {
      if ( v4 )
      {
        break;
      }
      PFT::PffBucket(*(_QWORD *)this, (PffIterator *)&v11, i);
      while ( v11 )
      {
        if ( a2 == v11 )
        {
          v4 = 1;
          break;
        }
        PffIterator::operator++((__int64 *)&v11);
      }
    }
    SEMOBJ<17>::vUnlock(&v12, v8);
    return v4;
  }
  return result;
}
