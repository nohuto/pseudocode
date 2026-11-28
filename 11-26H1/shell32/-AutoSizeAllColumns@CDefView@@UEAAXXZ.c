/*
 * XREFs of ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1803357C0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180340C20 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::AutoSizeAllColumns(CDefView *this)
{
  HWND v2; // rcx
  unsigned int i; // ebx
  HWND v4; // rcx
  int v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-10h]

  v2 = (HWND)*((_QWORD *)this + 39);
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, 0LL);
  v6 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 121) + 120LL))(
         *((_QWORD *)this + 121),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v6) >= 0 )
  {
    v5 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
    for ( i = 0; (int)i < v5; ++i )
    {
      v7 = 0LL;
      v8 = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 32LL))(v6, i, &v7) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 110) + 288LL))(
          *((_QWORD *)this + 110),
          &v7,
          1LL);
    }
  }
  v4 = (HWND)*((_QWORD *)this + 39);
  if ( v4 )
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
}
