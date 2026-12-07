/*
 * XREFs of ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 *     ?DxgkpCreateFile@@YAJPEAGKKKKPEAPEAX@Z
 *     ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     ?GetNextHardLink@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETNEXTHARDLINK_RETURN@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?ProcessNextDirectory@CDriverStoreCopy@@QEAAEPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?ProcessNextFile@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?SetRootDirectory@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@PEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetDriverStoreFile@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAGPEAKPEAEPEAU_FILE_BASIC_INFORMATION@@@Z
 *     ?VmBusSendGetNextHardLink@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAG0PEAW4DXGKP_HARDLINKTYPE@@PEAW4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 *     DpiGetDriverStorePath
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int16 *v5; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    result = 3221225485LL;
    if ( !v3 )
    {
      return result;
    }
LABEL_13:
    *a1 = 0;
    return result;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    goto LABEL_13;
  }
  v4 = 2147483646LL;
  do
  {
    if ( !v4 )
    {
      break;
    }
    if ( !*a3 )
    {
      break;
    }
    *a1++ = *a3++;
    --v4;
    --v3;
  }
  while ( v3 );
  v5 = a1 - 1;
  if ( v3 )
  {
    v5 = a1;
  }
  *v5 = 0;
  return v3 == 0 ? 0x80000005 : 0;
}
