/*
 * XREFs of KiSendThawExecution
 * Callers:
 *     ExRebootSystemForRecovery
 *     KeBugCheck2
 *     KeThawExecution
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeIsBugCheckActive
 *     memset_0
 */

__int64 __fastcall KiSendThawExecution(char a1)
{
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 result; // rax
  signed __int32 v4; // eax
  bool v5; // cc
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  struct _KPRCB *v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v10[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+3Ah] [rbp-C6h]
  __int16 v13; // [rsp+3Eh] [rbp-C2h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-B8h] BYREF

  v9 = 0;
  v12 = 0;
  v13 = 0;
  memset_0(&v14, 0, 0x108uLL);
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->IpiFrozen = 0;
  KiFreezeStallOwner = 0LL;
  result = _InterlockedExchange64(&KiDebuggerOwner, 0LL);
  if ( ((unsigned int)KeNumberProcessors_0 > 1 || CurrentPrcb->Number) && !PoAllProcIntrDisabled )
  {
    if ( KiResumeForReboot
      || (v4 = _InterlockedExchangeAdd(&KiFreezeNestingLevel, 0xFFFFFFFF),
          v5 = v4 <= 1,
          result = (unsigned int)(v4 - 1),
          v5)
      && (!KeIsBugCheckActive(&v9)
       || (result = (__int64)KeGetCurrentPrcb(), v9 != *(_DWORD *)(result + 36))
       || !KiBugcheckOwnerKeepsOthersFrozen) )
    {
      v14 = 2097153LL;
      memset_0(&v15, 0, 0x100uLL);
      v6 = 0;
      v9 = 0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        v7 = 0;
        do
        {
          v8 = (struct _KPRCB *)KiProcessorBlock[v7];
          if ( v8 != KeGetCurrentPrcb() )
          {
            if ( (v8->IpiFrozen & 0xF) == 2 )
            {
              v8->IpiFrozen = 3;
              if ( a1 )
              {
                KeAddProcessorAffinityEx((unsigned __int16 *)&v14, v6);
              }
            }
            else
            {
              v8->IpiFrozen = 0;
            }
          }
          v6 = v7 + 1;
          v7 = v6;
        }
        while ( v6 < (unsigned int)KeNumberProcessors_0 );
        v9 = v6;
      }
      v11 = 0;
      v10[1] = v15;
      v10[0] = (unsigned __int16 *)&v14;
      while ( 1 )
      {
        result = KeEnumerateNextProcessor(&v9, v10);
        if ( (_DWORD)result )
        {
          break;
        }
        while ( *(_DWORD *)(KiProcessorBlock[v9] + 11784) == 3 )
        {
          _mm_pause();
        }
      }
    }
  }
  return result;
}
