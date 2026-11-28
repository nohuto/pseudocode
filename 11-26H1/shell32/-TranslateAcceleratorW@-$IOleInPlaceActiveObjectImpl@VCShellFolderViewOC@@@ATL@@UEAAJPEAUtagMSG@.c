/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1804EBDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // ebx
  int v5; // ebx
  unsigned int v6; // edi
  SHORT KeyState; // ax
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 - 176;
  v10 = 0LL;
  if ( !a1 )
    v2 = 96LL;
  if ( *(_QWORD *)v2 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v2)(*(_QWORD *)v2, &IID_IOleControlSite, &v10);
    if ( v4 >= 0 )
    {
      if ( v10 )
      {
        v5 = (unsigned __int16)GetKeyState(16) >> 15;
        v6 = v5 | 2;
        if ( GetKeyState(17) >= 0 )
          v6 = v5;
        KeyState = GetKeyState(18);
        v8 = v6 | 4;
        if ( KeyState >= 0 )
          v8 = v6;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, a2, v8);
      }
      else
      {
        v4 = 1;
      }
    }
  }
  else
  {
    v4 = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return v4 != 0;
}
