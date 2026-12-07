/*
 * XREFs of ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOAD@@QEAA@XZ
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?VmBusDestroyNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 */

void __fastcall DXGPROCESS::FreeHandleUnsafe(DXGPROCESS *this, unsigned int a2)
{
  HMGRTABLE::FreeHandle((DXGPROCESS *)((char *)this + 280), a2);
}
