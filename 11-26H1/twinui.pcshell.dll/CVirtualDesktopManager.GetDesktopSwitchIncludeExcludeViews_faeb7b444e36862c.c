/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callers:
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBA@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBI@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callees:
 *     ??$copy_to@UIVirtualDesktop@@@?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIVirtualDesktop@@@Z
 *     ??$CopyTo@UIObjectArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJPEAPEAUIObjectArray@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  struct IVirtualDesktop *v5; // rsi
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, struct IVirtualDesktop *, __int64 *, char *); // rbx
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 *); // rbx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdi
  char v23; // r12
  char v24; // si
  int v25; // eax
  unsigned int v26; // r15d
  int v27; // esi
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // [rsp+38h] [rbp-69h] BYREF
  void *v35; // [rsp+40h] [rbp-61h] BYREF
  __int64 v36; // [rsp+48h] [rbp-59h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-51h] BYREF
  __int64 v38; // [rsp+58h] [rbp-49h] BYREF
  __int64 v39; // [rsp+60h] [rbp-41h] BYREF
  __int64 v40; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-31h] BYREF
  __int64 v42; // [rsp+78h] [rbp-29h] BYREF
  __int64 *v43; // [rsp+80h] [rbp-21h]
  __int64 v44; // [rsp+88h] [rbp-19h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-11h]
  unsigned int v46; // [rsp+98h] [rbp-9h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-1h] BYREF
  __int64 *v48; // [rsp+A8h] [rbp+7h]
  ULONGLONG TickCount64; // [rsp+B0h] [rbp+Fh] BYREF
  ULONGLONG v50[8]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v52; // [rsp+108h] [rbp+67h] BYREF
  struct IVirtualDesktop *v53; // [rsp+110h] [rbp+6Fh]
  struct IObjectArray **v54; // [rsp+118h] [rbp+77h]

  v54 = a3;
  v53 = a2;
  v5 = a2;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19), &SRWLock);
  if ( !*((_QWORD *)this + 13) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 2147549448LL;
  }
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v10 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v34);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      868LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_65:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_66:
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return (unsigned int)v11;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v14 = CEnumerableObjectCollection::CreateInstance(v13, v12, &v35);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      871LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_64:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    goto LABEL_65;
  }
  v36 = 0LL;
  v52 = 0;
  v15 = *((_QWORD *)this + 16);
  v16 = *(__int64 (__fastcall **)(__int64, struct IVirtualDesktop *, __int64 *, char *))(*(_QWORD *)v15 + 40LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
  v11 = v16(v15, v5, &v36, &v52);
  if ( v11 < 0 )
  {
    v17 = 875LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_63:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    goto LABEL_64;
  }
  TickCount64 = GetTickCount64();
  if ( v52 )
  {
    if ( v36 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v36 + 184LL))(v36, &TickCount64);
      if ( v11 < 0 )
      {
        v17 = 880LL;
        goto LABEL_11;
      }
    }
  }
  v38 = 0LL;
  v18 = *((_QWORD *)this + 13);
  v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v11 = v19(v18, &v38);
  if ( v11 < 0 )
  {
    v20 = 884LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_62:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    goto LABEL_63;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v44,
    v38);
  v41 = 0;
  v42 = 0LL;
  v43 = &v44;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v41);
  v46 = v45;
  v47 = 0LL;
  v48 = &v44;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v46);
  while ( v41 != v46 || v43 != v48 )
  {
    v21 = v42;
    v40 = v42;
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
    }
    v39 = 0LL;
    if ( !*((_QWORD *)this + 22) )
    {
      v11 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        889LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)0x8007139FLL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_62;
    }
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::copy_to<IVirtualDesktop>((__int64 *)this + 22, &v39);
    v22 = v39;
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 14) + 24LL))(
            *((_QWORD *)this + 14),
            v21,
            v39);
    v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 14) + 24LL))(
            *((_QWORD *)this + 14),
            v21,
            v5);
    if ( v52 )
    {
      v50[0] = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v21 + 184LL))(v21, v50);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          897LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v25);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        if ( SRWLock )
        {
          ReleaseSRWLockShared(SRWLock);
        }
        return v26;
      }
      if ( v50[0] > TickCount64 )
      {
        v24 = 0;
      }
    }
    if ( v23 != v24 )
    {
      if ( v24 )
      {
        v27 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v34 + 40LL))(v34, v21);
        if ( v27 < 0 )
        {
          v28 = 917LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v27);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return (unsigned int)v27;
        }
      }
      else
      {
        v27 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v35 + 40LL))(v35, v21);
        if ( v27 < 0 )
        {
          v28 = 921LL;
          goto LABEL_33;
        }
      }
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    ++v41;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v41);
    v5 = v53;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v29 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v34)(
          v34,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          v54);
  v11 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      926LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v29);
    v30 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_66;
  }
  v11 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo<IObjectArray>(&v35, (__int64)a4);
  if ( v11 < 0 )
  {
    v20 = 927LL;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
