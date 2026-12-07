/*
 * XREFs of ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 * Callers:
 *     ?EmitUpdateCommands@CSharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 *     ?PrivateEmitUpdateCommand@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     __security_check_cookie
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

HANDLE __fastcall DirectComposition::CDCompMappedSharedSectionMarshaler::CreateDwmHandle(PVOID *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  _KPROCESS *v5; // rax
  __int64 v6; // rcx
  _KPROCESS *v7; // rbx
  HANDLE Handle; // [rsp+40h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-40h] BYREF

  Handle = 0LL;
  GreLockDwmState((__int64)this);
  v5 = (_KPROCESS *)ReferenceDwmProcess(v3, v2, v4);
  v7 = v5;
  if ( v5 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v5, &ApcState);
    ObOpenObjectByPointer(this[7], 0x80000000, 0LL, 4u, MmSectionObjectType, 1, &Handle);
    KeUnstackDetachProcess(&ApcState);
    UserDereferenceDwmProcess(v7);
  }
  GreUnlockDwmState(v6);
  return Handle;
}
