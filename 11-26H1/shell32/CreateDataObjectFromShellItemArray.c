/*
 * XREFs of CreateDataObjectFromShellItemArray @ 0x180181F58
 * Callers:
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180181E90 (-GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x180411F20 (-Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ.c)
 *     ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804121A0 (-GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804C4EC0 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CreateDataObjectFromShellItemArray(__int64 a1, __int64 a2, void **ppv)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             ppv);
  else
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
}
