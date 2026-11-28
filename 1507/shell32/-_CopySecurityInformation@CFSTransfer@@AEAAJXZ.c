/*
 * XREFs of ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180415D84
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198B0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x180417108 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x180419EB8 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z @ 0x18041AEE4 (-_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CopySecurityInformation(void **this)
{
  CFSTransfer *v2; // rcx
  int v3; // edi
  void *v4; // rdx
  CFSTransfer *v5; // rcx
  unsigned int v6; // r9d
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 *v9; // [rsp+28h] [rbp-20h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v3 = 0;
  if ( ((_BYTE)this[14] & 8) != 0 && (*((_BYTE *)this + 116) & 8) != 0 )
  {
    v4 = this[12];
    v9 = 0LL;
    v3 = CFSTransfer::_ReadPersistentACLs(v2, v4, &v9, &v8);
    if ( v3 >= 0 )
      v3 = CFSTransfer::_WritePersistentACLs(v5, this[13], v9, v6);
    CTContainer_PolicyLocalMem::DestroyMem(v9);
  }
  return (unsigned int)v3;
}
