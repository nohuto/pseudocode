/*
 * XREFs of PopPepUpdateIdleStateRefCount
 * Callers:
 *     PopPepClearDripsDeviceVetoMask
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepDeviceDState
 *     PopPepInitializeVetoMasks
 *     PopPepPlatformStateRegistered
 *     PopPepStartComponentIdleStateChangeActivity
 *     PopPepUnregisterDevice
 *     PopPepUpdateDripsDeviceVetoMask
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopDiagTraceFxVetoMaskUpdate
 *     PopFxBugCheck
 *     PopFxPlatformStateAvailable
 */

char __fastcall PopPepUpdateIdleStateRefCount(int a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 v9; // rdi
  unsigned __int8 CurrentIrql; // r12
  int v11; // eax
  unsigned int v12; // ebp
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rdx
  unsigned int v19; // r13d
  __int64 v20; // rbx
  int v21; // eax
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  unsigned __int8 v24; // bl
  __int64 v25; // rsi
  ULONG_PTR v26; // rbx
  signed __int32 v27; // eax
  char v29; // [rsp+30h] [rbp-158h]
  unsigned int v31; // [rsp+38h] [rbp-150h] BYREF
  ULONG_PTR BugCheckParameter2[32]; // [rsp+40h] [rbp-148h] BYREF

  v31 = 0;
  memset_0(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  v29 = 0;
  LODWORD(v9) = 0;
  CurrentIrql = 0;
  v11 = a1;
  if ( a3 )
  {
    v11 = a2;
  }
  v12 = v11 & (a1 ^ a2);
  if ( a4 )
  {
    if ( a5 == -1 )
    {
      v13 = (volatile signed __int32 *)(a4 + 184);
    }
    else
    {
      v13 = (volatile signed __int32 *)(a4 + 208LL * a5 + 384);
    }
    v14 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 48LL);
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
  }
  LOBYTE(v15) = PopDiagTraceFxVetoMaskUpdate(v14, a5, a1, a2, a3);
  v16 = PopPepPlatformState;
LABEL_6:
  v17 = 0xFFFFFFFFLL;
  while ( _BitScanForward(&v19, v12) )
  {
    v12 &= v12 - 1;
    v20 = 448LL * v19;
    if ( a3 )
    {
      v22 = *(_DWORD *)(v20 + v16 + 384);
      if ( v13 )
      {
        _InterlockedIncrement(v13);
      }
      if ( v22 <= 0
        || (v23 = v22,
            LODWORD(v15) = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + v16 + 384), v22 + 1, v22),
            v23 != (_DWORD)v15) )
      {
        v15 = (unsigned int)v9;
        LODWORD(v9) = v9 + 1;
        BugCheckParameter2[v15] = v20 + v16;
      }
    }
    else
    {
      if ( v13 )
      {
        v21 = _InterlockedDecrement(v13);
        if ( v21 < 0 )
        {
          PopFxBugCheck(0x668uLL, v20 + v16, v21, v12);
        }
      }
      LODWORD(v15) = _InterlockedDecrement((volatile signed __int32 *)(v20 + v16 + 384));
      if ( (int)v15 < 0x40000000 )
      {
        PopFxBugCheck(0x668uLL, v20 + v16, (int)v15, v12);
      }
      if ( (_DWORD)v15 == 0x40000000 )
      {
        if ( !v29 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v17) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
            v17 = 0xFFFFFFFFLL;
          }
          v29 = 1;
        }
        LODWORD(v15) = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + v16 + 384), -1, 0x40000000);
        if ( (_DWORD)v15 == 0x40000000 )
        {
          PopFxPlatformStateAvailable(v19, 1);
          LODWORD(v15) = *(_DWORD *)(v20 + v16 + 384);
          if ( (_DWORD)v15 != -1 )
          {
            PopFxBugCheck(0x669uLL, v20 + v16, *(int *)(v20 + v16 + 384), 0LL);
          }
          *(_DWORD *)(v20 + v16 + 384) = 0;
          goto LABEL_6;
        }
      }
    }
  }
  if ( (_DWORD)v9 )
  {
    v24 = KeGetCurrentIrql();
    if ( v24 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v17) = 2;
      KiRaiseIrqlProcessIrqlFlags(v24, v17);
    }
    CurrentIrql = v24;
    while ( 1 )
    {
      KeYieldProcessorEx(&v31);
      v25 = 0LL;
      do
      {
        v26 = BugCheckParameter2[v25];
        v27 = *(_DWORD *)(v26 + 384);
        if ( v27 <= 0 )
        {
          if ( !v27 && !_InterlockedCompareExchange((volatile signed __int32 *)(v26 + 384), -1, 0) )
          {
            PopFxPlatformStateAvailable((__int64)(v26 - v16) / 448, 0);
            if ( *(_DWORD *)(v26 + 384) != -1 )
            {
              PopFxBugCheck(0x669uLL, v26, *(int *)(v26 + 384), 0LL);
            }
            *(_DWORD *)(v26 + 384) = 1073741825;
LABEL_50:
            v9 = (unsigned int)(v9 - 1);
            BugCheckParameter2[v25] = BugCheckParameter2[v9];
            continue;
          }
        }
        else if ( v27 == _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 384), v27 + 1, v27) )
        {
          goto LABEL_50;
        }
        v25 = (unsigned int)(v25 + 1);
      }
      while ( (unsigned int)v25 < (unsigned int)v9 );
      if ( !(_DWORD)v9 )
      {
LABEL_40:
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        }
        LOBYTE(v15) = CurrentIrql;
        __writecr8(CurrentIrql);
        return v15;
      }
    }
  }
  if ( v29 )
  {
    goto LABEL_40;
  }
  return v15;
}
