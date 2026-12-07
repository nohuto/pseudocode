/*
 * XREFs of ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 * Callees:
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_OpenWithUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        WCHAR *a4,
        const struct _GUID *a5,
        void **a6)
{
  COpenWithUICommand *v9; // rax
  __int64 v10; // r9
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
