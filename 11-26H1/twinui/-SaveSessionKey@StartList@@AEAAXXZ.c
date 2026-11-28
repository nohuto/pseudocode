/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A9D40
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180251780 (WPP_SF_Sd.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1803A5D24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1803A5D4C (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1803A5DF8 (--1_Trace@@QEAA@XZ.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1803A606C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1803A6154 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1803A6AA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1803A6E40 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1803A8308 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1803AF334 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // si
  LPCWSTR *v3; // rax
  int v4; // ebx
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // ebx
  const wchar_t **v8; // rax
  ATL::CStringData *v9; // rcx
  LSTATUS v10; // eax
  unsigned __int16 *v11; // rbx
  LSTATUS v12; // eax
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-50h]
  HKEY v16; // [rsp+30h] [rbp-40h]
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v18[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+28h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  LODWORD(v19) = 0;
  _Trace::_Trace((_Trace *)v17, L"StartList::SaveSessionKey", 0LL);
  memset(v18, 0, 24);
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v19);
  v4 = ATL::CRegKey::Open(v18, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v19 - 12));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v20),
        v7 = ATL::CRegKey::Create(v18, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v16, (unsigned int *)&v19),
        ATL::CStringData::Release((ATL::CStringData *)(v20 - 24)),
        !v7) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    StartList::BuildConfigString((const void **)&v19, (_QWORD **)this + 12);
    v10 = ATL::CRegKey::SetStringValue(v18, (const WCHAR *)L"SecureConfiguration", (const BYTE *)v19);
    if ( v10 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
        v10);
    StartList::BuildConfigString((const void **)&v19, (_QWORD **)this + 6);
    v11 = v19;
    v12 = ATL::CRegKey::SetStringValue(v18, (const WCHAR *)StartList::_configuration, (const BYTE *)v19);
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
          v12);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
        v11);
    }
    v9 = (ATL::CStringData *)(v11 - 12);
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = (const wchar_t **)CATUtils::SessionKeyString(&v19);
    v2 = 1;
    LODWORD(v15) = v7;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, *v8, v15);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v19 - 12);
LABEL_20:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v18);
  _Trace::~_Trace((_Trace *)v17, v13, v14);
}
