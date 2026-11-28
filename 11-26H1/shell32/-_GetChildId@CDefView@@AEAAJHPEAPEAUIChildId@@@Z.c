/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x180155CC0
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18033D950 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetChildId(CDefView *this, __int64 a2, struct IChildId **a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v4 = *((_QWORD *)this + 162);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 264LL))(v4, a2, &v8);
    v6 = v8;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IChildId **))(*(_QWORD *)v8 + 72LL))(
             v8,
             &unk_18064B0D0,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
      v6 = v8;
    }
  }
  else
  {
    v5 = -2147467259;
    v6 = 0LL;
    v8 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v5;
}
