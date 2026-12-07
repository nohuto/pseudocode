/*
 * XREFs of sub_140A23950
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeLeaveGuardedRegion
 *     memset_0
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PsWow64GetProcessMachine
 *     sub_140A247E8
 *     sub_140A24C00
 *     sub_140A24F60
 *     sub_140A2522C
 *     sub_140A252C0
 *     sub_140A252E0
 *     sub_140A26790
 *     WbDisableTracing
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 *     WbValidateHeapExecuteCallArguments
 */

__int64 __fastcall sub_140A23950(__int64 a1, _QWORD *a2, void *a3, unsigned int a4)
{
  __int64 *v7; // rdi
  int WowTrapFrame; // ebx
  SIZE_T v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  _KPROCESS *Process; // rcx
  __int64 v14; // r15
  __int64 v15; // r12
  int v16; // r14d
  __int16 v17; // ax
  unsigned int v18; // ecx
  size_t v19; // rdx
  _QWORD *v20; // rdi
  __int64 v21; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rsi
  _KPROCESS *v27; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v29; // rcx
  __int16 v30; // ax
  __int16 v31; // ax
  void *v32; // rcx
  size_t v33; // [rsp+30h] [rbp-D8h]
  __int128 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  __int64 v36; // [rsp+50h] [rbp-B8h]
  __int64 *v37; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  void *v39; // [rsp+68h] [rbp-A0h]
  _QWORD *v40; // [rsp+70h] [rbp-98h]
  __int64 v41[42]; // [rsp+78h] [rbp-90h] BYREF

  v39 = a3;
  v40 = a2;
  v7 = 0LL;
  LODWORD(v36) = a4;
  v37 = 0LL;
  v35 = 0LL;
  P = 0LL;
  v34 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  WowTrapFrame = WbValidateHeapExecuteCallArguments((__int64)a2, a4, v41);
  if ( WowTrapFrame >= 0 )
  {
    WowTrapFrame = sub_140A247E8(a1, (__int64)v41, (volatile signed __int64 **)&P);
    if ( WowTrapFrame >= 0 )
    {
      v12 = sub_140A24F60(a1, v11, &v37, (struct _KLOCK_ENTRIES *)v10);
      v7 = v37;
      WowTrapFrame = v12;
      if ( v12 >= 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process[1].ReadyTime && ((v17 = WORD2(Process[3].PerProcessorCycleTimes), v17 == 332) || v17 == 452) )
        {
          WowTrapFrame = WbGetWowTrapFrame(v37, (__int64)&v34);
          if ( WowTrapFrame < 0 )
          {
            goto LABEL_12;
          }
          v16 = v35;
          v14 = *((_QWORD *)&v34 + 1);
          v15 = v34;
        }
        else
        {
          *((_DWORD *)v37 + 24) = 1048577;
          WowTrapFrame = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)(v7 + 6), 0, 1, 1);
          if ( WowTrapFrame < 0 )
          {
            goto LABEL_12;
          }
          v14 = v7[37];
          v15 = v7[25];
          v16 = *((_DWORD *)v7 + 29);
          *((_QWORD *)&v34 + 1) = v14;
          *(_QWORD *)&v34 = v15;
          LODWORD(v35) = v16;
        }
        v18 = *((_DWORD *)v7 + 5);
        v10 = 0xFFFFFFFFLL;
        v19 = 32LL * v18;
        if ( v19 > 0xFFFFFFFF
          || (v9 = v18 + *((_DWORD *)v7 + 8), (unsigned int)v9 < v18)
          || (v9 *= 32LL, v9 > 0xFFFFFFFF) )
        {
          WowTrapFrame = -1073741675;
        }
        else
        {
          if ( *((_DWORD *)v7 + 4) + 1 >= v18 )
          {
            WowTrapFrame = sub_140A26790((void *)v7[3], v19, v9, v7 + 3);
            if ( WowTrapFrame < 0 )
            {
              goto LABEL_12;
            }
            *((_DWORD *)v7 + 5) += *((_DWORD *)v7 + 8);
          }
          v23 = v7[3];
          v24 = P;
          v25 = 32LL * *((unsigned int *)v7 + 4);
          *(_QWORD *)(v25 + v23) = P;
          *(_QWORD *)(v25 + v23 + 8) = v14;
          *(_QWORD *)(v25 + v23 + 16) = v15;
          *(_DWORD *)(v25 + v23 + 24) = v16;
          ++*((_DWORD *)v7 + 4);
          WowTrapFrame = sub_140A252C0((__int64)v24);
          if ( WowTrapFrame >= 0 )
          {
            LODWORD(v33) = v36;
            WowTrapFrame = sub_140A252E0((__int64)v41, (__int64)v24, (__int64 *)&v34, v40, v39, v33);
            if ( WowTrapFrame >= 0 )
            {
              WowTrapFrame = WbDisableTracing((__int64)&v34);
              if ( WowTrapFrame >= 0 )
              {
                v26 = v24[3];
                *((_QWORD *)&v34 + 1) = v26;
                v27 = KeGetCurrentThread()->ApcState.Process;
                if ( v27[1].ReadyTime && ((v31 = WORD2(v27[3].PerProcessorCycleTimes), v31 == 332) || v31 == 452) )
                {
                  WowTrapFrame = WbSetWowTrapFrame((unsigned int *)v7, (unsigned int *)&v34);
                }
                else
                {
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->SpecialApcDisable;
                  *((_DWORD *)v7 + 24) = 1048577;
                  WowTrapFrame = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)(v7 + 6), 0, 1, 1);
                  if ( WowTrapFrame >= 0 )
                  {
                    v7[25] = v34;
                    *((_DWORD *)v7 + 29) = v35;
                    v7[37] = v26;
                    WowTrapFrame = PspSetContextThreadInternal(KeGetCurrentThread(), (_CONTEXT *)(v7 + 6), 0, 1, 3);
                  }
                  KeLeaveGuardedRegion();
                }
                if ( WowTrapFrame >= 0 )
                {
                  v29 = KeGetCurrentThread()->ApcState.Process;
                  if ( v29[1].ReadyTime )
                  {
                    v30 = WORD2(v29[3].PerProcessorCycleTimes);
                    if ( (v30 == 332 || v30 == 452)
                      && PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process) == 332 )
                    {
                      WowTrapFrame = DWORD2(v34);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_12:
  if ( v7
    && _InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1
    && (int)sub_140A2522C(a1, (__int64)v7, 0xFFFFFFFFLL, (struct _KLOCK_ENTRIES *)v10) >= 0 )
  {
    v32 = (void *)v7[3];
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
    }
    ExFreePoolWithTag(v7, 0);
  }
  v20 = P;
  if ( P && _InterlockedExchangeAdd64((volatile signed __int64 *)P + 10, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v21 = v20[5];
    if ( v21 )
    {
      sub_140A24C00(a1, v21, v9, (struct _KLOCK_ENTRIES *)v10);
      v20[5] = 0LL;
      v20[3] = 0LL;
      v20[4] = 0LL;
      *((_DWORD *)v20 + 18) = 0;
    }
    ExFreePoolWithTag(v20, 0);
  }
  return (unsigned int)WowTrapFrame;
}
