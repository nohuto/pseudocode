/*
 * XREFs of KiAdjustUserIsolationDomainThread
 * Callers:
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     __security_check_cookie
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KiSetUserIsolationDomainThreadUnsafe
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall KiAdjustUserIsolationDomainThread(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  __int64 v6; // r12
  int v7; // eax
  __int64 v8; // rdi
  volatile __int64 *v9; // rsi
  int v10; // r15d
  char v11; // al
  unsigned __int64 v12; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  volatile __int64 *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v25; // rcx
  __int64 v26; // r14
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v29; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int64 *v30; // [rsp+58h] [rbp-A8h]
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v33)(); // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[33]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+1E8h] [rbp+E8h] BYREF

  v36 = a2;
  v4 = a2;
  memset_0(&v34, 0, 0x108uLL);
  v30 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !a3 )
  {
    v27 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v27);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v4 = v36;
  }
  v6 = *(_QWORD *)(a1 + 1816);
  if ( v6 == v4 )
  {
    goto LABEL_15;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v36);
    goto LABEL_15;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *(unsigned __int8 *)(a1 + 388);
        v8 = 0LL;
        v9 = 0LL;
        v10 = v7;
        if ( v7 == 1 )
        {
          break;
        }
        switch ( v7 )
        {
          case 2:
LABEL_51:
            v26 = *(unsigned int *)(a1 + 536);
            if ( (int)v26 >= 0 )
            {
              v8 = KiProcessorBlock[v26];
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (_QWORD *)&v28 + 1);
              if ( a1 == *(_QWORD *)(v8 + 8) )
              {
                goto LABEL_12;
              }
              if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v26 )
              {
                __fastfail(0x4Au);
              }
              goto LABEL_54;
            }
            break;
          case 3:
            v14 = *(unsigned int *)(a1 + 536);
            if ( (int)v14 >= 0 )
            {
              v8 = KiProcessorBlock[v14];
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (_QWORD *)&v28 + 1);
              if ( a1 == *(_QWORD *)(v8 + 16) )
              {
                goto LABEL_12;
              }
              if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v14 )
              {
                __fastfail(0x1Eu);
              }
              goto LABEL_54;
            }
            break;
          case 5:
            v11 = *(_BYTE *)(a1 + 112) & 7;
            if ( v11 == 1 || (unsigned __int8)(v11 - 3) <= 3u )
            {
              goto LABEL_12;
            }
            v10 = 2;
            goto LABEL_51;
          default:
            goto LABEL_12;
        }
      }
      v15 = *(unsigned int *)(a1 + 536);
      if ( (int)v15 < 0 )
      {
        break;
      }
      v8 = KiProcessorBlock[v15];
      KiAcquirePrcbLocksForIsolationUnit(v8, 0, (_QWORD *)&v28 + 1);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v15 )
      {
        goto LABEL_12;
      }
LABEL_54:
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v28 + 1);
    }
    v16 = (unsigned int)v15;
    LODWORD(v16) = v15 & 0x7FFFFFFF;
    v17 = KiProcessorBlock[v16];
    v9 = *(volatile __int64 **)(v17 + 36616);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v30 = *(volatile signed __int64 **)(v17 + 36616);
      *((_QWORD *)&v29 + 1) = 0LL;
      v18 = (_QWORD *)_InterlockedExchange64(v9, (__int64)&v29 + 8);
      if ( v18 )
      {
        KxWaitForLockOwnerShip((__int64)&v29 + 8, v18);
      }
    }
    else
    {
      v27 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v27);
        }
        while ( *v9 );
      }
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v15 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v29 + 8);
      v19 = *((_QWORD *)&v29 + 1);
      if ( *((_QWORD *)&v29 + 1) )
      {
LABEL_33:
        *((_QWORD *)&v29 + 1) = 0LL;
        v20 = (unsigned __int8)v30;
        v21 = (volatile __int64 *)(v19 + 8);
        if ( ((v20 ^ (unsigned __int8)_InterlockedExchange64(v21, (__int64)v30)) & 4) != 0 )
        {
          KeWakeAddressAll((unsigned __int64)v21, 2LL, 1LL, KiProcessorBlock);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v30, 0LL, (signed __int64)&v29 + 8) != (__int128 *)((char *)&v29 + 8) )
      {
        v19 = KxWaitForLockChainValid((__int64 *)&v29 + 1, 2LL, 1LL, KiProcessorBlock);
        goto LABEL_33;
      }
    }
    else
    {
      _InterlockedAnd64(v9, 0LL);
    }
  }
LABEL_12:
  *(_QWORD *)&v29 = v9;
  *(_QWORD *)&v28 = v8;
  if ( v10 != 2 )
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v36);
    goto LABEL_14;
  }
  v34 = 2097153LL;
  memset_0(v35, 0, 0x100uLL);
  v22 = *((_DWORD *)KiGlobalState + *(unsigned int *)(v8 + 36));
  v23 = v22 >> 6;
  if ( (unsigned __int16)v34 <= (unsigned int)v23 )
  {
    if ( WORD1(v34) > (unsigned int)v23 )
    {
      LOWORD(v34) = v23 + 1;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_41:
    v35[(unsigned int)v23] = v35[v23] | (1LL << (v22 & 0x3F));
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *((_QWORD *)&v31 + 1) = &v36;
  *(_QWORD *)&v31 = a1;
  v33 = KiIpiUpdateUserIsolationDomain;
  v32 = 0LL;
  KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v34, &v31, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v25, (__int64)KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
  }
  __writecr8(2uLL);
LABEL_14:
  KiReleaseThreadStateLock(v12, (__int64)&v28);
LABEL_15:
  if ( !a3 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return v6;
}
