/*
 * XREFs of ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetValueHelper@PEAUHSTRING__@@@@YAPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppViewBackButtonVisibility@Core@UI@Windows@@@@YA?AW4AppViewBackButtonVisibility@Core@UI@Windows@@PEAUIInspectable@@@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0M@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0M@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEBQEBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEBQEBG@Z
 *     ??$query@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UIUwpWindowWrapperInternal@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV01@XZ
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowUniversalPropertyChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *))
{
  int v4; // eax
  const char *v5; // r9
  __int64 (__fastcall **v6)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  _QWORD *Ptr; // r14
  _QWORD *v11; // r15
  __int64 *v12; // rax
  int v13; // esi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rbx
  int v15; // esi
  __int64 *v16; // rax
  __int64 v17; // rsi
  std::_Ref_count_base *v18; // r14
  bool v19; // zf
  __int64 v20; // rcx
  int v21; // eax
  __int64 (__fastcall **v22)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v23; // eax
  __int64 v24; // rsi
  PVOID v25; // rcx
  __int64 v26; // rcx
  __int64 result; // rax
  unsigned int v28; // esi
  unsigned int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  __int64 Value; // rdi
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v44; // [rsp+28h] [rbp-80h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v46; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v47; // [rsp+40h] [rbp-68h]
  __int64 v48; // [rsp+48h] [rbp-60h] BYREF
  RTL_SRWLOCK *v49; // [rsp+50h] [rbp-58h] BYREF
  __int128 v50; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v52; // [rsp+B8h] [rbp+10h] BYREF
  int v53; // [rsp+C0h] [rbp+18h]
  int v54; // [rsp+C8h] [rbp+20h] BYREF

  LODWORD(v52) = 0;
  v53 = 0;
  try
  {
    v4 = ((__int64 (*)(void))(*a2)[6])();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1566LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v4,
        v43[0]);
    }
    if ( v53 && v53 != 3 && v53 != 4 && v53 != 19 && v53 != 33 && v53 != 35 && v53 != 44 )
    {
      return 0LL;
    }
    v6 = *a2;
    v48 = 0LL;
    v7 = (*v6)(
           (struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *)a2,
           &GUID_754cf58a_00db_5c0c_9a7b_353c82b5977c,
           &v48);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1585LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v7,
        v43[0]);
    }
    v54 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v48 + 48LL))(v48, &v54);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1588LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v43[0]);
    }
    v45 = 0LL;
    v50 = 0LL;
    AcquireSRWLockShared(this + 59);
    v49 = this + 59;
    v9 = v54;
    Ptr = this[46].Ptr;
    v11 = this[47].Ptr;
    while ( Ptr != v11 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 256LL))(*Ptr) != v9 )
    {
      ++Ptr;
    }
    if ( Ptr == this[47].Ptr )
    {
      v12 = (__int64 *)&v46;
      v13 = 2;
      v14 = 0LL;
    }
    else
    {
      v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*Ptr;
      if ( *Ptr )
      {
        ((void (__fastcall *)(_QWORD))(*v14)[1])(*Ptr);
      }
      v12 = &v44;
      v13 = 1;
    }
    *v12 = 0LL;
    *(_QWORD *)v43 = v14;
    v15 = v13 | 4;
    LODWORD(v52) = v15;
    if ( (v15 & 2) != 0 )
    {
      v15 &= ~2u;
      LODWORD(v52) = v15;
      if ( v46 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
      }
    }
    if ( (v15 & 1) != 0 )
    {
      LODWORD(v52) = v15 & 0xFFFFFFFE;
      if ( v44 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
    }
    *(_QWORD *)v43 = 0LL;
    v45 = v14;
    if ( v14 )
    {
      v16 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD **))(*v14)[33])(
                         v14,
                         &v46);
      v17 = *v16;
      v18 = (std::_Ref_count_base *)v16[1];
      *v16 = 0LL;
      v16[1] = 0LL;
      *(_QWORD *)&v50 = v17;
      *((_QWORD *)&v50 + 1) = v18;
      if ( v47 )
      {
        std::_Ref_count_base::_Decref(v47);
      }
    }
    else
    {
      v18 = (std::_Ref_count_base *)*((_QWORD *)&v50 + 1);
      v17 = v50;
    }
    if ( this != (RTL_SRWLOCK *)-472LL )
    {
      ReleaseSRWLockShared(this + 59);
    }
    if ( !v14 )
    {
      goto LABEL_49;
    }
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      &v45,
      &v44);
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v19 = *(_QWORD *)(v17 + 24) == 0LL;
    v52 = 0LL;
    if ( v19 )
    {
      v21 = -2147024809;
    }
    else
    {
      v20 = *(_QWORD *)(v17 + 24);
      if ( v20 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
                v20,
                &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
                &v52);
      }
      else
      {
        v21 = 0;
      }
    }
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1608LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v21,
        v43[0]);
    }
    v22 = *a2;
    *(_QWORD *)v43 = 0LL;
    v23 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *), int *))v22[7])(
            a2,
            v43);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1611LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v23,
        v43[0]);
    }
    switch ( v53 )
    {
      case 0:
        wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::IReference<enum Windows::UI::Core::AppViewBackButtonVisibility>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v43,
          &v49);
        v40 = GetValueHelper<enum Windows::UI::Core::AppViewBackButtonVisibility>(*(__int64 *)v43);
        v41 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD))(*v14)[22])(v14, v40);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1620LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v41,
            v43[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[12]>((__int64 *)&v46);
        v42 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v52 + 24LL))(v52, v44, v46);
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1623LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v42,
            v43[0]);
        }
        Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v46);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
        goto LABEL_43;
      case 3:
        v29 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelFrameworkKind>(*(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v43);
        v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD))(*v14)[23])(v14, v29);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1629LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v30,
            v43[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>((__int64 *)&v46);
        v31 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v52 + 24LL))(v52, v44, v46);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1632LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v31,
            v43[0]);
        }
        v32 = (__int64)v46;
        if ( v46 )
        {
          v46 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView>::Release(v32);
        }
        goto LABEL_43;
      case 4:
        v37 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowFrameStyleInternal>(*(__int64 *)v43);
        v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 624LL))(v44, v37);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1638LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v38,
            v43[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          (__int64 *)&v46,
          (const unsigned __int16 **)off_1807A3B08);
        v39 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v52 + 24LL))(v52, v44, v46);
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1641LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v39,
            v43[0]);
        }
        break;
      case 19:
LABEL_36:
        AcquireSRWLockShared(this + 59);
        v49 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v45,
          &v46);
        v24 = (*(int (__fastcall **)(_QWORD *))(*v46 + 256LL))(v46);
        if ( v46 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v46 + 16LL))(v46, *v46);
        }
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        if ( (_DWORD)v24 )
        {
          v25 = this[43].Ptr;
          if ( v25 )
          {
            (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v25 + 24LL))(v25, v24);
          }
        }
        goto LABEL_43;
      case 33:
        LOBYTE(v34) = (unsigned int)GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowTitleBarVisibilityInternal>(*(__int64 *)v43) == 0;
        v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 304LL))(v44, v34);
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1648LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v35,
            v43[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          (__int64 *)&v46,
          (const unsigned __int16 **)off_1807A3B10);
        v36 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v52 + 24LL))(v52, v44, v46);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1651LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v36,
            v43[0]);
        }
        break;
      case 35:
        Value = GetValueHelper<HSTRING__ *>(*(__int64 *)v43);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v45,
          &v46);
        (*(void (__fastcall **)(_QWORD *, __int64))(*v46 + 408LL))(v46, Value);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v46);
        break;
      case 44:
        v28 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelVisibility>(*(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v43);
        AcquireSRWLockShared(this + 59);
        v49 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v45,
          &v46);
        (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v46 + 480LL))(v46, 1LL, v28);
        if ( v46 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
        }
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        goto LABEL_36;
      default:
LABEL_43:
        if ( *(_QWORD *)v43 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v43 + 16LL))(*(_QWORD *)v43);
        }
        v26 = v52;
        if ( v52 )
        {
          v52 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        if ( v44 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
LABEL_49:
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
        }
        if ( v14 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
        }
        if ( v48 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
        return 0LL;
    }
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v46);
    goto LABEL_43;
  }
  catch ( ... )
  {
    LODWORD(v52) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x69A,
                     (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v5);
    return (unsigned int)v52;
  }
  return result;
}
