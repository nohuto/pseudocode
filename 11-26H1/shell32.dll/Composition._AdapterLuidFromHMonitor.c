/*
 * XREFs of ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z
 * Callers:
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Composition::_AdapterLuidFromHMonitor(Composition *this, HMONITOR a2, struct _LUID *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rcx
  unsigned int i; // edi
  __int64 v14; // rsi
  int (__fastcall *v15)(__int64, _QWORD, __int64 *); // r15
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // edi
  int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v21[88]; // [rsp+30h] [rbp-D0h] BYREF
  HMONITOR v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[296]; // [rsp+A0h] [rbp-60h] BYREF
  struct _LUID v26; // [rsp+1C8h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  *(_QWORD *)v20 = 0LL;
  v5 = Composition::_EnsureDXGIFactory((__int64)this, (__int64 *)v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v24 = 0LL;
    v9 = 0;
    v10 = *(_QWORD *)v20;
LABEL_6:
    v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 96LL);
    v24 = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v11(v10, v9, &v24) < 0 )
    {
      v19 = -2005270526;
LABEL_29:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
      return v19;
    }
    else
    {
      v12 = 0LL;
      v23 = 0LL;
      for ( i = 0; ; ++i )
      {
        v14 = v24;
        v15 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 56LL);
        v23 = 0LL;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( v15(v14, i, &v23) < 0 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
          ++v9;
          v8 = v24;
          goto LABEL_6;
        }
        memset_0(v21, 0, 0x60uLL);
        v16 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v23 + 56LL))(v23, v21);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            356LL,
            (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
            (const char *)(unsigned int)v16);
          v19 = v17;
          goto LABEL_27;
        }
        if ( v22 == a2 )
        {
          break;
        }
        v12 = v23;
      }
      memset_0(v25, 0, 0x138uLL);
      v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 80LL))(v24, v25);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          360LL,
          (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
          (const char *)(unsigned int)v18);
LABEL_27:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
        goto LABEL_29;
      }
      *a3 = v26;
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      343LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v5);
    if ( *(_QWORD *)v20 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
    }
    return v6;
  }
}
