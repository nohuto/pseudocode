/*
 * XREFs of NtQueryCompositionSurfaceStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceStatistics(HANDLE Handle, volatile void *Destination)
{
  unsigned __int64 *v4; // rdi
  NTSTATUS Stats; // ebx
  unsigned __int64 *v6; // rsi
  unsigned __int64 *v7; // rsi
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v9; // rcx
  PVOID Object; // [rsp+38h] [rbp-80h] BYREF
  _BYTE Source[80]; // [rsp+40h] [rbp-78h] BYREF

  memset(Source, 0, sizeof(Source));
  KeEnterCriticalRegion();
  v4 = 0LL;
  Object = 0LL;
  Stats = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  if ( Stats >= 0 )
  {
    v6 = (unsigned __int64 *)Object;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      Stats = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( Stats >= 0 )
  {
    v7 = 0LL;
    Stats = ObReferenceObjectByPointer(v4, 3u, g_pDxgkCompositionObjectType, 0);
    if ( Stats >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4 + 6, 0);
      Stats = 0;
      v7 = v4 + 5;
    }
    if ( Stats >= 0 )
    {
      Stats = CCompositionSurface::QueryStats((CCompositionSurface *)v7, (struct CSM_BUFFER_STATISTICS *)Source);
      CurrentThreadId = PsGetCurrentThreadId();
      v9 = v7 + 1;
      if ( CurrentThreadId == (HANDLE)v7[2] )
      {
        v7[2] = 0LL;
        ExReleasePushLockExclusiveEx(v9, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v9, 0);
      }
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v7 - 5);
    }
    ObfDereferenceObject(v4);
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Source, 0x50uLL);
  }
  else
  {
    Stats = STATUS_INVALID_PARAMETER;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Stats;
}
