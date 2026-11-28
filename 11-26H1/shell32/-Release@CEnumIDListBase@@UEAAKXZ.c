/*
 * XREFs of ?Release@CEnumIDListBase@@UEAAKXZ @ 0x180145460
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1802381B0 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180304AC0 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18040004C (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumIDListBase::Release(CEnumIDListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumIDListBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
