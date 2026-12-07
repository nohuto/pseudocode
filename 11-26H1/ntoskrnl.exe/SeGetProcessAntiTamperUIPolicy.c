/*
 * XREFs of SeGetProcessAntiTamperUIPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsReferencePrimaryToken
 */

__int64 __fastcall SeGetProcessAntiTamperUIPolicy(PEPROCESS Process, void *a2, size_t Size)
{
  size_t v3; // rdi
  PERESOURCE *v7; // rax
  PERESOURCE *v8; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  PERESOURCE v10; // rax
  ERESOURCE_THREAD OwnerThread; // rax
  int Src; // [rsp+40h] [rbp+18h] BYREF

  v3 = (unsigned int)Size;
  if ( !(_DWORD)Size )
  {
    return 3221225507LL;
  }
  Src = 0;
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = (PERESOURCE *)PsReferencePrimaryToken(Process);
    v8 = v7;
    if ( v7 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(v7[6], 1u);
      v10 = v8[183];
      if ( v10 )
      {
        OwnerThread = v10->OwnerEntry.OwnerThread;
        if ( OwnerThread )
        {
          Src = *(_DWORD *)(OwnerThread + 32);
        }
      }
      ExReleaseResourceLite(v8[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObjectWithTag(v8, 'tlfD');
    }
  }
  memset_0(a2, 0, v3);
  if ( (unsigned int)v3 >= 4 )
  {
    LODWORD(v3) = 4;
  }
  memmove(a2, &Src, (unsigned int)v3);
  return 0LL;
}
