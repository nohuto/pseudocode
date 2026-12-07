/*
 * XREFs of KiContinuePreviousModeUser
 * Callers:
 *     KiContinueEx
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KeVerifyContextXStateCetU
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextIpForUserCet
 *     memset_0
 *     PsWow64GetProcessMachine
 *     RtlCopyFromUser
 *     RtlGetExtendedContextLength
 *     RtlGuardIsValidStackPointer
 *     RtlGuardIsValidWow64StackPointer
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpValidateContextFlags
 *     RtlReadULongFromUser
 */

int __fastcall KiContinuePreviousModeUser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void (__fastcall *a10)(void *))
{
  struct _KTHREAD *CurrentThread; // r13
  ULONG ULongFromUser; // esi
  int result; // eax
  int v15; // eax
  int v16; // ecx
  unsigned __int64 v17; // rax
  void *v18; // rsp
  __int64 v19; // rcx
  _KPROCESS *Process; // r14
  __int64 v21; // rbx
  int v22; // ebx
  __int64 v23; // r12
  __int64 v24; // rdx
  _KPROCESS *v25; // r13
  unsigned int Flink_high; // r14d
  unsigned int v27; // r14d
  unsigned __int8 v28; // r9
  __int16 v29; // ax
  bool v30; // al
  __int64 v31; // [rsp+20h] [rbp-10h]
  PCONTEXT_EX ContextEx; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength[2]; // [rsp+38h] [rbp+8h] BYREF
  struct _KTHREAD *v34; // [rsp+40h] [rbp+10h]
  ULONG v35; // [rsp+48h] [rbp+18h]
  _QWORD *Teb; // [rsp+50h] [rbp+20h]
  __int64 v37; // [rsp+58h] [rbp+28h]
  __int64 v38; // [rsp+60h] [rbp+30h]
  __int128 Destination; // [rsp+68h] [rbp+38h] BYREF
  __int64 v40; // [rsp+78h] [rbp+48h]
  unsigned __int64 v41; // [rsp+C8h] [rbp+98h]

  v38 = a3;
  v37 = a2;
  ContextEx = 0LL;
  ContextLength[0] = 0;
  Destination = 0LL;
  v40 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v34 = CurrentThread;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)(a1 + 48));
  v35 = ULongFromUser;
  if ( (unsigned __int64)a4 > 0xFF )
  {
    RtlCopyFromUser(&Destination, a4, 0x18uLL);
    if ( (DWORD1(Destination) & 0xFFFFFFFC) != 0
      || v40
      || (unsigned int)Destination >= 4
      || *((_QWORD *)&Destination + 1) )
    {
      return -1073741811;
    }
  }
  else
  {
    Destination = 0LL;
    v40 = 0LL;
  }
  v15 = RtlpValidateContextFlags(ULongFromUser, 0LL);
  if ( v15 >= 0 && (ULongFromUser & 0x100000) == 0 )
  {
    v15 = -1073741811;
  }
  if ( v15 == -1073741811 )
  {
    ULongFromUser = ULongFromUser & 0xF800001F | 0x100000;
  }
  v16 = 0;
  if ( v15 != -1073741811 )
  {
    v16 = v15;
  }
  if ( v16 < 0 )
  {
    return v16;
  }
  result = RtlGetExtendedContextLength(ULongFromUser, ContextLength);
  if ( result >= 0 )
  {
    v17 = ContextLength[0] + 15LL;
    if ( v17 <= ContextLength[0] )
    {
      v17 = 0xFFFFFFFFFFFFFF0LL;
    }
    v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
    memset_0(&ContextEx, 0, ContextLength[0]);
    result = RtlInitializeExtendedContext((PCONTEXT)&ContextEx, ULongFromUser, &ContextEx);
    if ( result >= 0 )
    {
      result = RtlpReadExtendedContext(v19, RTL_CONTEXT_OPERATION_REPLACE_XSTATE, ContextEx, ULongFromUser, a1, 0LL);
      if ( result >= 0 )
      {
        ContextEx = 0LL;
        result = KeVerifyContextXStateCetU((__int64)CurrentThread, (__int64)&ContextEx, &ContextEx);
        if ( result >= 0 )
        {
          Process = CurrentThread->Process;
          if ( (*(_DWORD *)&Process->0 & 0x20) != 0 && (v38 & 0x100001) == 0x100001 )
          {
            *(_QWORD *)ContextLength = v41;
            Teb = CurrentThread->Teb;
            if ( !RtlGuardIsValidStackPointer(v41, Teb) )
            {
              v22 = -1073741811;
              if ( Process[1].ReadyTime )
              {
                v29 = WORD2(Process[3].PerProcessorCycleTimes);
                v30 = v29 == 332 || v29 == 452;
                if ( v30
                  && *(_QWORD *)ContextLength < 0xFFFFFFFFuLL
                  && RtlGuardIsValidWow64StackPointer(ContextLength[0], Teb) )
                {
                  v22 = 0;
                }
              }
              if ( v22 < 0 )
              {
                goto LABEL_45;
              }
            }
          }
          if ( (v38 & 0x100001) != 0x100001 )
          {
            v22 = 0;
LABEL_45:
            v23 = (__int64)v34;
LABEL_32:
            if ( v22 < 0 )
            {
              return v22;
            }
            v24 = *(_QWORD *)(v23 + 1064);
            if ( v24
              && (v38 & 0x100040) == 0x100040
              && (v24 & *(_QWORD *)((char *)&ContextLength[306] + SLODWORD(STACK[0x510]))) != 0 )
            {
              return -1073741811;
            }
            LOBYTE(v31) = 1;
            KeContextToKframes(v38, v37, (__int64)&ContextEx, ULongFromUser, v31);
            return 0;
          }
          v21 = (__int64)CurrentThread->Process;
          if ( PsWow64GetProcessMachine(v21) != 332 && (!*(_QWORD *)(v21 + 1600) || (_WORD)Destination != 35) )
          {
            LOWORD(Destination) = 51;
          }
          if ( (CurrentThread->MiscFlags & 0x100000) != 0
            && (v25 = CurrentThread->ApcState.Process,
                Flink_high = HIDWORD(v25[4].ThreadListHead.Flink),
                (Flink_high & 0x20000) != 0) )
          {
            v27 = Flink_high >> 31;
            v23 = (__int64)v34;
            v22 = KiVerifyContextIpForUserCet(
                    (__int64)v34,
                    (__int64)&ContextEx,
                    (unsigned int *)&Destination,
                    v27,
                    (__int64 *)&ContextEx);
            if ( v22 == -1073740278 )
            {
              v28 = v27 ^ 1;
              if ( (HIDWORD(v25[4].ThreadListHead.Flink) & 0x40000) != 0 )
              {
                KiLogUserCetSetContextIpValidationFailure(1, Destination, a10, v28);
LABEL_43:
                v22 = 0;
                goto LABEL_32;
              }
              KiLogUserCetSetContextIpValidationFailure(2, Destination, a10, v28);
            }
          }
          else
          {
            v22 = 0;
            v23 = (__int64)v34;
          }
          if ( v22 < 0 )
          {
            goto LABEL_32;
          }
          goto LABEL_43;
        }
      }
    }
  }
  return result;
}
