/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x18003D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18003D654 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     IListView_GetItemCount @ 0x1800B83E8 (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  CListViewHost *v4; // rbp
  int v5; // esi
  int v6; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 66);
  if ( (v3 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 66) = v3 | 0x2000;
    return 0LL;
  }
  v4 = (CListViewHost *)((char *)this - 16);
  v5 = 0;
  if ( *((_QWORD *)this + 53) )
  {
    v6 = IListView_GetItemCount(*((_QWORD *)v4 + 38)) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)v4 + 38) + 1136LL))(*((_QWORD *)v4 + 38), &v8, &v9) >= 0 )
  {
    v5 = v8;
    v6 = v9;
LABEL_5:
    CListViewHost::_UpdateCachedItems(v4, v5, v6);
  }
  return 0LL;
}
