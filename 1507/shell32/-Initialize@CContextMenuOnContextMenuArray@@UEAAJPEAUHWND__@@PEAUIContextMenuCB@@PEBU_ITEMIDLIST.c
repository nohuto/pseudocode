/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1804EBA10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        HWND a2,
        struct IContextMenuCB *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        __int64 a5,
        unsigned int a6,
        const struct _ITEMID_CHILD *const *a7,
        struct IUnknown *a8,
        unsigned int a9,
        HKEY *a10)
{
  __int64 v10; // rsi
  HKEY *v15; // r13
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    v15 = a10;
    do
    {
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + v10 + 7))(
             *((_QWORD *)this + v10 + 7),
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v17) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HWND, struct IContextMenuCB *, const struct _ITEMIDLIST_ABSOLUTE *, __int64, unsigned int, const struct _ITEMID_CHILD *const *, struct IUnknown *, unsigned int, HKEY *))(*(_QWORD *)v17 + 24LL))(
          v17,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *((_DWORD *)this + 6) );
  }
  return 0LL;
}
