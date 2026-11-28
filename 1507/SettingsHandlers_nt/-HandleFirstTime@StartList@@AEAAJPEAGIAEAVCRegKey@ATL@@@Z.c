/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802073D4
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180207890 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800199B4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180019A34 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001A248 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001B00C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800414F8 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x180203CFC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180204DA0 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180205C2C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StartList::HandleFirstTime(StartList *this, unsigned __int16 *a2, __int64 a3, HKEY *a4)
{
  int v6; // eax
  signed int v7; // ebx
  _QWORD *v8; // rcx
  USHORT v9; // dx
  int v10; // eax
  HKEY v12; // [rsp+38h] [rbp-D0h]
  unsigned int v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR v15; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR v16; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v18; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[526]; // [rsp+8Ah] [rbp-7Eh] BYREF

  v17[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, &WPP_afb0a218f659220de451149183f6157b_Traceguids, a2);
  v6 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v12,
         v13);
  v7 = v6;
  if ( v6 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 32;
LABEL_8:
      WPP_SF_D(v8[2], v9, &WPP_afb0a218f659220de451149183f6157b_Traceguids, v6);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v6 = ATL::CRegKey::SetStringValue(a4, (const WCHAR *)StartList::_configuration, (const BYTE *)a2);
  v7 = v6;
  if ( v6 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 33;
      goto LABEL_8;
    }
LABEL_9:
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
    return (unsigned int)v7;
  }
  memset(v17, 0, 24);
  v10 = ATL::CRegKey::Open(
          v17,
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
          0x20019u);
  v7 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, &WPP_afb0a218f659220de451149183f6157b_Traceguids, v10);
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
  }
  else
  {
    v18 = 0;
    memset_0(v19, 0, 0x206uLL);
    v13[0] = 260;
    ATL::CRegKey::QueryStringValue(v17, (const WCHAR *)L"Startup", (BYTE *)&v18, v13);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &lpFileName,
      (__int64)&v18);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v16,
      (__int64)&v18);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v15,
      (__int64)&v18);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpFileName, (__int64)L"\\On-Screen Keyboard.lnk");
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&v16, (__int64)L"\\Narrator.lnk");
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&v15, (__int64)L"\\Magnifier.lnk");
    if ( GetFileAttributesW(lpFileName) != -1 )
    {
      StringCbCatW(a2, 0x400uLL, (char *)L",osk");
      DeleteFileW(lpFileName);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, &WPP_afb0a218f659220de451149183f6157b_Traceguids);
    }
    if ( GetFileAttributesW(v16) != -1 )
    {
      StringCbCatW(a2, 0x400uLL, (char *)L",Narrator");
      DeleteFileW(v16);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, &WPP_afb0a218f659220de451149183f6157b_Traceguids);
    }
    if ( GetFileAttributesW(v15) != -1 )
    {
      StringCbCatW(a2, 0x400uLL, (char *)L",magnifierpane");
      DeleteFileW(v15);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, &WPP_afb0a218f659220de451149183f6157b_Traceguids);
    }
    v7 = 0;
    ATL::CStringData::Release((ATL::CStringData *)(v15 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(v16 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
  }
  ATL::CRegKey::Close(v17);
  return (unsigned int)v7;
}
