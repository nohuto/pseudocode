/*
 * XREFs of NtAlpcDeleteSectionView
 * Callers:
 *     DifNtAlpcDeleteSectionViewWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpEnumerateResourcesPort
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcDeleteSectionView(HANDLE PortHandle, ULONG Flags, PVOID ViewBase)
{
  struct _KTHREAD *CurrentThread; // rax
  signed int v5; // ebx
  struct _KLOCK_ENTRIES *v6; // r9
  PVOID v7; // rsi
  unsigned __int64 *v8; // rbx
  void *v9; // rdx
  AutoBoost *v10; // rdi
  __int64 v11; // r8
  int v12; // edi
  ULONG_PTR v13; // rdi
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  *(_OWORD *)BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    v5 = -1073741811;
  }
  else
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v7 = Object;
      BugCheckParameter2[1] = 0LL;
      BugCheckParameter2[0] = (ULONG_PTR)ViewBase;
      v8 = (unsigned __int64 *)((char *)Object + 352);
      do
      {
        v10 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v6);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v8, 0, v10, (struct _KLOCK_ENTRIES *)v8);
        }
        if ( v10 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v10, v9);
          }
          else
          {
            *((_BYTE *)v10 + 10) = 1;
          }
        }
        v12 = AlpcpEnumerateResourcesPort((__int64)v7, (__int64)v9, v11, (struct _KLOCK_ENTRIES *)BugCheckParameter2);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
      }
      while ( v12 == -1073741267 );
      v13 = BugCheckParameter2[1];
      if ( BugCheckParameter2[1] )
      {
        v5 = AlpcpDeleteView(BugCheckParameter2[1]) == 0 ? 0xC0000056 : 0;
        AlpcpDereferenceBlobEx(v13, 1);
      }
      else
      {
        v5 = -1073741503;
      }
      ObfDereferenceObject(v7);
    }
  }
  KeLeaveCriticalRegion();
  return v5;
}
