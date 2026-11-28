/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009C114
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x18009C0F0 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18009BBB8 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009BD1C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18009BF10 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18009BFD4 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x1800BC450 (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersive.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x1800BEE80 (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  IUnknown **v2; // r12
  HRESULT Instance; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *((_QWORD *)this + 49) = 0LL;
  v2 = (IUnknown **)((char *)this + 408);
  *((_QWORD *)this + 50) = a2;
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 51);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x111,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v2)->lpVtbl->QueryInterface)(
         *v2,
         &GUID_8f7aa51a_b125_40c9_b549_b1f63aa17ad7,
         &v20);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 280LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 14LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 281LL;
    goto LABEL_30;
  }
  v7 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v2)->lpVtbl[1].QueryInterface)(
         *v2,
         a2,
         0LL,
         270534345LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 284LL;
    goto LABEL_30;
  }
  v8 = 55;
  if ( GetSystemMetrics(4096) )
    v8 = 54;
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[8].QueryInterface)(*v2, v8, v8);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 290LL;
    goto LABEL_30;
  }
  v7 = CProperTreeHost::_SetPositioningValues(this);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 291LL;
    goto LABEL_30;
  }
  v7 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v2)->lpVtbl[1].AddRef)(
         *v2,
         (char *)this + 328,
         (char *)this + 428);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 292LL;
    goto LABEL_30;
  }
  v7 = CProperTreeHost::SetupPinnedImageList(this, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 293LL;
    goto LABEL_30;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v2, (HWND *)this + 49);
  if ( IsImmersiveContextMenuEnabled() )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v2)->lpVtbl->QueryInterface)(
           *v2,
           &GUID_56857d4b_90bb_ac21_2a20_1776b5ae1154,
           &v19);
    v6 = v9;
    if ( v9 < 0 )
    {
      v16 = (unsigned int)v9;
      v17 = 299LL;
    }
    else
    {
      v10 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper>(&v18);
      v11 = *v10;
      *v10 = 0LL;
      v12 = *((_QWORD *)this + 63);
      *((_QWORD *)this + 63) = v11;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v13 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( *((_QWORD *)this + 63) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 40LL))(v19, *((_QWORD *)this + 63));
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
        goto LABEL_19;
      }
      v6 = -2147024882;
      v17 = 301LL;
      v16 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v16);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    goto LABEL_20;
  }
LABEL_19:
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return v6;
}
