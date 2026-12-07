/*
 * XREFs of SeQueryUserSidToken
 * Callers:
 *     ExpWnfQueryCurrentUserSID
 *     MiFindProcessImageHotPatchRecord
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 */

__int64 __fastcall SeQueryUserSidToken(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v9; // ebp
  const void **v10; // rax
  unsigned int v11; // ebx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v9 = -1073741789;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  v10 = *(const void ***)(a1 + 152);
  v11 = 4 * *((unsigned __int8 *)*v10 + 1) + 8;
  if ( a3 >= v11 )
  {
    memmove(a2, *v10, v11);
    v9 = 0;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  result = v9;
  if ( a4 )
  {
    *a4 = v11;
  }
  return result;
}
