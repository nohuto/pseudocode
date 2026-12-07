/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StartList::HandleFirstTime(__int64 a1, _QWORD *a2, __int64 *a3, HKEY *a4)
{
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  unsigned __int16 **Next; // rbx
  unsigned __int16 *v12; // rbx
  LSTATUS v13; // eax
  signed int v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  ATL::CStringData *v17; // r15
  int *v18; // rdi
  volatile signed __int32 *v19; // rbx
  HKEY v20; // [rsp+30h] [rbp-D0h]
  unsigned int v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v23; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v26[3]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int128 v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+A8h] [rbp-58h]
  BYTE v31[528]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v20,
         v21);
  v9 = v7;
  if ( !v7 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 10;
    *(_QWORD *)v21 = *a2;
    while ( *(_QWORD *)v21 )
    {
      Next = (unsigned __int16 **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                                    v8,
                                    (_QWORD **)v21);
      if ( *((_DWORD *)Accommodation::Open(*Next) + 20) != 1 )
      {
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          &v27,
          *Next);
      }
    }
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v25);
    StartList::BuildConfigString((__int64 *)&v25, (_QWORD **)&v27);
    v12 = v25;
    v13 = ATL::CRegKey::SetStringValue(a4, StartList::_configuration, (const BYTE *)v25);
    v14 = v13;
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
          v13);
      }
      if ( v14 > 0 )
      {
        v14 = (unsigned __int16)v14 | 0x80070000;
      }
    }
    else
    {
      memset(v26, 0, sizeof(v26));
      v15 = ATL::CRegKey::Open(
              v26,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
              0x20019u);
      v14 = v15;
      if ( !v15 )
      {
        memset_0(v31, 0, 0x208uLL);
        v21[0] = 260;
        ATL::CRegKey::QueryStringValue(v26, L"Startup", v31, v21);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&lpFileName,
          v31);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&v23,
          v31);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (__int64 *)&v22,
          v31);
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&lpFileName, L"\\On-Screen Keyboard.lnk", 23LL);
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v23, L"\\Narrator.lnk", 13LL);
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v22, L"\\Magnifier.lnk", 14LL);
        v17 = (ATL::CStringData *)(v12 - 12);
        v18 = (int *)(*a3 - 24);
        if ( v12 - 12 != (unsigned __int16 *)v18 )
        {
          if ( v18[4] >= 0 && *(_QWORD *)v17 == *(_QWORD *)v18 )
          {
            v19 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)v12 - 6, v16);
            ATL::CStringData::Release((ATL::CStringData *)v18);
            *a3 = (__int64)(v19 + 6);
          }
          else
          {
            ATL::CSimpleStringT<unsigned short,0>::SetString(a3, v12, *((_DWORD *)v12 - 4));
          }
        }
        if ( GetFileAttributesW(lpFileName) != -1 )
        {
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",osk", 4LL);
          DeleteFileW(lpFileName);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids);
          }
        }
        if ( GetFileAttributesW(v23) != -1 )
        {
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",Narrator", 9LL);
          DeleteFileW(v23);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Du,
              (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids);
          }
        }
        if ( GetFileAttributesW(v22) != -1 )
        {
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",magnifierpane", 14LL);
          DeleteFileW(v22);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Eu,
              (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids);
          }
        }
        ATL::CStringData::Release((ATL::CStringData *)(v22 - 12));
        ATL::CStringData::Release((ATL::CStringData *)(v23 - 12));
        ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
        ATL::CRegKey::Close(v26);
        ATL::CStringData::Release(v17);
        v14 = 0;
        goto LABEL_44;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
          v15);
      }
      if ( v14 > 0 )
      {
        v14 = (unsigned __int16)v14 | 0x80070000;
      }
      ATL::CRegKey::Close(v26);
    }
    ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
LABEL_44:
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)&v27);
    return (unsigned int)v14;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v7);
  }
  if ( v9 > 0 )
  {
    return (unsigned __int16)v9 | 0x80070000;
  }
  return (unsigned int)v9;
}
