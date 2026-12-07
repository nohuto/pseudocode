/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegGetUSDWORDW
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::_AppendAppNodes(CProperTreeHost *this)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  void *v4; // rdi
  __int64 (__fastcall *v5)(void *, __int64 *); // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned int i; // esi
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, _QWORD, struct IShellItem **); // rbx
  int v12; // eax
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !(unsigned int)SHRegGetUSDWORDW(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"PrependCFDRoots",
                        0) )
  {
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0x80000000);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this + 56),
         &IID_IFilePickerInternal,
         &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v17 = 0LL;
    v4 = ppvOut;
    v5 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v6 = v5(v4, &v17);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v14 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v14);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v6 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               (_QWORD *)this + 76,
               v14,
               v8);
        v2 = v6;
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v14; ++i )
          {
            v16 = 0LL;
            v10 = v17;
            v11 = *(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v17 + 64LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            if ( v11(v10, i, &v16) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 52)
                                                                                           + 48LL))(
                *((_QWORD *)this + 52),
                v16,
                0LL,
                0x80000000LL,
                0LL);
              v12 = CProperTreeHost::CacheAppEnterpriseIds(this, v16);
              if ( v12 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  921LL,
                  (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  (const char *)(unsigned int)v12);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          v2 = 0;
          goto LABEL_20;
        }
        v7 = 911LL;
      }
      else
      {
        v7 = 909LL;
      }
    }
    else
    {
      v7 = 905LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v6);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return (unsigned int)v2;
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
