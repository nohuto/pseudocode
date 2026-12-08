/*
 * XREFs of NvmeAdapterPowerUpDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetNvmeAdapter
 *     McTemplateK0zqjdz_EtwWriteTransfer
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeControllerPowerUp
 */

__int64 __fastcall NvmeAdapterPowerUpDeviceCompletion(__int64 a1, _IRP *a2)
{
  _SLIST_HEADER **NvmeAdapter; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  GUID Guid; // [rsp+40h] [rbp-28h] BYREF

  NvmeAdapter = (_SLIST_HEADER **)GetNvmeAdapter((_DEVICE_OBJECT *)a1);
  v5 = (__int64)NvmeAdapter;
  if ( *(_BYTE *)(v4 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  }
  v6 = *(_DWORD *)(v4 + 48);
  if ( v6 >= 0 && (*((_DWORD *)&NvmeAdapter[50][11].HeaderX64 + 2) & 0x40000000) != 0 )
  {
    LOBYTE(v6) = NvmeControllerPowerUp(NvmeAdapter[144]);
  }
  if ( (*(_DWORD *)(v5 + 416) & 0x40) != 0 )
  {
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v5 + 1328),
      (PIO_WORKITEM_ROUTINE)NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine,
      NormalWorkQueue,
      a2);
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      if ( (byte_1401784B6 & 0x40) != 0 )
      {
        McTemplateK0zqjdz_EtwWriteTransfer(
          v8,
          v7,
          &Guid,
          *(const wchar_t **)(v5 + 1032),
          *(_DWORD *)(v5 + 56),
          v5 + 1048,
          v6);
      }
    }
  }
  else
  {
    NvmeAdapterPowerUpDeviceCompletionLastStep(v5, a2);
  }
  return 3221225494LL;
}
