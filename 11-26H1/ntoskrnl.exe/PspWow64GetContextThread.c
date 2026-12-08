/*
 * XREFs of PspWow64GetContextThread
 * Callers:
 *     NtQueryInformationThread
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsMultiResumeThread
 *     PspGetContextThreadInternal
 *     PspSuspendThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsWow64GetProcessMachine
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpReadExtendedContext
 *     RtlpWow64CtxFromAmd64
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWriteExtendedContext
 *     RtlReadULongFromUser
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64GetContextThread(PETHREAD a1, __int64 a2, int a3, char a4)
{
  ULONG64 CpuAreaEnabledFeatures; // r12
  int ExtendedContextLength2; // ebx
  _CONTEXT *v9; // r15
  ULONG v10; // r14d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  void *v13; // rsp
  void *v14; // rsp
  ULONG v15; // ecx
  ULONG v16; // ebx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  PCONTEXT_EX v21; // r13
  ULONG64 v22; // rax
  ULONG v23; // r13d
  __int64 v24; // rcx
  unsigned __int64 v26; // rax
  void *v27; // rsp
  __int64 v28; // rcx
  int v29; // eax
  int v30; // ecx
  PCONTEXT_EX v31; // r12
  struct _KTHREAD *CurrentThread; // rax
  int v33; // eax
  int P1Home; // ecx
  int v35; // [rsp+28h] [rbp-28h]
  int v36; // [rsp+28h] [rbp-28h]
  int v37; // [rsp+50h] [rbp+0h] BYREF
  ULONG ULongFromUser; // [rsp+54h] [rbp+4h] BYREF
  ULONG ContextLength; // [rsp+58h] [rbp+8h] BYREF
  char v40; // [rsp+5Ch] [rbp+Ch]
  ULONG ContextFlags; // [rsp+60h] [rbp+10h] BYREF
  PCONTEXT_EX v42; // [rsp+68h] [rbp+18h] BYREF
  int v43; // [rsp+70h] [rbp+20h]
  PCONTEXT_EX ContextEx; // [rsp+78h] [rbp+28h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp+30h]
  __int64 v46; // [rsp+88h] [rbp+38h]
  struct _CONTEXT_EX *v47; // [rsp+90h] [rbp+40h]
  PETHREAD v48; // [rsp+98h] [rbp+48h]
  PCONTEXT_EX v49; // [rsp+A0h] [rbp+50h] BYREF
  struct _CONTEXT_EX v50; // [rsp+A8h] [rbp+58h] BYREF

  v40 = a4;
  v46 = a2;
  v48 = a1;
  BYTE2(v37) = 0;
  if ( a3 != 716 )
  {
    ExtendedContextLength2 = -1073741820;
    goto LABEL_28;
  }
  BugCheckParameter1 = (ULONG_PTR)a1->Process;
  if ( PsWow64GetProcessMachine(BugCheckParameter1) != 332 )
  {
    ExtendedContextLength2 = -1073741811;
    goto LABEL_28;
  }
  ULongFromUser = 0x10000;
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)&ULongFromUser);
  if ( a4 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)a2);
  }
  else
  {
    ULongFromUser = *(_DWORD *)a2;
  }
  ExtendedContextLength2 = RtlpWow64SanitizeContextFlags((int *)&ULongFromUser, a4);
  if ( ExtendedContextLength2 < 0 )
  {
    goto LABEL_28;
  }
  ContextLength = 0;
  v42 = 0LL;
  memset(&v50, 0, sizeof(v50));
  if ( a4 )
  {
    v10 = ULongFromUser;
    ExtendedContextLength2 = RtlGetExtendedContextLength2(ULongFromUser, &ContextLength, CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_28;
    }
    v26 = ContextLength + 15LL;
    if ( v26 <= ContextLength )
    {
      v26 = 0xFFFFFFFFFFFFFF0LL;
    }
    v27 = alloca(v26 & 0xFFFFFFFFFFFFFFF0uLL);
    v9 = (_CONTEXT *)&v37;
    memset_0(&v37, 0, ContextLength);
    ExtendedContextLength2 = RtlInitializeExtendedContext2((PCONTEXT)&v37, v10, &v42, CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_28;
    }
    v47 = v42;
    ExtendedContextLength2 = RtlpReadExtendedContext(v28, RTL_CONTEXT_OPERATION_VALID_FLAGS, v42, v10, v46, &v50);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v9 = (_CONTEXT *)a2;
    v47 = (struct _CONTEXT_EX *)(a2 + 716);
    v10 = ULongFromUser;
  }
  ContextFlags = CpuAreaEnabledFeatures != 0 ? 1074790495 : 1074790431;
  ContextLength = 0;
  ExtendedContextLength2 = RtlGetExtendedContextLength2(ContextFlags, &ContextLength, CpuAreaEnabledFeatures);
  if ( ExtendedContextLength2 >= 0 )
  {
    v11 = ContextLength + 15LL;
    if ( v11 <= ContextLength )
    {
      v11 = 0xFFFFFFFFFFFFFF0LL;
    }
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
    v42 = (PCONTEXT_EX)&v37;
    ExtendedContextLength2 = RtlInitializeExtendedContext2(
                               (PCONTEXT)&v37,
                               ContextFlags,
                               &ContextEx,
                               CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 >= 0 )
    {
      if ( a1 != KeGetCurrentThread() )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        if ( (int)PspSuspendThread((__int64)a1, 0, 0LL, 0LL) < 0 )
        {
          KeLeaveCriticalRegion();
        }
        else
        {
          BYTE2(v37) = 1;
        }
      }
      ExtendedContextLength2 = PspGetContextThreadInternal(a1, (__int64)v42, 0, 1, 1);
      if ( ExtendedContextLength2 >= 0 )
      {
        v15 = 65599;
        if ( CpuAreaEnabledFeatures )
        {
          v15 = 65663;
        }
        ContextFlags = v15;
        ContextLength = 0;
        ExtendedContextLength2 = RtlGetExtendedContextLength2(v15, &ContextLength, CpuAreaEnabledFeatures);
        if ( ExtendedContextLength2 >= 0 )
        {
          LOBYTE(v37) = 0;
          ULongFromUser = 0;
          v16 = ContextLength;
          v17 = ContextLength + 15LL;
          if ( v17 <= ContextLength )
          {
            v17 = 0xFFFFFFFFFFFFFF0LL;
          }
          v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
          v19 = alloca(v18);
          v20 = alloca(v18);
          v21 = (PCONTEXT_EX)&v37;
          ContextEx = (PCONTEXT_EX)&v37;
          v22 = RtlWow64GetCpuAreaEnabledFeatures((int *)&ContextFlags);
          RtlInitializeExtendedContext2((PCONTEXT)&v37, ContextFlags, &v49, v22);
          ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                     (_KPROCESS *)BugCheckParameter1,
                                     (__int64)a1,
                                     1,
                                     &v37,
                                     v16,
                                     v35,
                                     (int *)&ULongFromUser,
                                     (__int64)&v37);
          if ( ExtendedContextLength2 >= 0 )
          {
            BYTE1(v37) = 0;
            if ( (_BYTE)v37 )
            {
              v33 = RtlCopyContext(v9, v10, (PCONTEXT)&v37);
            }
            else
            {
              if ( LOWORD(v42[1].KernelCet.Offset) != 35 )
              {
                v23 = ULongFromUser;
                if ( (ULongFromUser & 1) == 0 )
                {
                  v30 = CpuAreaEnabledFeatures != 0 ? 65656 : 65592;
                  v31 = ContextEx;
                  ExtendedContextLength2 = RtlpWow64CtxFromAmd64(v30, (__int64)v42, (int *)&ContextEx->All);
                  if ( ExtendedContextLength2 < 0 )
                  {
                    goto LABEL_28;
                  }
                  memset_0(&v31[11].Legacy.Length, 0, 0x60uLL);
                  ULongFromUser = v23 | 1;
                  BYTE1(v37) = 1;
                }
                v21 = ContextEx;
                ExtendedContextLength2 = RtlCopyContext(v9, v10, (PCONTEXT)ContextEx);
                if ( ExtendedContextLength2 < 0 )
                {
                  goto LABEL_28;
                }
                if ( (v10 & 0x40000000) != 0 )
                {
                  P1Home = v9->P1Home;
                  LODWORD(v9->P1Home) &= 0x67FFFFFFu;
                  v24 = v42[1].XState.Offset ^ (v42[1].XState.Offset ^ P1Home) & 0x67FFFFFFu;
                  LODWORD(v9->P1Home) = v24;
                  if ( (v24 & 0x18000000) == 0 )
                  {
                    v24 = (unsigned int)v24 | 0x88000000;
                    LODWORD(v9->P1Home) = v24;
                  }
                }
LABEL_25:
                if ( !BYTE1(v37)
                  || (v29 = PspWow64ReadOrWriteThreadCpuArea(
                              (_KPROCESS *)BugCheckParameter1,
                              (__int64)a1,
                              0,
                              (int *)&v21->All,
                              ContextLength,
                              v36,
                              (int *)&ULongFromUser,
                              0LL),
                      ExtendedContextLength2 = v29,
                      v29 >= 0) )
                {
                  if ( v40 )
                  {
                    ExtendedContextLength2 = RtlpWriteExtendedContext(
                                               v24,
                                               (struct _CONTEXT_EX *)(v46 + 716),
                                               &v50,
                                               v10,
                                               v47);
                    v43 = ExtendedContextLength2;
                  }
                }
                goto LABEL_28;
              }
              v33 = RtlpWow64CtxFromAmd64(v10, (__int64)v42, (int *)v9);
            }
            ExtendedContextLength2 = v33;
            if ( v33 < 0 )
            {
              goto LABEL_28;
            }
            goto LABEL_25;
          }
        }
      }
    }
  }
LABEL_28:
  if ( BYTE2(v37) )
  {
    PsMultiResumeThread((__int64)a1, 0LL, 1u);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ExtendedContextLength2;
}
