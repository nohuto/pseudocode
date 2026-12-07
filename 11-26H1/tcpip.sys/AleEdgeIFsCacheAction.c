/*
 * XREFs of AleEdgeIFsCacheAction
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimOptionalReauthorizeConnection
 * Callees:
 *     AlepEdgeIFCacheAction
 *     WfpAllocateFromPerProcessorLookasideList
 *     WPP_SF_sd
 */

__int64 __fastcall AleEdgeIFsCacheAction(
        char *SpinLock,
        KSPIN_LOCK a2,
        int a3,
        int a4,
        char a5,
        int a6,
        unsigned int a7)
{
  __int64 result; // rax
  bool v8; // zf
  PKSPIN_LOCK v13; // rsi
  __int64 v14; // rbp
  _BYTE *Pool2; // r13
  __int64 v16; // rdi
  __int64 v17; // rcx
  const char *v18; // r8
  _BYTE *v19; // rax
  char v20; // al
  unsigned __int8 v21; // si
  PKSPIN_LOCK v22; // r8
  char *v23; // rcx
  _BYTE *v24; // r9
  PKSPIN_LOCK v25; // rdx
  unsigned int *v26; // r10
  PKSPIN_LOCK v27; // rdi
  _QWORD *v28; // rax
  KSPIN_LOCK *v29; // rcx
  char v30; // r8
  KSPIN_LOCK *v31; // rcx
  char v32; // al
  void *v33; // rdi
  __int64 v34; // [rsp+20h] [rbp-58h]
  unsigned int v35; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  KSPIN_LOCK *v37; // [rsp+80h] [rbp+8h] BYREF

  result = 0LL;
  v8 = (SpinLock[328] & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v8 )
  {
    return result;
  }
  v13 = (PKSPIN_LOCK)(SpinLock + 304);
  if ( gAleDebugEnabled )
  {
    v14 = 22LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x16uLL, 'LelA');
    if ( Pool2 )
    {
      v16 = 0LL;
      v17 = 2147483646LL;
      v18 = "AleEdgeIFsCacheAction";
      v19 = Pool2;
      do
      {
        if ( !v17 || !*v18 )
        {
          *v19 = 0;
          goto LABEL_29;
        }
        *v19++ = *v18++;
        --v17;
        --v14;
      }
      while ( v14 );
      *(v19 - 1) = 0;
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
        LODWORD(v34) = -2147024774;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpStringCchCopyA",
          v34);
      }
    }
    else
    {
      v16 = -1073741801LL;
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
        LODWORD(v34) = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v34);
      }
    }
  }
  else
  {
    v16 = 0LL;
    Pool2 = 0LL;
  }
LABEL_29:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v8 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v8 && !v16 )
  {
    *((_QWORD *)SpinLock + 3) = Pool2;
  }
  if ( *((_DWORD *)SpinLock + 84) != a6 )
  {
    goto LABEL_60;
  }
  if ( *v13 )
  {
    if ( *v13 == a2 )
    {
      v22 = (PKSPIN_LOCK)(SpinLock + 320);
      v23 = SpinLock + 321;
      v24 = SpinLock + 321;
      v25 = (PKSPIN_LOCK)(SpinLock + 320);
      v26 = (unsigned int *)(SpinLock + 324);
    }
    else
    {
      v27 = (PKSPIN_LOCK)(SpinLock + 312);
      v28 = (_QWORD *)*((_QWORD *)SpinLock + 39);
      if ( !v28 )
      {
LABEL_47:
        v37 = 0LL;
        goto LABEL_48;
      }
      while ( 1 )
      {
        v13 = v28 - 1;
        if ( *(v28 - 1) == a2 )
        {
          break;
        }
        v28 = (_QWORD *)*v28;
        if ( !v28 )
        {
          goto LABEL_47;
        }
      }
      v22 = v28 + 1;
      v23 = (char *)v28 + 9;
      v24 = (char *)v28 + 9;
      v25 = v28 + 1;
      v26 = (unsigned int *)v28 + 3;
    }
    v37 = v13;
    if ( v13 )
    {
      v32 = a5;
      if ( a3 == 1 )
      {
        *(_BYTE *)v22 = a5;
        if ( a4 == 1 )
        {
          *v23 = v32;
          v21 = 1;
          *v26 = a7;
          goto LABEL_61;
        }
      }
      else
      {
        *v24 = a5;
        if ( a3 == a4 )
        {
          *(_BYTE *)v25 = v32;
        }
      }
      v21 = 1;
      *v26 = a7;
      goto LABEL_61;
    }
    v27 = (PKSPIN_LOCK)(SpinLock + 312);
LABEL_48:
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v37) )
    {
      v29 = v37;
      if ( v37 )
      {
        v30 = a5;
        *(_OWORD *)v37 = 0LL;
        v29[2] = 0LL;
        v35 = a7;
        *v29 = a2;
        AlepEdgeIFCacheAction((__int64)v29, a3, v30, a3 == a4, v35);
        ++v31;
        v21 = 1;
        *v31 = *v27;
        *v27 = (KSPIN_LOCK)v31;
        goto LABEL_61;
      }
    }
LABEL_60:
    v21 = 0;
    goto LABEL_61;
  }
  v20 = a5;
  *v13 = a2;
  if ( a3 != 1 )
  {
    SpinLock[321] = v20;
    if ( a3 == a4 )
    {
      SpinLock[320] = v20;
    }
    goto LABEL_41;
  }
  SpinLock[320] = v20;
  if ( a4 != 1 )
  {
LABEL_41:
    v21 = 1;
    *((_DWORD *)SpinLock + 81) = a7;
    goto LABEL_61;
  }
  SpinLock[321] = v20;
  v21 = 1;
  *((_DWORD *)SpinLock + 81) = a7;
LABEL_61:
  v8 = gAleDebugEnabled == 1;
  v33 = 0LL;
  *((_QWORD *)SpinLock + 2) = 0LL;
  if ( v8 )
  {
    v33 = (void *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
    }
  }
  return v21;
}
