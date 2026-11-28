/*
 * XREFs of AleEdgeIFsIsProfileCrossing @ 0x1400E13D0
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WPP_SF_qIDDd @ 0x140138128 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

__int64 __fastcall AleEdgeIFsIsProfileCrossing(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 result; // rax
  bool v4; // zf
  unsigned __int8 v8; // bp
  __int64 v9; // r14
  KSPIN_LOCK v10; // rsi
  PKSPIN_LOCK i; // rax
  __int64 v12; // r8
  void *v13; // rsi
  int v14; // eax
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  KSPIN_LOCK v17; // [rsp+90h] [rbp+8h] BYREF

  result = 0LL;
  v4 = (SpinLock[41] & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      v8 = 0;
      v9 = 0LL;
      v10 = 0LL;
      v17 = 0LL;
      if ( gAleDebugEnabled )
      {
        v15 = WfpPoolAllocNonPaged(28LL, 0x4C656C41u, (__int64 *)&v17);
        v10 = v17;
        v9 = v15;
        if ( !v15 )
          WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v17);
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v4 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v4 && !v9 )
        SpinLock[3] = v10;
      for ( i = SpinLock + 39; i; i = (PKSPIN_LOCK)*i )
      {
        if ( *(i - 1) == a3 )
        {
          v12 = *((unsigned int *)i + 3);
          if ( (_DWORD)v12 != a2 )
          {
            *((_BYTE *)i + 8) = 0;
            v8 = 1;
            *((_BYTE *)i + 9) = 0;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v12, SpinLock, *(i - 1), v12, a2);
            }
          }
          break;
        }
      }
      v4 = gAleDebugEnabled == 1;
      v13 = 0LL;
      SpinLock[2] = 0LL;
      if ( v4 )
      {
        v13 = (void *)SpinLock[3];
        SpinLock[3] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 )
      {
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
      }
    }
    else
    {
      v14 = *((_DWORD *)SpinLock + 83);
      if ( a2 == v14 )
      {
        return 0;
      }
      else
      {
        v8 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3, SpinLock, 0LL, v14, a2);
        }
      }
    }
    return v8;
  }
  return result;
}
