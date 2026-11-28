/*
 * XREFs of ?SetItemGroups@CItemStore@@UEAAJPEBUtagITEMKEY@@KPEBUtagITEMGROUP@@H@Z @ 0x1802CCF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CItemStore::SetItemGroups(
        HDSA *this,
        const struct tagITEMKEY *a2,
        int a3,
        const struct tagITEMGROUP *a4,
        int a5)
{
  size_t v8; // rdi
  int v10; // ebp
  _DWORD *v11; // rsi
  HLOCAL *ItemPtr; // rax
  HLOCAL *v13; // rbx
  _DWORD *v15; // [rsp+20h] [rbp-38h] BYREF

  v8 = 8LL * a5;
  v10 = CTLocalAllocPolicy::Alloc(this, 64, v8 + 8, (void **)&v15);
  if ( v10 >= 0 )
  {
    v11 = v15;
    *v15 = a3;
    v11[1] = a5;
    memcpy_0(v11 + 2, a4, v8);
    (*(void (__fastcall **)(HDSA))(*(_QWORD *)this[6] + 24LL))(this[6]);
    ItemPtr = (HLOCAL *)g_pfn_DSA_GetItemPtr(this[7], *(_DWORD *)a2);
    v13 = ItemPtr;
    if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    {
      LocalFree(ItemPtr[6]);
      v13[6] = v11;
      v11 = 0LL;
    }
    else
    {
      v10 = -2147467259;
    }
    (*(void (__fastcall **)(HDSA))(*(_QWORD *)this[6] + 32LL))(this[6]);
    LocalFree(v11);
  }
  return (unsigned int)v10;
}
