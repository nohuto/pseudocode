/*
 * XREFs of KiInitializeUserApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextFromKframes
 *     KePopulateContinuationContext
 *     KiDispatchException
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 *     KiUnwindUserSspForApcContextCopyBypass
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpCopyExtendedContext
 *     RtlRaiseStatus
 *     RtlSetUserMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

unsigned __int64 __fastcall KiInitializeUserApc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  struct _KTHREAD *CurrentThread; // r14
  int v10; // edx
  unsigned __int64 v11; // rbx
  unsigned int v12; // r12d
  int MiscFlags; // ecx
  unsigned __int64 v14; // rax
  ULONG64 v15; // rbx
  ULONG v16; // r14d
  unsigned __int64 v17; // rax
  void *v18; // rsp
  volatile void *v19; // rdx
  PCONTEXT_EX v20; // r14
  volatile void *v21; // rsi
  struct _CONTEXT_EX *v22; // r13
  struct _CONTEXT_EX *v23; // r15
  CONTEXT_CHUNK *p_XState; // rbx
  int v25; // edx
  ULONG *v26; // r14
  CONTEXT_CHUNK *p_Legacy; // r13
  unsigned __int64 result; // rax
  NTSTATUS v29; // eax
  unsigned __int64 v30; // rtt
  _QWORD *v31; // r8
  const char *v32; // rax
  __int64 v33; // rax
  int v34; // r9d
  ULONG ContextLength; // [rsp+30h] [rbp+0h] BYREF
  ULONG v36; // [rsp+34h] [rbp+4h]
  __int64 v37; // [rsp+38h] [rbp+8h]
  int v38; // [rsp+44h] [rbp+14h]
  PCONTEXT_EX ContextEx; // [rsp+58h] [rbp+28h] BYREF
  __int64 v40; // [rsp+60h] [rbp+30h]
  __int64 v41; // [rsp+78h] [rbp+48h]
  __int64 v42[2]; // [rsp+80h] [rbp+50h] BYREF
  ULONG *p_ContextLength; // [rsp+90h] [rbp+60h]
  __int64 v44; // [rsp+98h] [rbp+68h]
  __int64 v45; // [rsp+A0h] [rbp+70h]
  __int128 v46; // [rsp+B0h] [rbp+80h] BYREF
  struct _CONTEXT_EX Source; // [rsp+150h] [rbp+120h] BYREF

  v44 = a4;
  v42[0] = a3;
  v37 = a1;
  v41 = a2;
  v40 = a5;
  v45 = a6;
  memset_0(&v46, 0, 0x98uLL);
  CurrentThread = KeGetCurrentThread();
  if ( a1 )
  {
    v10 = 1048603;
    v11 = 0LL;
    v12 = a7;
    if ( (a7 & 2) != 0 && (KeFeatureBits & 0x800000) != 0 )
    {
      v10 = 1048667;
      v11 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    MiscFlags = CurrentThread->MiscFlags;
    v14 = v11 & 0xFFFFFFFFFFFFF7FFuLL;
    v15 = v11 | 0x800;
    if ( (MiscFlags & 0x100000) == 0 )
    {
      v15 = v14;
    }
    v16 = v10 | 0x100040;
    if ( (MiscFlags & 0x100000) == 0 )
    {
      v16 = v10;
    }
    v36 = v16;
    ContextLength = 0;
    RtlGetExtendedContextLength2(v16, &ContextLength, v15);
    v17 = ContextLength + 15LL;
    if ( v17 <= ContextLength )
    {
      v17 = 0xFFFFFFFFFFFFFF0LL;
    }
    v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
    p_ContextLength = &ContextLength;
    memset_0(&ContextLength, 0, ContextLength);
    ContextEx = 0LL;
    RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v16, &ContextEx, v15);
    KeContextFromKframes(a2, a1, (__int64)&ContextLength);
    v19 = *(volatile void **)(a2 + 384);
    ContextLength = v16 & 0x100040;
    v20 = ContextEx;
    v21 = v19;
    if ( ContextLength == 1048640 )
    {
      v21 = (volatile void *)(((unsigned __int64)v19 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL);
    }
    v22 = (struct _CONTEXT_EX *)(((unsigned __int64)v21 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
    v23 = v22 - 1;
    p_XState = &v22[-42].XState;
    Source = *ContextEx;
    Source.All.Length = (_DWORD)v19 - ((_DWORD)v22 - 1328);
    Source.XState.Offset = (_DWORD)v21 - ((_DWORD)v22 - 96);
    ProbeForWrite(&v22[-42].XState, (_BYTE *)v19 - (_BYTE *)&v22[-42].XState, 0x10u);
    RtlSetUserMemory(&v22[-2], 0, 0x18uLL);
    RtlWriteULongToUser(&v22[-2].All, 1);
    v38 = 2;
    v25 = 2;
    if ( (a7 & 1) != 0 )
    {
      v25 = 3;
    }
    v38 = v25;
    RtlWriteULongToUser(&v22[-2].All.Length, v25);
    if ( ContextLength == 1048640 )
    {
      RtlCopyToUser(v21, (char *)v20 + v20->XState.Offset, 0x40uLL);
    }
    RtlpCopyExtendedContext(0, v22 - 3, &Source, v36, v20, 0LL);
    RtlCopyToUser(&v22[-3], &Source, 0x20uLL);
    v26 = p_ContextLength;
    RtlWriteULong64ToUser(&v22->KernelCet, *((_QWORD *)p_ContextLength + 19));
    RtlWriteULong64ToUser(v22, *((_QWORD *)v26 + 31));
    KePopulateContinuationContext(*((_QWORD *)v26 + 31));
    p_Legacy = &v22[-1].Legacy;
  }
  else
  {
    p_XState = *(CONTEXT_CHUNK **)(a2 + 208);
    v37 = *(_QWORD *)(a2 + 352);
    v23 = (struct _CONTEXT_EX *)&p_XState[162];
    ProbeForWrite(&p_XState[162], 0x20uLL, 0x10u);
    if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
    {
      v29 = KiUnwindUserSspForApcContextCopyBypass((__int64)p_XState);
      if ( v29 < 0 )
      {
        RtlRaiseStatus(v29);
      }
    }
    p_Legacy = p_XState + 163;
    v12 = a7;
  }
  RtlSetUserMemory(v23, 0, 0x20uLL);
  if ( (v12 & 4) != 0 )
  {
    RtlWriteULong64ToUser(v23, v40);
    RtlWriteULong64ToUser(p_Legacy, (__int64)p_XState);
    v40 = (__int64)v23;
  }
  RtlWriteULong64ToUser(p_XState, v44);
  RtlWriteULong64ToUser(&p_XState[1], v40);
  RtlWriteULong64ToUser(&p_XState[2], v45);
  RtlWriteULong64ToUser(&p_XState[3], v42[0]);
  RtlWriteULong64ToUser(&p_XState[4], v12);
  *(_QWORD *)(a2 + 384) = p_XState;
  *(_QWORD *)(a2 + 360) = qword_140FC2588;
  *(_WORD *)(a2 + 368) = 51;
  if ( *(_BYTE *)(a2 + 43) != 2 )
  {
    KiSetupForInstrumentationReturn(a2);
  }
  result = SharedUserData.InterruptTimeBias;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E629C0 )
  {
    __sidt(v42);
    v31 = *(_QWORD **)((char *)v42 + 2);
    v32 = *(const char **)((char *)v42 + 2);
    if ( *(__int64 *)((char *)v42 + 2) < (unsigned __int64)(*(__int64 *)((char *)v42 + 2) + 848) )
    {
      do
      {
        _mm_prefetch(v32, 0);
        v32 += 64;
      }
      while ( (unsigned __int64)v32 < *(__int64 *)((char *)v42 + 2) + 848 );
    }
    v33 = qword_140E629B0;
    v34 = 106;
    do
    {
      v33 = __ROR8__(v33 - *v31++, qword_140E629B8);
      --v34;
    }
    while ( v34 );
    if ( qword_140E629C8 != v33 && !qword_140E62980 )
    {
      v36 = 603979780;
      qword_140E62980 = (unsigned int)__ROL4__(603979780, 166);
      xmmword_140E62988 = 0LL;
      qword_140E62998 = 269LL;
      qword_140E629A0 = *(__int64 *)((char *)v42 + 2);
    }
    if ( qword_140E62980 )
    {
      if ( (KDEFERRED_ROUTINE *)qword_140E62958 != KiSchedulerDpc )
      {
        LODWORD(dword_140E62940) = 275;
        qword_140E62958 = (__int64)KiSchedulerDpc;
        qword_140E62960 = (__int64)&dword_140E62940;
        qword_140E62978 = 0LL;
        qword_140E62950 = 0LL;
      }
      qword_140E629A8 = 1107776LL;
      KiInsertQueueDpc((ULONG_PTR)&dword_140E62940, 0LL, 0LL, 0LL, 0);
    }
    v30 = 41929663 * (__rdtsc() >> 4);
    result = v30 / 0x12A05F2000LL;
    qword_140E629C0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                    + v30 % 0x12A05F2000LL
                    - SharedUserData.InterruptTimeBias
                    + 288000000000LL;
  }
  return result;
}
