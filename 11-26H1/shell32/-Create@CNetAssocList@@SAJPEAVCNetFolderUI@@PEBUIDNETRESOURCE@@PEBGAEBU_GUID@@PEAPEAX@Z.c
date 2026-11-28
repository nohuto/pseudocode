/*
 * XREFs of ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C67F4
 * Callers:
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C6708 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x1804A0250 (--0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetAssocList::Create(
        struct CNetFolderUI *a1,
        const struct IDNETRESOURCE *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  CNetAssocList *v8; // rax
  CNetAssocList *v9; // rax
  CNetAssocList *v10; // rdi
  unsigned int v11; // ebx

  v8 = (CNetAssocList *)operator new(0x360uLL);
  if ( v8 && (v9 = CNetAssocList::CNetAssocList(v8, a1, a2, a3), (v10 = v9) != 0LL) )
  {
    v11 = (**(__int64 (__fastcall ***)(CNetAssocList *, GUID *, void **))v9)(
            v9,
            &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
            a5);
    (*(void (__fastcall **)(CNetAssocList *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
