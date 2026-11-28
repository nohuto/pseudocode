/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180207F5C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXH@Z @ 0x1802086BC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800199B4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180019A34 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001A248 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001B00C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_Sd @ 0x180068AC8 (WPP_SF_Sd.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180203D7C (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180203E60 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180205970 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180206934 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@StartList@@AEAA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180208578 (-SessionKeyString@StartList@@AEAA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // di
  __int64 v3; // rcx
  LPCWSTR *v4; // rax
  int v5; // esi
  __int64 v6; // rcx
  LPCWSTR *v7; // rax
  unsigned __int16 *v8; // r9
  int v9; // ebx
  const wchar_t **v10; // rax
  ATL::CStringData *v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-50h]
  HKEY v16; // [rsp+30h] [rbp-40h]
  _BYTE v17[16]; // [rsp+48h] [rbp-28h] BYREF
  HKEY v18[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v19; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  LODWORD(v19) = 0;
  _Trace::_Trace((_Trace *)v17, L"StartList::SaveSessionKey", 0LL);
  memset(v18, 0, sizeof(v18));
  v4 = (LPCWSTR *)StartList::SessionKeyString(v3, &v20);
  v5 = ATL::CRegKey::Open(v18, HKEY_LOCAL_MACHINE, *v4, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
  if ( !v5
    || (v7 = (LPCWSTR *)StartList::SessionKeyString(v6, &v21),
        v9 = ATL::CRegKey::Create(v18, HKEY_LOCAL_MACHINE, *v7, v8, 1u, 3u, v16, (unsigned int *)&v20),
        ATL::CStringData::Release((ATL::CStringData *)(v21 - 24)),
        !v9) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    StartList::BuildConfigString((const void **)&v19, (_QWORD *)this + 6);
    v12 = v19;
    ATL::CRegKey::SetStringValue(v18, (const WCHAR *)StartList::_configuration, (const BYTE *)v19);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, &WPP_afb0a218f659220de451149183f6157b_Traceguids, v5);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_afb0a218f659220de451149183f6157b_Traceguids, v12);
    }
    v11 = (ATL::CStringData *)(v12 - 12);
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = (const wchar_t **)StartList::SessionKeyString(&WPP_GLOBAL_Control, &v20);
    v2 = 1;
    LODWORD(v19) = 1;
    LODWORD(v15) = v9;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_afb0a218f659220de451149183f6157b_Traceguids, *v10, v15);
  }
  if ( (v2 & 1) != 0 )
  {
    v11 = (ATL::CStringData *)(v20 - 24);
LABEL_16:
    ATL::CStringData::Release(v11);
  }
  ATL::CRegKey::Close(v18);
  _Trace::~_Trace((_Trace *)v17, v13, v14);
}
