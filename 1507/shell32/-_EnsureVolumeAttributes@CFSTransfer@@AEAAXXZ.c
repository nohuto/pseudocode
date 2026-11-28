/*
 * XREFs of ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x180417108
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804158F8 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180415D84 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198B0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x1804132D0 (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 */

void __fastcall CFSTransfer::_EnsureVolumeAttributes(CFSTransfer *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( !*((_DWORD *)this + 28) )
  {
    v2 = (char *)*((_QWORD *)this + 12);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *((_DWORD *)this + 28) = GetVolumeFlagsFromHandle(v2);
  }
  if ( !*((_DWORD *)this + 29) )
  {
    v3 = (char *)*((_QWORD *)this + 13);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *((_DWORD *)this + 29) = GetVolumeFlagsFromHandle(v3);
  }
}
