/*
 * XREFs of ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1801B7E50
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x18027CD0C (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetColumns(CDefView *this, unsigned int a2, struct _tagpropertykey *a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 171))(
         *((_QWORD *)this + 171),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *, _QWORD))(*(_QWORD *)v9 + 48LL))(
           v9,
           a2,
           a3,
           a4);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v7;
}
