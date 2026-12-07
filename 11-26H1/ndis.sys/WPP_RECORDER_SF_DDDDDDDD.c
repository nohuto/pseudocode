/*
 * XREFs of WPP_RECORDER_SF_DDDDDDDD
 * Callers:
 *     ?ndisValidateFilterDriverCharacteristicsHeader@@YAHPEBU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 *     ?ndisValidateMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEBU_UNICODE_STRING@@PEAK22@Z
 *     ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_DDDDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        ...)
{
  __int64 v12; // [rsp+110h] [rbp+67h] BYREF
  va_list va; // [rsp+110h] [rbp+67h]
  __int64 v14; // [rsp+118h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+6Fh]
  __int64 v16; // [rsp+120h] [rbp+77h] BYREF
  va_list va2; // [rsp+120h] [rbp+77h]
  va_list va3; // [rsp+128h] [rbp+7Fh] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(
      &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      va,
      4LL,
      va1,
      4LL,
      va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           1u,
           (LPGUID)&WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
