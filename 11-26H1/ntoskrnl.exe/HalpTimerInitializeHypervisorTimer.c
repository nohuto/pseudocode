/*
 * XREFs of HalpTimerInitializeHypervisorTimer
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindTimer
 *     HalpHvBuildDeviceId
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIsPartitionCpuManager
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitialize
 *     HalpTimerTestHypervisorTimer
 */

void HalpTimerInitializeHypervisorTimer()
{
  ULONG_PTR *Timer; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // edi
  unsigned int *v11; // r15
  char v12; // r14
  int v13; // esi
  _DWORD *v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  ULONG_PTR v20; // rax
  bool v21; // [rsp+30h] [rbp-59h] BYREF
  int v22; // [rsp+34h] [rbp-55h] BYREF
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  int v24; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v25[3]; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v26[6]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+78h] [rbp-11h]
  __int64 v28; // [rsp+80h] [rbp-9h]
  __int64 v29; // [rsp+88h] [rbp-1h]
  __int64 v30; // [rsp+90h] [rbp+7h]
  __int128 v31; // [rsp+98h] [rbp+Fh] BYREF

  v25[0] = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v21 = 0;
  if ( HalpIsPartitionCpuManager() )
  {
    if ( qword_140FBC2E0 )
    {
      _RAX = 1073741830LL;
      __asm { cpuid }
      if ( (_RAX & 0x100) != 0 )
      {
        Timer = HalpFindTimer(3, 32, 24576, 3840, 0);
        v6 = (__int64)Timer;
        if ( Timer )
        {
          if ( (int)HalpTimerInitialize((ULONG_PTR)Timer) >= 0 )
          {
            *(_DWORD *)(v6 + 184) |= 4u;
            HalpHypervisorHpet = v6;
            v9 = HalpTimerTestHypervisorTimer(v6, &v21, v7, v8);
            HalpHypervisorHpet = 0LL;
            if ( v9 >= 0 )
            {
              v10 = 1;
              v11 = *(unsigned int **)(v6 + 72);
              v12 = 0;
              v13 = 0;
              if ( v21 )
              {
                v14 = *(_DWORD **)(v6 + 288);
                v15 = v14[1];
                HIWORD(v22) = *v14 >> 8;
                BYTE1(v22) = *(_BYTE *)v14;
                LOBYTE(v22) = (8 * *((_BYTE *)v14 + 4)) | (v15 >> 5) & 7;
                HalpHvBuildDeviceId((__int64)&v22, v14 + 2, 0, (__int64)v25);
              }
              else
              {
                v17 = *(_DWORD *)(v6 + 224);
                if ( (v17 & 0x200) != 0 )
                {
                  if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v6 + 88), &v23) < 0 )
                  {
                    return;
                  }
                  v12 = *((_BYTE *)v11 + 4);
                }
                else if ( (v17 & 0x100) != 0 )
                {
                  v18 = *(_DWORD *)(v6 + 84);
                  if ( v18 >= 8 )
                  {
                    LODWORD(v23) = 45057;
                    v18 -= 8;
                  }
                  else
                  {
                    LODWORD(v23) = 45056;
                  }
                  HIDWORD(v23) = v18;
                }
                v22 = *(_DWORD *)(v6 + 96);
                v24 = *(_DWORD *)(v6 + 92);
                HalpInterruptApplyOverrides((__int64)&v23, &v24, &v22);
                v10 = v22;
                v13 = v24;
                v25[0] = 0x8000000000000000uLL;
                LOBYTE(v25[0]) = v23;
              }
              LOBYTE(v16) = v12;
              if ( (int)guard_dispatch_icall_no_overrides(*v11, v25[0], v16, &v31) >= 0 )
              {
                if ( v21 )
                {
                  *(_DWORD *)(v6 + 236) = 0;
                  *(_DWORD *)(v6 + 232) = DWORD2(v31);
                  *(_QWORD *)(v6 + 240) = HIDWORD(v31);
                  v19 = *(_DWORD *)(v6 + 184) | 0x10;
LABEL_25:
                  HalpHypervisorHpet = v6;
                  *(_DWORD *)(v6 + 184) = v19 | 0x40;
                  HalpTimerEnableHypervisorTimer();
                  return;
                }
                v28 = *((_QWORD *)&v31 + 1);
                v26[1] = 0;
                v27 = 8LL;
                v29 = 0LL;
                v30 = 212LL;
                v26[0] = v13;
                v26[2] = v10;
                v26[3] = 0;
                v26[4] = -1;
                v26[5] = 1;
                v20 = HalpInterruptLookupController(v23);
                if ( !v20 )
                {
                  HalpInterruptSetProblemEx(
                    0LL,
                    17,
                    1,
                    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                    0xCC4u);
                  return;
                }
                if ( (int)HalpInterruptSetRemappedLineStateInternal(v20, (int *)&v23, (__int64)v26) >= 0 )
                {
                  v19 = *(_DWORD *)(v6 + 184) & 0xFFFFFFEF;
                  goto LABEL_25;
                }
              }
            }
          }
        }
      }
    }
  }
}
