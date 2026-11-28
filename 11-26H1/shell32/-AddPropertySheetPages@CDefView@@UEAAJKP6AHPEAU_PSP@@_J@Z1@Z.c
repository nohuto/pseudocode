/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x180335080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  __int64 v4; // rcx
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int (*v7)(struct _PSP *, __int64); // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = *((_QWORD *)this + 116);
  v6[1] = 0;
  v6[0] = a2;
  v7 = a3;
  v8 = a4;
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v4 + 24LL))(v4, 47LL, 0LL, v6);
  return 0LL;
}
