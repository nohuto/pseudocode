/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1803A8C6C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A977C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1803A69AC (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1803AF164 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  int IsInteractiveUser; // eax
  const WCHAR *v7; // r8
  int v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  v7 = StartList::_accessibilityKeyString;
  if ( !IsInteractiveUser )
    v7 = StartList::_oobeAccessibilityKeyString;
  v8 = ATL::CRegKey::Open(a4, (HKEY)(-(__int64)(IsInteractiveUser != 0) - 2147483646), v7, 0x2001Fu);
  if ( v8 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v8);
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
        v9);
    *(_WORD *)a2 = 0;
  }
}
