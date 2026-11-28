/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180037E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180103E70 (--1-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_JV-$s.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??4?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801047D4 (--4-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     ??0?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEAA@XZ @ 0x1801DC7F0 (--0-$_Uhash_compare@HU-$hash@H@std@@U-$equal_to@H@2@@std@@QEAA@XZ.c)
 *     ??0?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@1@AEBV?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@1@@Z @ 0x180266028 (--0-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // r14
  _RTL_CRITICAL_SECTION *v10; // r13
  ModalWindowExperienceManager *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-89h] BYREF
  int v20; // [rsp+28h] [rbp-81h]
  __int64 v21; // [rsp+30h] [rbp-79h] BYREF
  __int64 v22; // [rsp+38h] [rbp-71h]
  __int64 v23; // [rsp+40h] [rbp-69h]
  __int64 v24; // [rsp+48h] [rbp-61h]
  __int64 v25; // [rsp+50h] [rbp-59h]
  __int64 v26; // [rsp+58h] [rbp-51h]
  __int64 v27; // [rsp+60h] [rbp-49h]
  __int64 v28; // [rsp+68h] [rbp-41h]
  __int64 *v29; // [rsp+70h] [rbp-39h]
  __int64 v30; // [rsp+78h] [rbp-31h]
  __int64 v31; // [rsp+80h] [rbp-29h]
  char v32[8]; // [rsp+90h] [rbp-19h] BYREF
  char v33[16]; // [rsp+98h] [rbp-11h] BYREF
  char v34[88]; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v36; // [rsp+120h] [rbp+77h] BYREF
  __int64 v37; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>(&v36);
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>(
    v32,
    v3);
  v4 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  v31 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 288);
  EnterCriticalSection(v10);
  v11 = this;
  v29 = (__int64 *)((char *)this + 232);
  v12 = *((_QWORD *)this + 29);
  v36 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v4 = v36;
    v22 = v36;
    v11 = this;
  }
  v30 = *((_QWORD *)v11 + 41);
  v13 = *((_QWORD *)v11 + 50);
  v36 = v13;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v5 = v36;
    v23 = v36;
    v11 = this;
  }
  v20 = *((_DWORD *)v11 + 52);
  v14 = *((_QWORD *)v11 + 33);
  v36 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v37 = 0LL;
    v6 = v36;
    v24 = v36;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    v11 = this;
  }
  LODWORD(v37) = *((_DWORD *)v11 + 53);
  v15 = *((_QWORD *)v11 + 34);
  v36 = v15;
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v7 = v36;
    v25 = v36;
    v11 = this;
  }
  LODWORD(v36) = *((_DWORD *)v11 + 54);
  v16 = *((_QWORD *)v11 + 52);
  v19 = v16;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v21 = 0LL;
    v8 = v19;
    v26 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v11 = this;
  }
  LODWORD(v21) = *((_DWORD *)v11 + 55);
  v17 = *((_QWORD *)v11 + 35);
  v27 = v17;
  if ( v17 )
  {
    v19 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v19 = 0LL;
    v9 = v27;
    v28 = v27;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v11 = this;
  }
  LODWORD(v19) = *((_DWORD *)v11 + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  *((_QWORD *)this + 41) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
  *((_DWORD *)this + 52) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
  *((_DWORD *)this + 53) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  *((_DWORD *)this + 54) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  *((_DWORD *)this + 55) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  *((_DWORD *)this + 56) = 0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::operator=(
    v32,
    (char *)this + 336);
  if ( v10 )
    LeaveCriticalSection(v10);
  if ( v7 && (_DWORD)v36 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
  if ( v6 && (_DWORD)v37 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  if ( v5 && v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  if ( v8 && (_DWORD)v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
  if ( v9 && (_DWORD)v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, v30);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v34);
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(v33);
  return 0LL;
}
