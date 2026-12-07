/*
 * XREFs of ?NotifyGlobalVmBusStatusChange@BLTQUEUE@@QEAAXE@Z
 * Callers:
 *     ?NotifyGlobalVmBusStatusChange@DXGDODPRESENT@@QEAAXE@Z
 * Callees:
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::NotifyGlobalVmBusStatusChange(BLTQUEUE *this, char a2)
{
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) |= 0x100u;
    *((_BYTE *)this + 688) = a2;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 688) = a2;
    *((_BYTE *)this + 663) = 1;
  }
  BLTQUEUE::IssueCommand(this);
}
