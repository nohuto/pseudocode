/*
 * XREFs of ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801474E0
 * Callers:
 *     ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z @ 0x18033D0C0 (-GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::Item(CDefView *this, __int64 a2, struct _ITEMID_CHILD **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  signed int v7; // ebx
  __int64 v8; // rax
  const ITEMIDLIST *v9; // rax
  struct _ITEMID_CHILD *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v6 = *((_QWORD *)this + 161);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 264LL))(
           *((_QWORD *)this + 161),
           a2,
           &v12);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
             v12,
             &unk_18064B0D0,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             &v13);
    v5 = v13;
    v8 = v12;
  }
  else
  {
    v7 = -2147467259;
    v8 = 0LL;
    v12 = 0LL;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v5 = v13;
  }
  if ( v7 >= 0 )
  {
    v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v10 = (struct _ITEMID_CHILD *)ILCloneFirst(v9);
    *a3 = v10;
    v7 = v10 == 0LL ? 0x8007000E : 0;
    v5 = v13;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v7;
}
