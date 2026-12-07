/*
 * XREFs of WfpIsOffloadPossibleEx
 * Callers:
 *     InetInspectOffload
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IpNlpDereferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectAcquireNexthopInterface
 *     IPSecLsoOffloadDisabled
 *     IPsecSaOnConnectionOffloaded
 *     WfpAleInitializeEpochContext
 *     WfpIsLayerOffloadPossible
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        unsigned int **a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v9; // r12
  __int64 IsLayerOffloadPossible; // rdi
  volatile signed __int64 *v11; // rsi
  PKSPIN_LOCK v12; // r15
  void *v13; // rbp
  _BYTE *v16; // rbx
  char IsLsoOffloadPossibleV4; // al
  unsigned __int16 v19; // dx
  char v20; // al
  unsigned __int16 v21; // dx
  __int64 v22; // rax
  unsigned __int16 v23; // dx
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  char v26; // cl
  bool v27; // al
  __int64 v28; // rax
  volatile signed __int64 *v29; // [rsp+60h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  int v31; // [rsp+C8h] [rbp+10h] BYREF
  __int16 v32; // [rsp+D8h] [rbp+20h]

  v32 = a4;
  v9 = a7;
  IsLayerOffloadPossible = 0LL;
  v11 = 0LL;
  v31 = 0;
  v12 = 0LL;
  v29 = 0LL;
  v13 = 0LL;
  if ( !a7 )
  {
    v28 = IppInspectAcquireNexthopInterface(a6, (__int64 *)&v29);
    v11 = v29;
    v13 = (void *)v28;
    v9 = (__int64)v29;
  }
  v16 = a9;
  a9[2] = 9;
  if ( a2 == 2 )
  {
    IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
  }
  else
  {
    if ( a2 != 23 )
    {
      goto LABEL_15;
    }
    IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
  }
  if ( IsLsoOffloadPossibleV4 )
  {
    v16[2] |= 1u;
    goto LABEL_7;
  }
LABEL_15:
  if ( !SpinLock || *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    goto LABEL_17;
  }
  if ( (SpinLock[6] & 0x1000) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "WfpGetEpochContext");
    _m_prefetchw(SpinLock + 6);
    v24 = *((_DWORD *)SpinLock + 12);
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 12, v24 | 0x1000, v24);
    }
    while ( v25 != v24 );
    if ( (v24 & 0x1000) == 0 )
    {
      WfpAleInitializeEpochContext(a2, 6, 0, 0, 0, (__int64)(SpinLock + 45));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  v12 = SpinLock + 45;
  if ( SpinLock != (PKSPIN_LOCK)-360LL && (KfdGetOffloadEpoch((__int64)&v31), *((_DWORD *)SpinLock + 105) == v31) )
  {
    v26 = *((_BYTE *)SpinLock + 428);
    v16[2] = v26;
    if ( (SpinLock[25] & 0x800) != 0 && (*((_BYTE *)SpinLock + 428) & 8) != 0 )
    {
      v16[2] = v26 | 1;
    }
    else if ( (*((_BYTE *)SpinLock + 428) & 2) != 0 )
    {
      if ( v16[1]
        && !IPSecLsoOffloadDisabled()
        && (v27 = IPsecSaOnConnectionOffloaded(a2, a6, &a8, v32, a5, (__int64)SpinLock, SpinLock[54], SpinLock[55]),
            v26 = v16[2],
            v27) )
      {
        v16[2] = v26 | 5;
      }
      else
      {
        v16[2] = v26 & 0xFA;
      }
    }
  }
  else
  {
LABEL_17:
    v19 = 16;
    if ( a2 != 2 )
    {
      v19 = 18;
    }
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v19,
                               16,
                               6LL,
                               v32,
                               a5,
                               a6,
                               v9,
                               &a8,
                               (__int64)SpinLock,
                               0,
                               v16);
    if ( !IsLayerOffloadPossible )
    {
      v20 = v16[2];
      if ( (v20 & 1) != 0 && (v20 & 8) != 0 )
      {
        v21 = 4;
        if ( a2 != 2 )
        {
          v21 = 6;
        }
        v22 = WfpIsLayerOffloadPossible(
                a2,
                v21,
                10,
                6LL,
                v32,
                a5,
                a6,
                v9,
                &a8,
                (__int64)SpinLock,
                IsLayerOffloadPossible,
                v16);
        IsLayerOffloadPossible = v22;
        if ( !v22 && (v16[2] & 8) != 0 )
        {
          v23 = 71;
          if ( a2 == 2 )
          {
            v23 = 70;
          }
          IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                     a2,
                                     v23,
                                     12,
                                     6LL,
                                     v32,
                                     a5,
                                     a6,
                                     v9,
                                     &a8,
                                     (__int64)SpinLock,
                                     v22,
                                     v16);
        }
      }
    }
  }
LABEL_7:
  if ( v13 )
  {
    IppDereferenceInterface(v13);
  }
  if ( v11 )
  {
    IpNlpDereferenceNextHop(v11);
  }
  if ( !IsLayerOffloadPossible && v12 )
  {
    *((_DWORD *)v12 + 15) = v31;
    *((_BYTE *)v12 + 68) = v16[2];
  }
  return (unsigned int)IsLayerOffloadPossible;
}
