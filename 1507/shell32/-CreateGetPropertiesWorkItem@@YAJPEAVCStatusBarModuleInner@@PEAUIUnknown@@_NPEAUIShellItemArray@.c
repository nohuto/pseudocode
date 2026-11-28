/*
 * XREFs of ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001CDE0
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x180021184 (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x180021630 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z.c)
 *     ?QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180021B80 (-QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateGetPropertiesWorkItem(
        struct CStatusBarModuleInner *a1,
        struct IUnknown *a2,
        bool a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        const struct _tagpropertykey *a8,
        const struct _GUID *a9,
        void **a10)
{
  CGetPropertiesWorkItem *v14; // rax
  CGetPropertiesWorkItem *v15; // rbx
  int v16; // edi
  __int64 (__fastcall *v17)(CFrameWorkItem *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned int (*v19)(CFrameWorkItem *__hidden); // rsi
  const struct _tagpropertykey *v21; // [rsp+20h] [rbp-18h]

  *a10 = 0LL;
  v14 = (CGetPropertiesWorkItem *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v15 = CGetPropertiesWorkItem::CGetPropertiesWorkItem(v14, a1, a5, a7, v21, a3);
  else
    v15 = 0LL;
  if ( v15 )
  {
    v16 = CGetPropertiesWorkItem::_Initialize(v15, a2, a4, a6);
    if ( v16 >= 0 )
    {
      v17 = **(__int64 (__fastcall ***)(CFrameWorkItem *__hidden, const struct _GUID *, void **))v15;
      if ( v17 == CFrameWorkItem::QueryInterface )
        Interface = CFrameWorkItem::QueryInterface(v15, &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, a10);
      else
        Interface = v17(v15, &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, a10);
      v16 = Interface;
    }
    v19 = *(unsigned int (**)(CFrameWorkItem *__hidden))(*(_QWORD *)v15 + 16LL);
    if ( v19 == CFrameWorkItem::Release )
      CFrameWorkItem::Release(v15);
    else
      ((void (__fastcall *)(CGetPropertiesWorkItem *))v19)(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
