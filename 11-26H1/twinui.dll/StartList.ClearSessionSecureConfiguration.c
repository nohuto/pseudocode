/*
 * XREFs of ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     WPP_SF_d
 */

void __fastcall StartList::ClearSessionSecureConfiguration(StartList *this, HKEY *a2)
{
  LSTATUS v2; // eax

  v2 = ATL::CRegKey::SetStringValue(a2, L"SecureConfiguration", (const BYTE *)&pszDefault);
  if ( v2
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v2);
  }
}
