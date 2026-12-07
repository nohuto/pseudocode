/*
 * XREFs of TtmpDispatchSetDefaultDeviceAssignment
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     TtmiLogError
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmpAcquireSessionFromTerminalHandle
 */

__int64 __fastcall TtmpDispatchSetDefaultDeviceAssignment(__int64 a1)
{
  void *v2; // rcx
  int v3; // eax
  __int64 v4; // rdi
  unsigned int v5; // ebx
  char v6; // dl
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = *(void **)(a1 + 8);
  Object = 0LL;
  v3 = TtmpAcquireSessionFromTerminalHandle(v2, 1, 0, &v8, &Object);
  v4 = v8;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = *(_BYTE *)(a1 + 16);
    *(_DWORD *)(v8 + 4) = (v6 != 0 ? 0x800 : 0) | *(_DWORD *)(v8 + 4) & 0xFFFFF7FF;
    TtmiLogSessionDeviceAssignmentPolicySet(v6 != 0);
    v5 = 0;
  }
  else
  {
    TtmiLogError("TtmpDispatchSetDefaultDeviceAssignment", 700, v3, v3);
  }
  if ( v4 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v5;
}
