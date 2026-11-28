/*
 * XREFs of ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z @ 0x1803A8484
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A977C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1803A6E40 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 */

void __fastcall StartList::ClearSessionSecureConfiguration(StartList *this, HKEY *a2)
{
  LSTATUS v2; // eax

  v2 = ATL::CRegKey::SetStringValue(a2, (const WCHAR *)L"SecureConfiguration", (const BYTE *)&pszDefault);
  if ( v2 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v2);
}
