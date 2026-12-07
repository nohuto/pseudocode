/*
 * XREFs of WPP_RECORDER_SF_DDLqdL
 * Callers:
 *     ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_DDLqdL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  __int64 v9; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  __int64 v11; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  __int64 v13; // [rsp+E8h] [rbp+50h] BYREF
  va_list va2; // [rsp+E8h] [rbp+50h]
  va_list va3; // [rsp+F0h] [rbp+58h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(
      &WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
      0x1Bu,
      &a6,
      4LL,
      &a7,
      4LL,
      va,
      4LL,
      va1,
      8LL,
      va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
           0x1Bu,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
