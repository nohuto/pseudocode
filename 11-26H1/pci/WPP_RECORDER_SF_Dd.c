/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x140012774
 * Callers:
 *     PciGetBusDataLinkSettleTime @ 0x140003988 (PciGetBusDataLinkSettleTime.c)
 *     PciBus_WaitWakeCompletion @ 0x140011300 (PciBus_WaitWakeCompletion.c)
 *     PciBus_PowerCompletion @ 0x140012650 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x140019F90 (PciBus_SendD0Unlocked.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_Dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      &WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(
           a1,
           v9,
           a3,
           &WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
           v12,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
