/*
 * XREFs of AleEdgeIFsLookupCachedAction
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     IsNewEdgeIF
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     WPP_SF_sd
 */

char __fastcall AleEdgeIFsLookupCachedAction(_BYTE *SpinLock, __int64 a2, int a3, int a4, _BYTE *a5)
{
  char result; // al
  bool v6; // zf
  char v11; // al
  char v12; // r14
  __int64 v13; // rsi
  _BYTE *Pool2; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  const char *v17; // r8
  _BYTE *v18; // rax
  char v19; // al
  _QWORD *v20; // rax
  void *v21; // rdi
  __int64 v22; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  result = 0;
  v6 = (SpinLock[328] & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v6 )
  {
    return result;
  }
  if ( *((_DWORD *)SpinLock + 84) == a4 && *((_QWORD *)SpinLock + 38) == a2 )
  {
    v11 = a3 == 1 ? SpinLock[320] : SpinLock[321];
    if ( v11 )
    {
      *a5 = v11;
      if ( *((_DWORD *)SpinLock + 84) == a4 )
      {
        return 1;
      }
    }
  }
  v12 = 0;
  if ( gAleDebugEnabled )
  {
    v13 = 29LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1DuLL, 'LelA');
    if ( Pool2 )
    {
      v15 = 0LL;
      v16 = 2147483646LL;
      v17 = "AleEdgeIFsLookupCachedAction";
      v18 = Pool2;
      do
      {
        if ( !v16 || !*v17 )
        {
          *v18 = 0;
          goto LABEL_37;
        }
        *v18++ = *v17++;
        --v16;
        --v13;
      }
      while ( v13 );
      *(v18 - 1) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "StringCchCopyA",
          -2147024774);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(v22) = -2147024774;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpStringCchCopyA",
          v22);
      }
    }
    else
    {
      v15 = -1073741801LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "ExAllocatePool2",
          -1073741801);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(v22) = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v22);
      }
    }
  }
  else
  {
    v15 = 0LL;
    Pool2 = 0LL;
  }
LABEL_37:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v6 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v6 && !v15 )
  {
    *((_QWORD *)SpinLock + 3) = Pool2;
  }
  if ( *((_DWORD *)SpinLock + 84) == a4 )
  {
    if ( *((_QWORD *)SpinLock + 38) == a2 )
    {
LABEL_44:
      if ( a3 == 1 )
      {
        v19 = SpinLock[320];
      }
      else
      {
        v19 = SpinLock[321];
      }
      if ( v19 )
      {
        v12 = 1;
        *a5 = v19;
      }
      goto LABEL_53;
    }
    v20 = (_QWORD *)*((_QWORD *)SpinLock + 39);
    if ( v20 )
    {
      while ( *(v20 - 1) != a2 )
      {
        v20 = (_QWORD *)*v20;
        if ( !v20 )
        {
          goto LABEL_53;
        }
      }
      goto LABEL_44;
    }
  }
LABEL_53:
  v21 = 0LL;
  *((_QWORD *)SpinLock + 2) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v21 = (void *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
  }
  return v12;
}
