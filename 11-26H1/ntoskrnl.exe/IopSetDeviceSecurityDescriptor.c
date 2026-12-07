/*
 * XREFs of IopSetDeviceSecurityDescriptor
 * Callers:
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptors
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceSecurityDescriptor
 *     ObLogSecurityDescriptor
 *     RtlpSetSecurityObject
 */

__int64 __fastcall IopSetDeviceSecurityDescriptor(__int64 a1, unsigned int *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r13
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int64 *v11; // rbx
  int v12; // edi
  unsigned int v13; // edx
  __int64 v15[11]; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+A0h] [rbp+8h] BYREF

  v5 = a5;
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  for ( v15[0] = 0LL; ; ObDereferenceSecurityDescriptor(v15[0], 1u) )
  {
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
    v11 = *(volatile signed __int64 **)(a1 + 272);
    if ( v11 && _InterlockedExchangeAdd64(v11 - 3, 1uLL) <= 0 )
    {
      __fastfail(0xEu);
    }
    ExReleaseResourceLite(&IopSecurityResource);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    P = (PVOID)v11;
    if ( !v11 )
    {
      break;
    }
    v12 = RtlpSetSecurityObject(0LL, *a2, a3, (char **)&P, 0, a4, v5, 0LL);
    if ( v12 < 0 || (v12 = ObLogSecurityDescriptor(P, v15, 1u), ExFreePoolWithTag(P, 0), v12 < 0) )
    {
      v13 = 1;
      goto LABEL_10;
    }
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&IopSecurityResource, 1u);
    if ( *(volatile signed __int64 **)(a1 + 272) == v11 )
    {
      *(_QWORD *)(a1 + 272) = v15[0];
      *(_DWORD *)(*(_QWORD *)(a1 + 312) + 32LL) &= ~0x800u;
      ExReleaseResourceLite(&IopSecurityResource);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      v13 = 2;
LABEL_10:
      ObDereferenceSecurityDescriptor((__int64)v11, v13);
      return (unsigned int)v12;
    }
    ExReleaseResourceLite(&IopSecurityResource);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    ObDereferenceSecurityDescriptor((__int64)v11, 1u);
  }
  return (unsigned int)-1073741609;
}
