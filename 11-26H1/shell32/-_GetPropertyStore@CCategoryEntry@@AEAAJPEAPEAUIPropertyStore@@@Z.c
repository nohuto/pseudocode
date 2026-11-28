/*
 * XREFs of ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18032F7C0
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E1A8 (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x18032F044 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEntry::_GetPropertyStore(CCategoryEntry *this, struct IPropertyStore **a2)
{
  HRESULT v2; // ebx
  void **v3; // rdi
  void *v6; // rcx

  v2 = 0;
  v3 = (void **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v2 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v3);
    if ( v2 < 0 )
    {
      *a2 = 0LL;
      return (unsigned int)v2;
    }
    (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), *v3);
  }
  v6 = *v3;
  *a2 = (struct IPropertyStore *)*v3;
  (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
  return (unsigned int)v2;
}
