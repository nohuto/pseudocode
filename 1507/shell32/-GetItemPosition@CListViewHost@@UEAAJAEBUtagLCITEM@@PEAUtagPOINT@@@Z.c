/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18041CC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1804209FC (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180420EDC (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int v5; // ebx
  int v6; // eax
  struct tagLVITEMINDEX v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v6 != -1 )
  {
    v5 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v6, &v8);
    if ( v5 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, struct tagPOINT *))(**((_QWORD **)this + 29) + 360LL))(
                             *((_QWORD *)this + 29),
                             v8,
                             a3);
  }
  return (unsigned int)v5;
}
