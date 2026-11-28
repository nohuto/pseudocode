/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x180087314
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetExplorerCommandSqmIsRibbonVisible(IUnknown *a1)
{
  unsigned int v2; // edi
  void *v3; // rcx
  int v5; // ecx
  int v6; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_ba2d7c62_1bda_448f_996a_be6f2dfc3e49,
         &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut) )
  {
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 104LL))(ppvOut);
    if ( v5 )
    {
      v6 = 0;
      if ( v5 == 1 )
        v6 = 2;
      v2 = v6;
    }
    else
    {
      v2 = 3;
    }
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
