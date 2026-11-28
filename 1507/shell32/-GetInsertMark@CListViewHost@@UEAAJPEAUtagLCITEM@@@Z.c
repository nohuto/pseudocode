/*
 * XREFs of ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18041C910
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800B83E8 (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x180420EA4 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetInsertMark(CListViewHost *this, struct tagLCITEM *a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+24h] [rbp-34h]
  int v9; // [rsp+28h] [rbp-30h]

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  v4 = *((_QWORD *)this + 29);
  SecuritySet = 16;
  result = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v4 + 936LL))(v4, &SecuritySet);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( (v8 & 1) != 0 )
      v6 = v9 + 1;
    if ( v6 < 0 )
    {
      return 2147500037LL;
    }
    else if ( v6 < (int)IListView_GetItemCount(*((_QWORD *)this + 29)) )
    {
      return CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 72), v6, a2);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
