/*
 * XREFs of WPP_RECORDER_SF_dqqL
 * Callers:
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_dqqL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  _DWORD v7[4]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v10; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v7[0] = -1073741811;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(
      &WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids,
      0xCu,
      va,
      4LL,
      va1,
      8LL,
      va2,
      8LL,
      v7,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xBu,
           (LPGUID)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids,
           0xCu,
           va,
           4LL,
           va1,
           8LL,
           va2,
           8LL,
           v7,
           4LL,
           0LL);
}
