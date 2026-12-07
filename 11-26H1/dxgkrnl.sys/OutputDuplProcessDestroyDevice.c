/*
 * XREFs of OutputDuplProcessDestroyDevice
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 */

void __fastcall OutputDuplProcessDestroyDevice(struct DXGADAPTER *a1, _QWORD *a2)
{
  ADAPTER_DISPLAY **RemoteOutputDuplMgr; // rax

  if ( !a1 )
  {
    a1 = *(struct DXGADAPTER **)(a2[2] + 16LL);
  }
  IterateOutputDuplMgrsForRender(
    a1,
    (__int64 (__fastcall *)(__int64, void *))lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_,
    a2);
  RemoteOutputDuplMgr = (ADAPTER_DISPLAY **)FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessDestroyDevice(RemoteOutputDuplMgr, (struct DXGDEVICE *)a2);
  }
}
