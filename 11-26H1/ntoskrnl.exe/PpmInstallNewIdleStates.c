/*
 * XREFs of PpmInstallNewIdleStates
 * Callers:
 *     PpmIdleInstallDefaultStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAddProcessorAffinityEx
 *     KxReleaseSpinLock
 *     memset_0
 *     PpmDeepestHardwareIdleState
 *     PpmIdleIsStateDisabled
 *     PpmResetIdlePolicy
 */

__int64 __fastcall PpmInstallNewIdleStates(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // edi
  int v9; // esi
  unsigned int i; // ecx
  int v11; // eax
  unsigned int v12; // r14d
  unsigned int v13; // eax
  _DWORD *Pool2; // rax
  __int64 v15; // rbx
  char *v16; // r12
  int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // r14d
  __int64 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r10
  unsigned int *v24; // rcx
  char *v25; // rax
  __int64 *v26; // r13
  __int64 v27; // rsi
  bool v28; // zf
  unsigned int j; // edx
  __int64 v30; // rcx
  _DWORD *v31; // rbp
  unsigned int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  char v39; // [rsp+20h] [rbp-178h]
  int v40; // [rsp+24h] [rbp-174h]
  unsigned int v41; // [rsp+24h] [rbp-174h]
  __int64 v43; // [rsp+28h] [rbp-170h]
  unsigned int v44; // [rsp+30h] [rbp-168h]
  __int64 v46; // [rsp+40h] [rbp-158h] BYREF
  char v47[264]; // [rsp+48h] [rbp-150h] BYREF

  memset_0(&v46, 0, 0x108uLL);
  v6 = a1 + 35008;
  if ( a3 == 1 && *(_QWORD *)v6 )
  {
    return 0;
  }
  else
  {
    if ( *(_QWORD *)v6 )
    {
      v39 = *(_BYTE *)(*(_QWORD *)v6 + 1LL);
    }
    else
    {
      v39 = 0;
    }
    v8 = *(_DWORD *)(a2 + 96);
    if ( v8 )
    {
      v9 = 0;
      for ( i = 0; i < v8; ++i )
      {
        v11 = v9 + 1;
        if ( (*(_DWORD *)(32LL * i + a2 + 104) & 0x100) != 0 )
        {
          v11 = v9;
        }
        v9 = v11;
      }
      v40 = 24 * v11;
      v12 = (24 * v11 + 1380 * v8 + 1111) & 0xFFFFFFF8;
      if ( PpmIdleVetoList )
      {
        v13 = v12 + ((*((_DWORD *)PpmIdleVetoList + 1) * v8) << 6);
      }
      else
      {
        v13 = (24 * v11 + 1380 * v8 + 1111) & 0xFFFFFFF8;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'iMPP');
      v15 = (__int64)Pool2;
      if ( Pool2 )
      {
        v16 = 0LL;
        v17 = 352 * v8;
        v44 = 352 * v8 + v40 + 1056;
        v41 = v40 + 1376 * v8 + 1096;
        Pool2[11] = a3;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 56);
        *(_BYTE *)Pool2 = *(_BYTE *)(a2 + 19);
        *((_BYTE *)Pool2 + 2) = *(_BYTE *)(a2 + 16);
        *((_BYTE *)Pool2 + 16) = *(_BYTE *)(a2 + 18);
        Pool2[15] = 0;
        Pool2[10] = v8;
        *((_QWORD *)Pool2 + 77) = *(_QWORD *)(a2 + 24);
        *((_QWORD *)Pool2 + 78) = *(_QWORD *)(a2 + 32);
        *((_QWORD *)Pool2 + 79) = *(_QWORD *)(a2 + 40);
        *((_QWORD *)Pool2 + 76) = *(_QWORD *)(a2 + 64);
        *((_QWORD *)Pool2 + 75) = *(_QWORD *)(a2 + 48);
        *((_QWORD *)Pool2 + 80) = *(_QWORD *)(a2 + 72);
        *((_QWORD *)Pool2 + 81) = *(_QWORD *)(a2 + 80);
        *((_QWORD *)Pool2 + 82) = *(_QWORD *)(a2 + 88);
        *((_QWORD *)Pool2 + 83) = *(_QWORD *)(a2 + 8);
        *((_QWORD *)Pool2 + 131) = Pool2 + 260;
        Pool2[258] = 1;
        if ( v9 )
        {
          Pool2[250] = v9;
          *((_QWORD *)Pool2 + 126) = (char *)Pool2 + (unsigned int)(v17 + 1056);
          v16 = (char *)&Pool2[6 * v9] + (unsigned int)(v17 + 1056);
        }
        *((_QWORD *)Pool2 + 9) = 2097184LL;
        memset_0(Pool2 + 20, 0, 0x100uLL);
        v18 = v12;
        v19 = 0;
        v20 = v15 + v18;
        do
        {
          v21 = 352LL * v19;
          v43 = 32LL * v19;
          *(_OWORD *)(v15 + v21 + 1320) = *(_OWORD *)(v43 + a2 + 120);
          *(_QWORD *)(v15 + v21 + 1056) = 2097153LL;
          memset_0((void *)(v15 + v21 + 1064), 0, 0x100uLL);
          *(_BYTE *)(v15 + v21 + 1392) = (*(_DWORD *)(v43 + a2 + 104) >> 3) & 0xF;
          *(_BYTE *)(v15 + v21 + 1394) = *(_BYTE *)(v43 + a2 + 104) & 1;
          *(_BYTE *)(v15 + v21 + 1395) = (*(_DWORD *)(v43 + a2 + 104) & 4) != 0;
          *(_BYTE *)(v15 + v21 + 1396) = (*(_DWORD *)(v43 + a2 + 104) & 2) != 0;
          if ( *(int *)(v43 + a2 + 104) < 0 )
          {
            *(_DWORD *)(v15 + v21 + 1348) = 1;
            *(_BYTE *)(v15 + v21 + 1393) = 1;
          }
          *(_BYTE *)(v15 + v21 + 1397) = (*(_DWORD *)(v43 + a2 + 104) & 0x80) != 0;
          *(_BYTE *)(v15 + v21 + 1398) = BYTE1(*(_DWORD *)(v43 + a2 + 104)) & 1;
          *(_BYTE *)(v15 + v21 + 1399) = (*(_DWORD *)(v43 + a2 + 104) & 0x40000000) != 0;
          *(_DWORD *)(v15 + v21 + 1336) = *(_DWORD *)(v43 + a2 + 108);
          *(_DWORD *)(v15 + v21 + 1344) = *(_DWORD *)(v43 + a2 + 116);
          *(_DWORD *)(v15 + v21 + 1340) = *(_DWORD *)(v43 + a2 + 112);
          *(_BYTE *)(v15 + v21 + 1400) = (*(_DWORD *)(v43 + a2 + 104) & 0x200) != 0;
          v22 = v21 + v15 + 1360;
          *(_QWORD *)(v15 + v21 + 1368) = v22;
          *(_QWORD *)(v15 + v21 + 1360) = v22;
          if ( PpmIdleIsStateDisabled(1, v19) )
          {
            *(_DWORD *)(v21 + v15 + 1352) = 0x80000000;
          }
          v24 = (unsigned int *)PpmIdleVetoList;
          if ( PpmIdleVetoList )
          {
            *(_DWORD *)(v15 + v21 + 1380) = *((_DWORD *)PpmIdleVetoList + 1);
            *(_QWORD *)(v15 + v21 + 1384) = v20;
            v20 += (unsigned __int64)v24[1] << 6;
          }
          if ( v16 && (*(_DWORD *)(v23 + a2 + 104) & 0x100) == 0 )
          {
            v25 = v16;
            v16 -= 24;
            *(v25 - 23) = 1;
            *((_DWORD *)v25 - 5) = v19;
          }
          ++v19;
        }
        while ( v19 < v8 );
        v26 = (__int64 *)(a1 + 35008);
        v27 = v15 + v44;
        v28 = PpmIdleVetoList == 0LL;
        *(_QWORD *)(v15 + 984) = v15 + v41;
        *(_DWORD *)v27 = v8;
        if ( !v28 )
        {
          for ( j = 0; j < v8; ++j )
          {
            v30 = j;
            *(_QWORD *)(v27 + (v30 << 10) + 224) = v15 + 1352 + 352 * v30;
          }
        }
        KeAcquireSpinLockAtDpcLevel(&PpmIdleVetoLock);
        v31 = (_DWORD *)*v26;
        *v26 = v15;
        KxReleaseSpinLock(&PpmIdleVetoLock);
        if ( v39 )
        {
          *(_DWORD *)(v15 + 36) = v31[9];
        }
        if ( !v31 || (v32 = v31[6], v32 >= v8) )
        {
          v32 = 0;
        }
        *(_DWORD *)(v15 + 24) = v32;
        *(_BYTE *)(v15 + 1) = v39;
        v33 = *(_QWORD *)(a1 + 35016);
        *(_QWORD *)(a1 + 35016) = v27;
        if ( v33 )
        {
          v34 = *(_QWORD *)(v33 + 24);
          *(_QWORD *)(v27 + 24) = v34;
          if ( *(_DWORD *)v33 )
          {
            v35 = 0;
            do
            {
              v36 = v35++;
              v34 += *(_QWORD *)(v33 + (v36 << 10) + 40);
              *(_QWORD *)(v27 + 24) = v34;
            }
            while ( v35 < *(_DWORD *)v33 );
          }
        }
        else
        {
          *(_QWORD *)(v27 + 24) = KeMaximumIncrement * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 652LL);
        }
        PpmResetIdlePolicy((__int64)v26);
        if ( v33 )
        {
          *(_DWORD *)(v27 + 8) = *(_DWORD *)(v33 + 8) + 1;
        }
        v46 = 2097153LL;
        memset_0(v47, 0, 0x100uLL);
        KeAddProcessorAffinityEx((unsigned __int16 *)&v46, *(_DWORD *)(a1 + 36));
        LOBYTE(v37) = PpmDeepestHardwareIdleState(v15);
        guard_dispatch_icall_no_overrides(v37, &v46);
        if ( *(_DWORD *)(v15 + 44) != 1 && *(_BYTE *)v15 )
        {
          PpmIdleDurationExpirationTimeout = (unsigned int)(10000 * PpmIdleDurationExpirationTimeoutMs);
        }
        v7 = 0;
        if ( !*(_QWORD *)(a1 + 35616) )
        {
          *(_QWORD *)(a1 + 35616) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x380uLL, 'oLdI');
        }
        if ( v31 )
        {
          ExFreePoolWithTag(v31, 'iMPP');
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v7;
}
