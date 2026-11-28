/*
 * XREFs of ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1803A8B68
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1803A8388 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A977C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1803A69AC (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1803A6AA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1803AF334 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

void __fastcall StartList::GetSessionValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4, bool a5)
{
  LPCWSTR *v7; // rax
  int v8; // edi
  const wchar_t *v9; // rdx
  LSTATUS v10; // eax
  StartList *v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = this;
  *(_WORD *)a2 = 0;
  v7 = (LPCWSTR *)CATUtils::SessionKeyString(&v11);
  v8 = ATL::CRegKey::Open(a4, HKEY_LOCAL_MACHINE, *v7, 0x2001Fu);
  ATL::CStringData::Release((StartList *)((char *)v11 - 24));
  if ( v8 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v8);
  v12 = 1024;
  v9 = L"SecureConfiguration";
  if ( !a5 )
    v9 = L"Configuration";
  v10 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)v9, a2, &v12);
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
        v10);
    *(_WORD *)a2 = 0;
  }
}
