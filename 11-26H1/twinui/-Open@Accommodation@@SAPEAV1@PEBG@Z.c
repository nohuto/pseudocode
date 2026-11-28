/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A790C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1803A70E4 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1803A90B8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1803AA7B4 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1803A5D24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1803A606C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1803A6AA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1803A6D74 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1803A735C (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x1803A7558 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x1803A757C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1803A78B0 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1803A7B14 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1803A7B50 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  LPCWSTR v2; // rbx
  ATL::CStringData *v3; // rcx
  Accommodation *v4; // rdi
  HKEY v6[3]; // [rsp+20h] [rbp-28h] BYREF
  ATL::CAtlException *v7; // [rsp+38h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+10h] BYREF
  Accommodation *v9; // [rsp+60h] [rbp+18h]

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpSubKey, (__int64)a1);
  }
  catch ( ATL::CAtlException *v7 )
  {
    v3 = (ATL::CStringData *)(lpSubKey - 12);
    goto LABEL_8;
  }
  memset(v6, 0, sizeof(v6));
  v2 = lpSubKey;
  if ( (unsigned int)ATL::CRegKey::Open(v6, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u)
    || (v9 = (Accommodation *)operator new(0x58uLL), v4 = Accommodation::Accommodation(v9, a1), (v9 = v4) == 0LL) )
  {
    ATL::CRegKey::Close(v6);
    v3 = (ATL::CStringData *)(v2 - 12);
LABEL_8:
    ATL::CStringData::Release(v3);
    return 0LL;
  }
  else
  {
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"ApplicationName");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"Description");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"StartExe");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"StartParams");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"SimpleProfile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"Profile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"ATExe");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v6, L"TerminateOnDesktopSwitch", (unsigned int *)v4 + 16, 1u);
    Accommodation::QueryDWORDValue(
      (struct ATL::CRegKey *)v6,
      L"CopySettingsToLockedDesktop",
      (unsigned int *)v4 + 17,
      0);
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"SecureDesktopAccommodation");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v6, L"PassiveAutoStartBehavior", (unsigned int *)v4 + 20, 0);
    if ( ATL::operator!=((unsigned __int16 **)v4 + 5) )
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((const void **)v4 + 5);
    ATL::CRegKey::Close(v6);
    ATL::CStringData::Release((ATL::CStringData *)(v2 - 12));
    return v4;
  }
}
