/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804CD1B8
 * Callers:
 *     ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z @ 0x1804CD028 (--$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Micros.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180035DC4 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005DE7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180074A80 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x180484D98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_180484D98.c)
 *     ?GetUrlPolicyInformation@CCopyThread@@AEAAXXZ @ 0x1804CE8E4 (-GetUrlPolicyInformation@CCopyThread@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        IUnknown *punk,
        PCWSTR pszSrch,
        struct IDataObject *a4,
        unsigned int a5,
        char *a6)
{
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_QWORD *)this = &CCopyThread::`vftable';
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  *((_QWORD *)this + 2) = phwnd;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a5;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 36) = 1;
  if ( a6 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &phwnd,
      a6,
      0xFFFFFFFFFFFFFFFFuLL,
      v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 16,
      (void **)&phwnd);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&phwnd);
  }
  *(_QWORD *)((char *)this + 60) = 0LL;
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    phwnd = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, HWND *))ppvOut)(
           ppvOut,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &phwnd) >= 0 )
    {
      *((_BYTE *)this + 53) = (*(unsigned int (__fastcall **)(HWND, char *))(*(_QWORD *)phwnd + 160LL))(
                                phwnd,
                                (char *)this + 60) == 0;
      *((_BYTE *)this + 52) = (*(unsigned int (__fastcall **)(HWND, _QWORD))(*(_QWORD *)phwnd + 184LL))(phwnd, 0LL) == 0;
      v21 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(HWND, __int128 *))(*(_QWORD *)phwnd + 208LL))(phwnd, &v21)
        && (v10 = DWORD2(v21), DWORD2(v21))
        && (v12 = HIDWORD(v21)) != 0 )
      {
        v13 = v21;
        *((_DWORD *)this + 21) = v21;
        v14 = DWORD1(v21);
        *((_DWORD *)this + 22) = DWORD1(v21);
        *((_DWORD *)this + 25) = v10;
        *((_DWORD *)this + 26) = v12;
        *((_DWORD *)this + 23) = v13;
      }
      else
      {
        v15 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 48);
        *((_DWORD *)this + 21) = v15;
        *((_DWORD *)this + 22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v16) + 52);
        v14 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
      }
      *((_DWORD *)this + 24) = v14;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
    }
    MarshalToGIT((struct IUnknown *)ppvOut, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (unsigned int *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_QWORD *)this + 3) = StrDupW(pszSrch);
  SetInterface<IDataObject>((__int64 *)this + 4, a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
    {
      *((_BYTE *)this + 136) = 1;
    }
    else
    {
      *((_BYTE *)this + 136) = 0;
      CCopyThread::GetUrlPolicyInformation(this);
    }
  }
  return this;
}
