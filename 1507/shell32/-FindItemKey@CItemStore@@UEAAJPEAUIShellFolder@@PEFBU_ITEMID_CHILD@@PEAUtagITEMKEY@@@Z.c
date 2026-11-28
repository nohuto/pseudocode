/*
 * XREFs of ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x1802CAB90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::FindItemKey(
        CItemStore *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct tagITEMKEY *a4)
{
  int v7; // ebp
  int v8; // esi
  int *v9; // rax
  int v10; // eax
  _BYTE *ItemPtr; // rax
  _BYTE *v12; // r14
  unsigned __int16 *v13; // rax
  int v14; // eax

  *(_QWORD *)a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v7 = -2147467259;
  v8 = 0;
  do
  {
    v9 = (int *)*((_QWORD *)this + 7);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    if ( v8 >= v10 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), v8);
    v12 = ItemPtr;
    if ( ItemPtr )
    {
      if ( (ItemPtr[16] & 1) != 0 )
      {
        v13 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 24LL))(*(_QWORD *)ItemPtr);
        v14 = SHCompareIDs((__int64)a2, 0x10000000LL, (unsigned __int16 *)a3, v13, 0LL);
        v7 = v14;
        if ( v14 >= 0 )
        {
          if ( (_WORD)v14 )
          {
            v7 = -2147467259;
          }
          else
          {
            *(_DWORD *)a4 = v8;
            *((_DWORD *)a4 + 1) = *((_DWORD *)v12 + 16);
          }
        }
      }
    }
    ++v8;
  }
  while ( v7 < 0 );
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return (unsigned int)v7;
}
