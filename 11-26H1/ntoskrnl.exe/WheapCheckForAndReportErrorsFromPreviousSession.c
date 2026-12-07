/*
 * XREFs of WheapCheckForAndReportErrorsFromPreviousSession
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     WheapProcessEfiBadMemoryPage
 *     WheapReportBootError
 *     WheapWorkQueueAddItem
 */

__int64 WheapCheckForAndReportErrorsFromPreviousSession()
{
  __int64 v0; // rax
  _QWORD *WheaInfo; // rbx
  unsigned int *v2; // rsi
  unsigned int v3; // r14d
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v5; // rdi
  __int64 i; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+30h] BYREF
  int v9; // [rsp+78h] [rbp+38h] BYREF
  void *Src; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  P = 0LL;
  v9 = 0;
  i = 0LL;
  v8 = 0;
  Src = 0LL;
  if ( (int)PshedGetBootErrorPacket((__int64)&v9, (__int64)&P) < 0 )
  {
    P = 0LL;
  }
  v0 = 0LL;
  for ( i = 0LL; i != -1; v0 = i )
  {
    if ( (int)PshedReadErrorRecord(0LL, v0, (__int64)&i, (__int64)&v8, (__int64)&Src) < 0 )
    {
      break;
    }
    if ( Src )
    {
      if ( *(_DWORD *)Src == 1380274243 && *((_DWORD *)Src + 5) <= v8 )
      {
        WheaInfo = KeGetPcr()->Prcb.WheaInfo;
        if ( WheaInfo )
        {
          v2 = (unsigned int *)Src;
          v3 = *((_DWORD *)Src + 5) + 40;
          Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'aehW');
          v5 = Pool2;
          if ( Pool2 )
          {
            LODWORD(Pool2[1].Flink) = v3;
            LODWORD(Pool2[1].Blink) = 2;
            memmove(&Pool2[2].Blink, v2, v2[5]);
            WheapWorkQueueAddItem(WheaInfo[2], v5);
            PshedClearErrorRecord(
              (unsigned __int16)((unsigned int)HIDWORD(*(_QWORD *)((char *)Src + 108)) >> 8),
              *((_QWORD *)Src + 12));
          }
        }
        ExFreePoolWithTag(Src, 'DHSP');
      }
      else
      {
        ExFreePoolWithTag(Src, 'DHSP');
        Src = 0LL;
      }
    }
  }
  if ( P )
  {
    WheapReportBootError((__int64)P);
    ExFreePoolWithTag(P, 'DHSP');
    P = 0LL;
  }
  return WheapProcessEfiBadMemoryPage();
}
