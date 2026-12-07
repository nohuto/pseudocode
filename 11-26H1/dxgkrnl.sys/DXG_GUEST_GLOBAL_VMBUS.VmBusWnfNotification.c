/*
 * XREFs of ?VmBusWnfNotification@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusWnfNotification(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  const _WNF_STATE_NAME *v1; // rbx
  const SID *ExplicitScope; // rax
  _WNF_STATE_NAME *v3; // rdi
  CLIENT_ID ClientId; // [rsp+50h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  HANDLE ProcessHandle; // [rsp+B0h] [rbp+67h] BYREF

  v1 = (const _WNF_STATE_NAME *)*((_QWORD *)a1 + 17);
  ClientId.UniqueProcess = (HANDLE)v1[4];
  ExplicitScope = 0LL;
  ClientId.UniqueThread = 0LL;
  ProcessHandle = 0LL;
  if ( v1[4] )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId) < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)ClientId.UniqueProcess);
      WdLogGlobalForLineNumber = 14534;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open process handle for process id 0x%I64x",
        (__int64)ClientId.UniqueProcess,
        0LL,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    ExplicitScope = (const SID *)ProcessHandle;
  }
  v3 = (_WNF_STATE_NAME *)((char *)&v1[5] + 4);
  ZwUpdateWnfStateData(v1 + 3, (char *)&v1[5] + 4, v1[5].Data[0], 0LL, ExplicitScope, 0, 0);
  if ( RtlCompareMemory(&v1[3], &WNF_DX_VIDMM_TRIM_NOTIFICATION, 8uLL) == 8
    && v3->Data[0] == *((_DWORD *)DXGGLOBAL::GetGlobal() + 254)
    && v1[6].Data[0] == *((_DWORD *)DXGGLOBAL::GetGlobal() + 255) )
  {
    *v3 = *(_WNF_STATE_NAME *)((char *)DXGGLOBAL::GetGlobal() + 1024);
    ZwUpdateWnfStateData(v1 + 3, (char *)&v1[5] + 4, v1[5].Data[0], 0LL, (PCSID)ProcessHandle, 0, 0);
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  return 0;
}
