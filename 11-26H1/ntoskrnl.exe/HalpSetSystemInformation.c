/*
 * XREFs of HalpSetSystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HaliSetSystemInformation
 *     HalpGetCpuInfo
 *     HalpRegisterPmuNotification
 *     HalpRegisterProcessorTraceInterruptHandler
 *     HalpRegisterProfileSourceInterruptHandler
 *     HalpRegisterTimerInterruptHandler
 *     HalpSetProfileSourceInterval
 *     HalpUnregisterPmuNotification
 */

__int64 __fastcall HalpSetSystemInformation(int a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v4 = a2;
  switch ( a1 )
  {
    case 0:
      if ( (_DWORD)a2 == 8 )
      {
        return HalpSetProfileSourceInterval(*(unsigned int *)a3, (__int64)a3 + 4);
      }
      return 3221225476LL;
    case 1:
      if ( (_DWORD)a2 != 8 )
      {
        return 3221225476LL;
      }
      if ( (HalpFeatureBits & 1) != 0 )
      {
        return HalpRegisterProfileSourceInterruptHandler(*a3);
      }
      else
      {
        return 3221225473LL;
      }
    case 10:
      if ( (_DWORD)a2 != 8 )
      {
        return 3221225476LL;
      }
      return HalpRegisterTimerInterruptHandler(*a3);
    case 19:
      if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v6) || v6 != 2 )
      {
        return 3221225659LL;
      }
      if ( v4 != 8 )
      {
        return 3221225476LL;
      }
      if ( (HalpFeatureBits & 0x41) == 0x41 )
      {
        return HalpRegisterProcessorTraceInterruptHandler(*a3);
      }
      else
      {
        return 3221225659LL;
      }
    case 20:
      if ( (unsigned int)(a2 - 288) > 0x1F6 )
      {
        return 3221225476LL;
      }
      return guard_dispatch_icall_no_overrides((__int64)a3, 0LL);
    case 21:
      if ( (_DWORD)a2 != 272 )
      {
        return 3221225476LL;
      }
      return guard_dispatch_icall_no_overrides((__int64)a3);
    case 24:
      if ( (unsigned int)a2 >= 0x18 )
      {
        return HalpRegisterPmuNotification((__int64)a3);
      }
      return 3221225476LL;
    case 25:
      if ( (unsigned int)a2 < 8 )
      {
        return 3221225476LL;
      }
      return HalpUnregisterPmuNotification(
               (__int64)a3,
               a2,
               (__int64)a3,
               (struct _KLOCK_ENTRIES *)(unsigned int)(a1 - 24));
    default:
      return HaliSetSystemInformation(a1, a2, (int *)a3);
  }
}
