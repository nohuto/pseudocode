/*
 * XREFs of IopLoadUnloadDriver
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopLoadDriverImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifIsPluginRunningWithoutReboot
 *     ExFreePoolWithTag
 *     IopInterlockedRemoveHeadList
 *     IopLoadDriver
 *     KeSetEvent
 *     ObfDereferenceObject
 *     VfDriverProcessUnload
 *     VfIsVerifierEnabled
 *     ZwOpenKey
 */

LONG __fastcall IopLoadUnloadDriver(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  PVOID *v5; // rax
  PVOID *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+70h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0;
  v2 = *(_QWORD *)(a1 + 56);
  KeyHandle = 0LL;
  if ( v2 )
  {
    guard_dispatch_icall_no_overrides(v2);
    if ( (unsigned int)VfIsVerifierEnabled() || DifIsPluginRunningWithoutReboot(v8, v7) )
    {
      VfDriverProcessUnload(*(_QWORD *)(a1 + 56));
    }
    v3 = 0;
  }
  else
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = *(PUNICODE_STRING *)(a1 + 64);
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v3 >= 0 )
    {
      v3 = IopLoadDriver(KeyHandle, 1, 0, &v10);
      if ( v3 == -1073740955 )
      {
        v3 = v10;
      }
      else if ( v3 == -1073740914 )
      {
        v3 = -1073741772;
      }
      if ( IopInitSystemCompletedEnoughForReInitRoutines )
      {
        while ( 1 )
        {
          v5 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopDriverReinitializeQueueHead);
          v6 = v5;
          if ( !v5 )
          {
            break;
          }
          ++*(_DWORD *)(*((_QWORD *)v5[2] + 6) + 16LL);
          *((_DWORD *)v5[2] + 4) &= ~8u;
          guard_dispatch_icall_no_overrides((__int64)v5[2], v5[4], *(unsigned int *)(*((_QWORD *)v5[2] + 6) + 16LL));
          ObfDereferenceObject(v6[2]);
          ExFreePoolWithTag(v6, 0);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 72) = v3;
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
