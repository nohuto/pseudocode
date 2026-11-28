/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180207120
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180207890 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001A248 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x18001AF6C (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800414F8 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1802046F8 (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180204D58 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x180205614 (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180205660 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1802056D8 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x180205CF4 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // r8d
  __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  _BYTE v14[296]; // [rsp+30h] [rbp-128h] BYREF
  _QWORD *v15; // [rsp+168h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+170h] [rbp+18h] BYREF

  v16 = a3;
  *a2 = 0;
  *a4 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v14);
    v9 = *(_QWORD **)ATManager::GetAccommodations((__int64)v14);
    v15 = v9;
    while ( v15 )
    {
      v10 = *ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
               (__int64)v9,
               &v15);
      if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                           (unsigned __int16 **)(v10 + 40),
                           (__int64)L"SystemSetting") )
      {
        if ( !ATL::CRegKey::QueryDWORDValue(a6, *(const WCHAR **)v10, (BYTE *)&v16) )
        {
          v11 = v16;
          if ( (v16 & 2) != 0 )
          {
            *((_DWORD *)this + 50) = 1;
            v16 = v11 & 0xFFFFFFFD;
            ATL::CRegKey::SetDWORDValue(a6, *(const WCHAR **)v10, v11 & 0xFFFFFFFD);
            v12 = -1LL;
            if ( (v16 & 1) != 0 )
            {
              do
                ++v12;
              while ( a2[v12] );
              if ( v12 )
                StringCbCatW(a2, 0x400uLL, (char *)L",");
              v13 = a2;
            }
            else
            {
              do
                ++v12;
              while ( a4[v12] );
              if ( v12 )
                StringCbCatW(a4, 0x400uLL, (char *)L",");
              v13 = a4;
            }
            StringCbCatW(v13, 0x400uLL, *(char **)v10);
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v14);
  }
}
