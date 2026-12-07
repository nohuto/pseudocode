/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 * Callees:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  int StatusBarPropertyStore; // ebx
  __int64 *v5; // rcx
  struct IShellItemArray *v6; // rcx
  const struct _GUID *v8; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItemArray *v11; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v11 = 0LL;
  v5 = (__int64 *)((char *)this + 80);
  if ( *v5 )
  {
    StatusBarPropertyStore = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal(v5, (LPVOID *)&v11);
  }
  v6 = 0LL;
  v9 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
  {
    if ( !*((_QWORD *)this + 12)
      || (StatusBarPropertyStore = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal(
                                     (__int64 *)this + 12,
                                     (LPVOID *)&v9),
          StatusBarPropertyStore >= 0) )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(
                                   *((LPCITEMIDLIST *)this + 9),
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          ILFree(*((LPITEMIDLIST *)this + 9));
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     (struct IShellItem2 *)ppv,
                                     v11,
                                     *((_DWORD *)this + 22),
                                     v9,
                                     *((_DWORD *)this + 26),
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v8,
                                     (void **)a2);
        }
        if ( ppv )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
    v6 = v9;
  }
  if ( v6 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  if ( v11 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)StatusBarPropertyStore;
}
