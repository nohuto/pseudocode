/*
 * XREFs of GetLpIndex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GetDevExtFromLpIndex
 *     LookupNtProcessorNumber
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall GetLpIndex(__int64 a1)
{
  int LpIndexFromApicId; // edi
  _QWORD *v3; // rcx
  __int64 v5; // [rsp+28h] [rbp-40h]
  char v6[4]; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  char v8[4]; // [rsp+30h] [rbp-38h]

  LpIndexFromApicId = HvlGetLpIndexFromApicId(*(unsigned int *)(a1 + 48));
  if ( LpIndexFromApicId != -1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    if ( GetDevExtFromLpIndex(LpIndexFromApicId) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = *(_DWORD *)(a1 + 48);
        *(_DWORD *)v6 = *(_DWORD *)(a1 + 52);
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0xFu,
          (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
          *(_DWORD *)v6,
          *(_DWORD *)v8);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 72) = LpIndexFromApicId;
      v3 = (_QWORD *)qword_140019350;
      if ( *(__int64 **)qword_140019350 != &qword_140019348 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 40) = qword_140019350;
      *(_QWORD *)(a1 + 32) = &qword_140019348;
      *v3 = a1 + 32;
      qword_140019350 = a1 + 32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
  }
  if ( *(_DWORD *)(a1 + 72) == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = *(_DWORD *)(a1 + 48);
      LODWORD(v5) = *(_DWORD *)(a1 + 52);
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)1,
        0x10u,
        (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
        v5,
        v7);
    }
    return 3221225473LL;
  }
  else
  {
    if ( (int)LookupNtProcessorNumber((_DWORD *)a1) >= 0 && *(_DWORD *)(a1 + 56) != -1 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_140019308,
        0LL);
      *(_QWORD *)(DevExts + 8LL * *(unsigned int *)(a1 + 56)) = a1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019308);
    }
    return 0LL;
  }
}
