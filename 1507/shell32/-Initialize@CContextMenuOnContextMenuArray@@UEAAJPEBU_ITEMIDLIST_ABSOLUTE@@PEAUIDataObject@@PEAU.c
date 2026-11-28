/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804EBB40
 * Callers:
 *     <none>
 * Callees:
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        COpenWithMenu **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 12); i = (unsigned int)(i + 1) )
    IShellExtInit_Initialize(this[i + 10], a2, a3, a4);
  return 0LL;
}
