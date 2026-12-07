/*
 * XREFs of AleEdgeIFsIsProfileCrossing
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 */

__int64 __fastcall AleEdgeIFsIsProfileCrossing(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 result; // rax
  bool v4; // zf
  unsigned __int8 v8; // bp
  __int64 v9; // r14
  _BYTE *v10; // rsi
  PKSPIN_LOCK i; // rax
  __int64 v12; // r8
  void *v13; // rsi
  __int64 v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v16; // [rsp+90h] [rbp+8h] BYREF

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
      v16 = 0LL;
      if ( gAleDebugEnabled )
      {
        v14 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v16);
        v10 = v16;
        v9 = v14;
        if ( !v14 )
        {
          WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 0x1CuLL, v16);
        }
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
      {
        ;
      }
      v4 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v4 && !v9 )
      {
        SpinLock[3] = (KSPIN_LOCK)v10;
      }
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
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v12, SpinLock, *(i - 1), v12, a2);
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
        {
          ExFreePoolWithTag(v13, 0);
        }
      }
    }
    else if ( a2 == *((_DWORD *)SpinLock + 83) )
    {
      return 0;
    }
    else
    {
      v8 = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, a3, SpinLock, 0LL, *((_DWORD *)SpinLock + 83), a2);
      }
    }
    return v8;
  }
  return result;
}
