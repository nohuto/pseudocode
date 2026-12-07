/*
 * XREFs of AlpcpQuerySidToken
 * Callers:
 *     AlpcpQuerySidMessage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall AlpcpQuerySidToken(__int64 a1, volatile void *a2, unsigned int a3, unsigned int *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v9; // rdx
  unsigned int v10; // ebx
  char PreviousMode; // si
  _BYTE Source[80]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(Source, 0, 0x44uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  v9 = **(unsigned __int8 ***)(a1 + 152);
  v10 = 4 * v9[1] + 8;
  if ( v10 <= 0x44 )
  {
    memmove(Source, v9, v10);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegion();
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a4 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(a4, v10);
    }
    else
    {
      *a4 = v10;
    }
  }
  if ( v10 <= a3 )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(a2, Source, v10);
    }
    else
    {
      RtlCopyVolatileMemory(a2, Source, v10);
    }
  }
  return a3 < v10 ? 0xC0000023 : 0;
}
