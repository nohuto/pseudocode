/*
 * XREFs of ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x180247880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18021AB28 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$_InsertAt@AEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@_K@Z @ 0x180243F3C (--$_InsertAt@AEBV-$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCSwitchU.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180247E28 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 */

__int64 __fastcall CAppLayoutThumbnail::WindowChanged(
        CAppLayoutThumbnail *this,
        struct IImmersiveApplication *a2,
        const struct tagSIZE *a3)
{
  CAppLayoutThumbnail *v3; // r12
  __int64 v7; // rdi
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  struct IDCompThumbnail *v11; // [rsp+28h] [rbp-51h] BYREF
  int v12; // [rsp+30h] [rbp-49h] BYREF
  CSwitchThumbnailFactory *v13[3]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  unsigned int v16; // [rsp+88h] [rbp+Fh]

  v3 = (CAppLayoutThumbnail *)((char *)this - 568);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v13,
    (CAppLayoutThumbnail *)((char *)this - 568));
  v10 = 0LL;
  v7 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 112LL))(v7, &v10);
  if ( v8 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, int *))(*(_QWORD *)a2 + 104LL))(
             a2,
             v15,
             &v12) >= 0
        && v12 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        v8 = CAppLayoutThumbnail::_CreateThumbnail(v3, (const struct APP_LAYOUT_ENUM_ITEM *)v14, a3, &v11);
        if ( v8 >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<CSwitchUserTile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSwitchUserTile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>>::_InsertAt<Microsoft::WRL::ComPtr<CSwitchUserTile> const &>(
            (_QWORD *)this + 3,
            &v11,
            v16);
          CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAt(
            (_QWORD *)this + 3,
            v16 + 1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v13);
  return (unsigned int)v8;
}
