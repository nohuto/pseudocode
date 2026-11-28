/*
 * XREFs of ?AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x18048A7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF0DC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::AutoSizeColumn(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64); // rbx
  unsigned int v6; // eax
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 122)
                                                                                             + 216LL))(
             *((_QWORD *)this + 122),
             1LL,
             a2,
             &v7);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 105);
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 576LL);
    v6 = CListViewHost::_ColumnOrderToIndex((HWND *)this - 9, v7);
    return v5(v4, v6, 4294967294LL);
  }
  return result;
}
