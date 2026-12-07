/*
 * XREFs of NtUserGetResizeDCompositionSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserGetResizeDCompositionSynchronizationObject(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  NTSTATUS v5; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  struct CompositionObject *v7; // r14
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct CompositionObject *v11; // r14
  BOOL v12; // edx
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  struct CompositionObject *v15; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  Handle = 0LL;
  KeEnterCriticalRegion();
  v5 = 0;
  if ( !a2 )
  {
    v5 = STATUS_INVALID_PARAMETER;
  }
  if ( v5 < 0 )
  {
    goto LABEL_15;
  }
  IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
  v15 = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = 0LL;
    EnterCrit(0LL, 0LL);
    v8 = (struct tagWND *)ValidateHwnd(a1);
    if ( v8 )
    {
      GetResizeDCompositionSynchronizationObjectForWindow(v8, &v15);
      v7 = v15;
    }
    if ( v7 )
    {
      v5 = CompositionObject::CreateHandle((__int64)v7, 1LL, 0LL, 0LL, (__int64)&Handle);
      CompositionObject::Release((__int64)v7);
    }
    UserSessionSwitchLeaveCrit(v10, v9);
  }
  else if ( (unsigned int)GetResizeDCompositionSynchronizationObject(a1, &v15) )
  {
    v11 = v15;
    if ( v15 )
    {
      v5 = CompositionObject::CreateHandle((__int64)v15, 1LL, 0LL, 0LL, (__int64)&Handle);
      CompositionObject::Release((__int64)v11);
    }
  }
  if ( v5 < 0 )
  {
LABEL_15:
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
    }
    v12 = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() != 0;
    UserSetLastStatus(v5, v12);
  }
  else
  {
    RtlWriteULong64ToUser(a2, (__int64)Handle);
  }
  KeLeaveCriticalRegion();
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
