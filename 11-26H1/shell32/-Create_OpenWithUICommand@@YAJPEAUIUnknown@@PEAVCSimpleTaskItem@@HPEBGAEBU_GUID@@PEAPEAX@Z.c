/*
 * XREFs of ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801637E4
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x180163494 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z @ 0x180163880 (--0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_OpenWithUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  COpenWithUICommand *v9; // rax
  int v10; // r9d
  COpenWithUICommand *v11; // rax
  COpenWithUICommand *v12; // rdi
  unsigned int v13; // ebx

  *a6 = 0LL;
  v9 = (COpenWithUICommand *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v11 = COpenWithUICommand::COpenWithUICommand(v9, a1, a2, v10, a4), (v12 = v11) != 0LL) )
  {
    v13 = (**(__int64 (__fastcall ***)(COpenWithUICommand *, GUID *, void **))v11)(
            v11,
            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
            a6);
    (*(void (__fastcall **)(COpenWithUICommand *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
