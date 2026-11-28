/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x1802081B0
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180206664 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180207E2C (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800199B4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001A248 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001B00C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_Sd @ 0x180068AC8 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180203D7C (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180203E60 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180205970 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180206934 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180207784 (-IsInteractiveUser@StartList@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // eax
  unsigned __int16 *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v10[3]; // [rsp+48h] [rbp-18h] BYREF
  int v11; // [rsp+78h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0;
  _Trace::_Trace((_Trace *)v9, L"StartList::SaveSettings", &v11);
  if ( (unsigned int)StartList::IsInteractiveUser() )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v12);
    StartList::BuildConfigString((const void **)&v12, this);
    memset(v10, 0, sizeof(v10));
    v4 = ATL::CRegKey::Open(v10, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20006u);
    v5 = v12;
    if ( v4 )
    {
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      v11 = v4;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          &WPP_afb0a218f659220de451149183f6157b_Traceguids,
          (const wchar_t *)StartList::_accessibilityKeyString,
          v4);
    }
    else
    {
      v6 = ATL::CRegKey::SetStringValue(v10, (const WCHAR *)StartList::_configuration, (const BYTE *)v12);
      if ( v6 )
      {
        if ( v6 > 0 )
          v6 = (unsigned __int16)v6 | 0x80070000;
        v11 = v6;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_afb0a218f659220de451149183f6157b_Traceguids, v5);
    }
    ATL::CRegKey::Close(v10);
    ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  }
  v7 = v11;
  _Trace::~_Trace((_Trace *)v9, v2, v3);
  return v7;
}
