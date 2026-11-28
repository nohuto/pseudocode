/*
 * XREFs of ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x18051F280
 * Callers:
 *     ?Release@CManageLibraryLocationBase@@W7EAAKXZ @ 0x1803C9310 (-Release@CManageLibraryLocationBase@@W7EAAKXZ.c)
 *     ?Release@CManageLibraryLocationBase@@WBA@EAAKXZ @ 0x1803C9320 (-Release@CManageLibraryLocationBase@@WBA@EAAKXZ.c)
 *     ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x18051E890 (-LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x18051F190 (-Release@CLibraryPropHandler@@UEAAKXZ.c)
 *     CLibraryPropHandler_CreateInstance @ 0x180522C30 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Release(CManageLibraryLocationBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 96);
  if ( !v1 && this )
    (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 144LL))(this, 1LL);
  return v1;
}
