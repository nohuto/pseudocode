/*
 * XREFs of NtFlipObjectQueryEndpointConnected
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectQueryEndpointConnected(HANDLE Handle, int a2, volatile void *a3)
{
  unsigned __int64 *v6; // rsi
  NTSTATUS v7; // edi
  unsigned __int64 *v8; // r14
  int v10; // r14d
  int Source; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  if ( Handle && a3 )
  {
    KeEnterCriticalRegion();
    v6 = 0LL;
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(Handle, 0, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
    if ( v7 >= 0 )
    {
      v8 = (unsigned __int64 *)Object;
      if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 4 )
      {
        v6 = v8;
      }
      else
      {
        ObfDereferenceObject(v8);
        v7 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    if ( v7 >= 0 )
    {
      v7 = CPushLock::AcquireLockExclusive(v6 + 5);
      v10 = 0;
      if ( v7 >= 0 )
      {
        LOBYTE(v10) = *(unsigned __int64 *)((char *)v6 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 80) != 0;
        CPushLock::ReleaseLock(v6 + 5);
      }
    }
    else
    {
      v6 = 0LL;
      v10 = 0;
    }
    if ( v7 >= 0 )
    {
      Source = v10;
      RtlCopyToUser(a3, &Source, 4uLL);
    }
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
