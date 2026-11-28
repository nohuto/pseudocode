/*
 * XREFs of ?AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x18041C010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x18012F2C4 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::AutoSizeColumn(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 37)
                                                                                             + 216LL))(
             *((_QWORD *)this + 37),
             1LL,
             a2,
             &v6);
  if ( (int)result >= 0 )
  {
    v4 = **((_QWORD **)this + 29);
    v5 = (unsigned int)CListViewHost::_ColumnOrderToIndex((HWND *)this - 9, v6);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v4 + 576))(*((_QWORD *)this + 29), v5, 4294967294LL);
  }
  return result;
}
