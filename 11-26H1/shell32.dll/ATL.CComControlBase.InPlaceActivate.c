/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  __int64 *v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  int v15; // edi
  HWND v16; // rcx
  HWND Focus; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-49h] BYREF
  __int128 v24; // [rsp+48h] [rbp-41h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp-31h]
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  __int64 v27; // [rsp+70h] [rbp-19h] BYREF
  int v28; // [rsp+78h] [rbp-11h] BYREF
  __int64 v29; // [rsp+80h] [rbp-9h] BYREF
  __int64 v30; // [rsp+88h] [rbp-1h] BYREF
  __int128 v31; // [rsp+90h] [rbp+7h] BYREF
  __int128 v32; // [rsp+A0h] [rbp+17h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    return 0LL;
  }
  v30 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v30);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    }
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL))(v6);
      v8 = *((_DWORD *)this + 26);
      if ( v7 )
      {
        v9 = v8 & 0xFFFFFFFD;
      }
      else
      {
        v9 = v8 | 0x102;
      }
      *((_DWORD *)this + 26) = v9;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *((_QWORD *)this + 1) )
      {
        *((_DWORD *)this + 26) |= 0x20u;
      }
      else
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
      }
    }
  }
  v10 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v10 )
  {
LABEL_23:
    v15 = -2147467259;
    goto LABEL_57;
  }
  v11 = *((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = v11 | 1;
  if ( (v11 & 4) != 0 )
  {
    goto LABEL_25;
  }
  v28 = 0;
  v12 = *v10;
  if ( (v11 & 2) != 0 )
  {
    v13 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v12 + 120))(v10, &v28, v13);
    goto LABEL_25;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v13 = 0LL;
    goto LABEL_20;
  }
  v14 = (*(__int64 (**)(void))(v12 + 40))();
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( !v14 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      v24 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      LODWORD(v24) = 32;
      v23 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v23) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int128 *, __int128 *, __int128 *))(**((_QWORD **)this + 1)
                                                                                                 + 64LL))(
          *((_QWORD *)this + 1),
          &v27,
          &v26,
          &v31,
          &v32,
          &v24);
        if ( hAccel[0] )
        {
          DestroyAcceleratorTable(hAccel[0]);
        }
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v16 = (HWND)**((_QWORD **)this + 11);
          if ( v16 )
          {
            ShowWindow(v16, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
            {
              SetFocus(**((HWND **)this + 11));
            }
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, __int128 *))this)(this, v23, &v31);
          }
        }
        (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v30 + 56LL))(v30, &v31, &v32);
      }
      v29 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v29);
      if ( a2 == -4 || (v18 = 0, !a2) )
      {
        v18 = 1;
      }
      if ( (a2 != -5 && a2 != -4 && a2 != -1 && a2 || *((_QWORD *)this + 6)) && !v18 )
      {
        goto LABEL_56;
      }
      v19 = *((_DWORD *)this + 26);
      if ( (v19 & 8) != 0 )
      {
        goto LABEL_56;
      }
      *((_DWORD *)this + 26) = v19 | 8;
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v15 < 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this);
      v20 = v29;
      v21 = v27;
      if ( v29 )
      {
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v27 + 64LL))(v27, v29, 0LL);
          v21 = v27;
          v20 = v29;
        }
        v22 = v26;
        if ( !v26 )
        {
          goto LABEL_52;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v26 + 64LL))(v26, v20, 0LL, v21);
        v21 = v27;
      }
      v22 = v26;
LABEL_52:
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL))(v21, 0LL);
        v22 = v26;
      }
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, 0LL);
      }
LABEL_56:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
      v15 = 0;
      goto LABEL_57;
    }
    goto LABEL_23;
  }
LABEL_57:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
  return (unsigned int)v15;
}
