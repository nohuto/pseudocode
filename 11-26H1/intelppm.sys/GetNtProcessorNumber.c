/*
 * XREFs of GetNtProcessorNumber
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     LookupNtProcessorNumber
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall GetNtProcessorNumber(__int64 a1)
{
  int v2; // edi
  _QWORD *v3; // rcx
  char v5[4]; // [rsp+28h] [rbp-10h]

  v2 = LookupNtProcessorNumber((_DWORD *)a1);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = *(_DWORD *)(a1 + 48);
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)1,
        0x32u,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
        *(_DWORD *)v5);
    }
  }
  else if ( *(_DWORD *)(a1 + 56) != -1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    *(_QWORD *)(DevExts + 8LL * *(unsigned int *)(a1 + 56)) = a1;
    v3 = (_QWORD *)qword_140019350;
    if ( *(__int64 **)qword_140019350 != &qword_140019348 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 40) = qword_140019350;
    *(_QWORD *)(a1 + 32) = &qword_140019348;
    *v3 = a1 + 32;
    qword_140019350 = a1 + 32;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
  }
  return (unsigned int)v2;
}
