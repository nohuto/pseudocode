/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IImmersiveApplication *a4,
        int *a5)
{
  IUnknown **v8; // rax
  HRESULT v9; // esi
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, const unsigned __int16 *, __int64 *); // rdi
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
  void *v27; // rbx
  __int64 v28; // rax
  unsigned __int64 v29; // rdi
  int (__fastcall *v30)(void *, HSTRING, _BYTE *); // r14
  unsigned int v31; // eax
  UINT32 v32; // edx
  HRESULT v33; // eax
  IUnknown **v34; // rax
  unsigned int v35; // ebx
  void *v36; // rcx
  __int64 v37; // rcx
  void *v38; // rcx
  _BYTE v40[4]; // [rsp+30h] [rbp-81h] BYREF
  int v41; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-79h] BYREF
  int (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-71h] BYREF
  __int64 v44; // [rsp+48h] [rbp-69h] BYREF
  __int64 v45; // [rsp+50h] [rbp-61h] BYREF
  __int64 v46; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v47; // [rsp+60h] [rbp-51h] BYREF
  int v48; // [rsp+64h] [rbp-4Dh] BYREF
  __int64 v49; // [rsp+68h] [rbp-49h] BYREF
  void *v50; // [rsp+70h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-39h] BYREF
  void *v52; // [rsp+80h] [rbp-31h] BYREF
  struct IImmersiveApplication *v53; // [rsp+88h] [rbp-29h] BYREF
  CPlaybackManager *v54; // [rsp+90h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-19h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-1h] BYREF

  v54 = this;
  v53 = a4;
  ppvOut = 0LL;
  *a5 = 1;
  v46 = 0LL;
  v47 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v44);
  v9 = IUnknown_QueryService(
         *v8,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    v11 = *(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    v9 = v11(v10, a2, &v46);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v46 + 24LL))(v46, &v47);
    }
  }
  for ( i = 0; v9 >= 0 && i < v47; ++i )
  {
    v13 = v46;
    v43 = 0LL;
    v45 = 0LL;
    v42 = 0LL;
    v48 = 0;
    LODWORD(v49) = 0;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v46 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    v9 = v14(v13, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v43);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v43)[27])(v43, &v48);
      if ( v9 >= 0 )
      {
        if ( v48 )
        {
          v15 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
          v16 = **v43;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
          if ( v16(v15, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v45) >= 0 )
          {
            v17 = v45;
            v18 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v45 + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
            v9 = v18(v17, &v42);
            if ( v9 >= 0 )
            {
              v9 = (*v42)[13](v42, (GUID *)v53, &v49);
              if ( v9 >= 0 && !(_DWORD)v49 )
              {
                v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v42;
                v44 = 0LL;
                v20 = **v42;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                v9 = v20(v19, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v44);
                if ( v9 >= 0 )
                {
                  v41 = 0;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v44 + 32LL))(v44, a3, &v41);
                  if ( v9 >= 0 )
                  {
                    if ( v41 )
                    {
                      *a5 = 0;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
              }
            }
          }
        }
      }
    }
    v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v21)[2])(v21);
    }
    v22 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
    if ( v43 )
    {
      v43 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v23)[2])(v23);
    }
  }
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  v24 = v54;
  v25 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v54, &v53);
  v26 = (unsigned int)IUnknown_QueryService(
                        *v25,
                        &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                        &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
                        &v52) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
  if ( (unsigned __int8)v26 != 1 )
  {
    v27 = v52;
    v40[0] = 0;
    v28 = *(_QWORD *)v52;
    string = 0LL;
    v29 = -1LL;
    v30 = *(int (__fastcall **)(void *, HSTRING, _BYTE *))(v28 + 64);
    do
    {
      ++v29;
    }
    while ( a2[v29] );
    if ( v29 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x1800317E9LL);
    }
    v31 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v29);
    v32 = v31 - 1;
    if ( (unsigned int)v29 < v31 )
    {
      v32 = v29;
    }
    v33 = WindowsCreateStringReference(a2, v32, &hstringHeader, &string);
    if ( v33 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
      __debugbreak();
    }
    if ( v30(v27, string, v40) >= 0 && v40[0] )
    {
      *a5 = 0;
    }
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  v34 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v24, &v54);
  v35 = (unsigned int)IUnknown_QueryService(
                        *v34,
                        &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
                        &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
                        &v50) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v54);
  if ( (unsigned __int8)v35 != 1 )
  {
    v41 = 0;
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v50 + 128LL))(v50, a2, &v41) >= 0 )
    {
      if ( v41 )
      {
        *a5 = 0;
      }
    }
  }
  v36 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  v37 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return (unsigned int)v9;
}
