/*
 * XREFs of ?CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateGetPropertiesWorkItem_Old(
        struct CStatusBarModuleInner *a1,
        struct IUnknown *a2,
        char a3,
        struct IUnknown *a4,
        unsigned int a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        const struct _tagpropertykey *a8,
        const struct _GUID *a9,
        void **a10)
{
  CFrameWorkItem *v14; // rax
  CFrameWorkItem *v15; // rbx
  int v16; // edi

  *a10 = 0LL;
  v14 = (CFrameWorkItem *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    CFrameWorkItem::CFrameWorkItem(v14);
    *((_QWORD *)v15 + 8) = a1;
    *(_QWORD *)v15 = &CGetPropertiesWorkItem::`vftable';
    *((_QWORD *)v15 + 10) = 0LL;
    *((_DWORD *)v15 + 22) = a5;
    *((_QWORD *)v15 + 12) = 0LL;
    *((_DWORD *)v15 + 26) = a7;
    *((_BYTE *)v15 + 128) = a3;
    *(_OWORD *)((char *)v15 + 108) = PKEY_PropList_StatusBar;
    *((_DWORD *)v15 + 31) = 4;
    *((_QWORD *)v15 + 17) = 0LL;
    *((_QWORD *)v15 + 18) = 0LL;
    v16 = CGetPropertiesWorkItem::_Initialize(v15, a2, a4, (struct IUnknown *)a6);
    if ( v16 >= 0 )
    {
      v16 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, void **))v15)(
              v15,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a10);
    }
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
