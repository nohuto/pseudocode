/*
 * XREFs of PiDqSameUserHive
 * Callers:
 *     PiDqQueryApplyObjectEvent
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     RtlEqualSid
 */

__int64 __fastcall PiDqSameUserHive(__int64 *a1, __int64 *a2, BOOLEAN *a3)
{
  __int64 v6; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rbx
  struct _KTHREAD *v11; // rax
  unsigned __int8 *v12; // rdx
  unsigned int v13; // eax
  _BYTE Sid2[80]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE Sid1[80]; // [rsp+70h] [rbp-78h] BYREF

  memset_0(Sid1, 0, 0x44uLL);
  memset_0(Sid2, 0, 0x44uLL);
  v6 = *a1;
  if ( !*a1 )
  {
    v6 = a1[2];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 48), 1u);
  v8 = **(unsigned __int8 ***)(v6 + 152);
  v9 = 4 * v8[1] + 8;
  if ( v9 <= 0x44 )
  {
    memmove(Sid1, v8, v9);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 48));
  KeLeaveCriticalRegion();
  v10 = *a2;
  if ( !*a2 )
  {
    v10 = a2[2];
  }
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 48), 1u);
  v12 = **(unsigned __int8 ***)(v10 + 152);
  v13 = 4 * v12[1] + 8;
  if ( v13 <= 0x44 )
  {
    memmove(Sid2, v12, v13);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 48));
  KeLeaveCriticalRegion();
  *a3 = RtlEqualSid(Sid1, Sid2);
  return 0LL;
}
