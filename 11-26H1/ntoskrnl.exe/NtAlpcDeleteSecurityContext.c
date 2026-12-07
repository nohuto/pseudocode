/*
 * XREFs of NtAlpcDeleteSecurityContext
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDestroyBlob
 *     AlpcReferenceBlobByHandle
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcDeleteSecurityContext(HANDLE PortHandle, ULONG Flags, ALPC_HANDLE ContextHandle)
{
  struct _KTHREAD *CurrentThread; // rax
  int v4; // ebx
  int v5; // edi
  PVOID v6; // rbp
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rbx
  signed __int64 v9; // rax
  bool v10; // cc
  ULONG_PTR v11; // rax
  signed __int64 v12; // rsi
  ULONG_PTR BugCheckParameter4; // rsi
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (int)ContextHandle;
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
      v6 = Object;
      v7 = AlpcReferenceBlobByHandle(*((_QWORD *)Object + 2) + 40LL, v4, AlpcSecurityType);
      v8 = v7;
      if ( v7 )
      {
        if ( v6 == *(PVOID *)(v7 + 24) )
        {
          if ( AlpcpDeleteBlob(v7) )
          {
            v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 - 24), 0xFFFFFFFFFFFFFFFFuLL);
            v10 = v9 <= 1;
            v11 = v9 - 1;
            if ( v10 )
            {
              if ( v11 )
              {
                KeBugCheckEx(0x18u, 0LL, v8, 0x21uLL, v11);
              }
              AlpcpDestroyBlob(v8, 0);
            }
          }
          else
          {
            v5 = -1073741738;
          }
        }
        else
        {
          v5 = -1073741790;
        }
        v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 - 24), 0xFFFFFFFFFFFFFFFFuLL);
        v10 = v12 <= 1;
        BugCheckParameter4 = v12 - 1;
        if ( v10 )
        {
          if ( BugCheckParameter4 )
          {
            KeBugCheckEx(0x18u, 0LL, v8, 0x21uLL, BugCheckParameter4);
          }
          AlpcpDestroyBlob(v8, 0);
        }
      }
      else
      {
        v5 = -1073741816;
      }
      ObfDereferenceObject(v6);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
