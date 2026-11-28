/*
 * XREFs of ?GetIDList@CFSInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA010
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFSInterruptSource::GetIDList(CFSInterruptSource *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const void *v2; // r14
  size_t v3; // rbp
  SIZE_T v5; // r15
  void *v6; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v2 = (const void *)*((_QWORD *)this + 2);
  v3 = 0LL;
  if ( !v2 )
    return 2147549183LL;
  v5 = (unsigned int)ILGetSizeAndDepth(*((_WORD **)this + 2), 0LL);
  v6 = CoTaskMemAlloc(v5);
  if ( v6 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v6, 0, v3);
    memcpy_0(v6, v2, v5);
  }
  *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
