/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x180031358
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B5AA0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1800396B8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const WCHAR *a2,
        __int64 a3,
        struct IImmersiveApplication *a4,
        int *a5)
{
  IUnknown **v8; // rax
  HRESULT v9; // esi
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, const WCHAR *, __int64 *); // rdi
  unsigned int i; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v22; // rcx
  int (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rcx
  CPlaybackManager *v24; // r13
  IUnknown **v25; // rax
  unsigned int v26; // ebx
  int v27; // edx
  unsigned int v28; // r8d
  void *v29; // rbx
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  int (__fastcall *v32)(void *, HSTRING, _BYTE *); // r14
  unsigned int v33; // eax
  UINT32 v34; // edx
  HRESULT v35; // eax
  int v36; // edx
  unsigned int v37; // r8d
  IUnknown **v38; // rax
  unsigned int v39; // ebx
  void *v40; // rcx
  __int64 v41; // rcx
  void *v42; // rcx
  _BYTE v44[4]; // [rsp+30h] [rbp-81h] BYREF
  int v45; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-79h] BYREF
  int (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-71h] BYREF
  __int64 v48; // [rsp+48h] [rbp-69h] BYREF
  __int64 v49; // [rsp+50h] [rbp-61h] BYREF
  __int64 v50; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-51h] BYREF
  int v52; // [rsp+64h] [rbp-4Dh] BYREF
  __int64 v53; // [rsp+68h] [rbp-49h] BYREF
  void *v54; // [rsp+70h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-39h] BYREF
  void *v56; // [rsp+80h] [rbp-31h] BYREF
  struct IImmersiveApplication *v57; // [rsp+88h] [rbp-29h] BYREF
  CPlaybackManager *v58; // [rsp+90h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-19h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-1h] BYREF

  v58 = this;
  v57 = a4;
  ppvOut = 0LL;
  *a5 = 1;
  v50 = 0LL;
  v51 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, &v48);
  v9 = IUnknown_QueryService(
         *v8,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v48);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    v11 = *(__int64 (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    v9 = v11(v10, a2, &v50);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v50 + 24LL))(v50, &v51);
  }
  for ( i = 0; v9 >= 0 && i < v51; ++i )
  {
    v13 = v50;
    v47 = 0LL;
    v49 = 0LL;
    v46 = 0LL;
    v52 = 0;
    LODWORD(v53) = 0;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v50 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    v9 = v14(v13, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v47);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v47)[27])(v47, &v52);
      if ( v9 >= 0 )
      {
        if ( v52 )
        {
          v15 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
          v16 = **v47;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
          if ( v16(v15, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v49) >= 0 )
          {
            v17 = v49;
            v18 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v49 + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
            v9 = v18(v17, &v46);
            if ( v9 >= 0 )
            {
              v9 = (*v46)[13](v46, (GUID *)v57, &v53);
              if ( v9 >= 0 && !(_DWORD)v53 )
              {
                v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v46;
                v48 = 0LL;
                v20 = **v46;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
                v9 = v20(v19, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v48);
                if ( v9 >= 0 )
                {
                  v45 = 0;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v48 + 32LL))(v48, a3, &v45);
                  if ( v9 >= 0 )
                  {
                    if ( v45 )
                    {
                      *a5 = 0;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
              }
            }
          }
        }
      }
    }
    v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v46;
    if ( v46 )
    {
      v46 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v21)[2])(v21);
    }
    v22 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
    if ( v47 )
    {
      v47 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v23)[2])(v23);
    }
  }
  v56 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  v24 = v58;
  v25 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(v58, &v57);
  v26 = (unsigned int)IUnknown_QueryService(
                        *v25,
                        &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                        &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
                        &v56) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v57);
  if ( (unsigned __int8)v26 != 1 )
  {
    v29 = v56;
    v44[0] = 0;
    v30 = *(_QWORD *)v56;
    string = 0LL;
    v31 = -1LL;
    v32 = *(int (__fastcall **)(void *, HSTRING, _BYTE *))(v30 + 64);
    do
      ++v31;
    while ( a2[v31] );
    if ( v31 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v27, v28);
      JUMPOUT(0x1800317E9LL);
    }
    v33 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v31);
    v34 = v33 - 1;
    if ( (unsigned int)v31 < v33 )
      v34 = v31;
    v35 = WindowsCreateStringReference(a2, v34, &hstringHeader, &string);
    if ( v35 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v35, v36, v37);
      __debugbreak();
    }
    if ( v32(v29, string, v44) >= 0 && v44[0] )
      *a5 = 0;
  }
  v54 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
  v38 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(v24, &v58);
  v39 = (unsigned int)IUnknown_QueryService(
                        *v38,
                        &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
                        &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
                        &v54) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v58);
  if ( (unsigned __int8)v39 != 1 )
  {
    v45 = 0;
    if ( (*(int (__fastcall **)(void *, const WCHAR *, int *))(*(_QWORD *)v54 + 128LL))(v54, a2, &v45) >= 0 )
    {
      if ( v45 )
        *a5 = 0;
    }
  }
  v40 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  v41 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  return (unsigned int)v9;
}
