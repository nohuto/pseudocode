/*
 * XREFs of KeUserModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExRaiseAccessViolation
 *     ExReferenceCallBackBlock
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     KeExitRetpoline
 *     KeGetIdealNodeNumberThread
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 *     RtlCopyToUser
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall KeUserModeCallback(int a1, volatile void *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int128 v5; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v7; // r14
  unsigned int IdealNodeNumberThread; // edi
  int KernelStack; // r12d
  __int64 v10; // r13
  _QWORD *v11; // r14
  _KERNEL_SHADOW_STACK_LIMIT v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  char UCharFromUser; // al
  unsigned __int64 v17; // rdi
  _KPRCB_BPB_RETPOLINE_STATE v18; // di
  unsigned __int64 v19; // r14
  _EX_RUNDOWN_REF *v20; // rdi
  __int64 v22; // rax
  unsigned __int128 v23; // kr00_16
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+38h] [rbp-D0h]
  unsigned __int64 TrapFrame; // [rsp+48h] [rbp-C0h]
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  int v30; // [rsp+54h] [rbp-B4h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  struct _KTHREAD *v32; // [rsp+60h] [rbp-A8h]
  _BYTE v33[24]; // [rsp+68h] [rbp-A0h] BYREF
  signed __int64 *v34; // [rsp+80h] [rbp-88h]
  int ULongFromUser; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+8Ch] [rbp-7Ch]
  __int64 v37; // [rsp+90h] [rbp-78h]
  _RTL_RUN_ONCE *Win32Callouts; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h]
  struct _KTHREAD *v40; // [rsp+A8h] [rbp-60h]
  unsigned __int8 *p_CallbackNestingLevel; // [rsp+B0h] [rbp-58h]
  _OWORD v42[5]; // [rsp+B8h] [rbp-50h] BYREF
  ULONG_PTR retaddr; // [rsp+108h] [rbp+0h]

  *((_QWORD *)&v5 + 1) = 0LL;
  HIDWORD(v31) = 0;
  memset(v33, 0, sizeof(v33));
  CurrentThread = KeGetCurrentThread();
  v40 = CurrentThread;
  if ( (CurrentThread->SameThreadTransientFlags & 1) != 0 )
  {
    KeBugCheckEx(0x107u, (ULONG_PTR)CurrentThread, 0LL, 0LL, 0LL);
  }
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x4Au, retaddr, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( CurrentThread->ApcStateIndex || CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(1u, retaddr, CurrentThread->ApcStateIndex, CurrentThread->CombinedApcDisable, 0LL);
  }
  *(_QWORD *)&v5 = 0LL;
  v27 = 0uLL;
  v7 = 0LL;
  p_CallbackNestingLevel = &CurrentThread->CallbackNestingLevel;
  if ( ++CurrentThread->CallbackNestingLevel > 0x1Fu )
  {
    v10 = 0LL;
    KernelStack = -1073741571;
    goto LABEL_26;
  }
  IdealNodeNumberThread = (unsigned __int16)KeGetIdealNodeNumberThread(CurrentThread);
  v29 = 16;
  v30 = 5;
  LODWORD(v31) = IdealNodeNumberThread;
  v32 = CurrentThread;
  KernelStack = MmCreateKernelStack((__int64)&v29);
  v10 = *(_QWORD *)v33;
  v39 = *(_QWORD *)v33;
  if ( KernelStack < 0 )
  {
    *(_QWORD *)&v5 = 0LL;
    goto LABEL_26;
  }
  v11 = (_QWORD *)((*(_QWORD *)v33 - 80LL) & 0xFFFFFFFFFFFFFFC0uLL);
  *v11 = *(_QWORD *)v33;
  v11[1] = v10 - (unsigned int)KeKernelStackSize;
  v11[2] = CurrentThread->StackBase;
  v11[3] = CurrentThread->StackLimit;
  v11[5] = CurrentThread->InitialStack;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    memset(v33, 0, sizeof(v33));
    v29 = 16;
    v30 = 2;
    v31 = IdealNodeNumberThread;
    v32 = CurrentThread;
    KernelStack = MmCreateKernelStack((__int64)&v29);
    if ( KernelStack < 0 )
    {
      *(_QWORD *)&v5 = 0LL;
    }
    else
    {
      v23 = *(_OWORD *)v33;
      v22 = v23 >> 64;
      *(_QWORD *)&v5 = v23;
      v27 = *(_OWORD *)v33;
    }
    if ( KernelStack < 0 )
    {
      v7 = *((_QWORD *)&v27 + 1);
      goto LABEL_26;
    }
    *(_QWORD *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = CurrentThread->KernelShadowStackInitial;
    *(_QWORD *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = CurrentThread->KernelShadowStackBase;
    v12.AllFields = (unsigned __int64)CurrentThread->KernelShadowStackLimit;
  }
  else
  {
    *(_QWORD *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
    *(_QWORD *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
    *(_QWORD *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    v12.AllFields = 0LL;
  }
  *(_KERNEL_SHADOW_STACK_LIMIT *)(((v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v12;
  TrapFrame = (unsigned __int64)CurrentThread->TrapFrame;
  v34 = (signed __int64 *)(TrapFrame + 384);
  v37 = *(_QWORD *)(TrapFrame + 384);
  *(_QWORD *)&v42[0] = v37;
  v13 = (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = (v37 - (v13 + 88)) & 0xFFFFFFFFFFFFFFF0uLL;
  v15 = v14 + v13 + 88;
  if ( v15 <= v14 || v15 > 0x7FFFFFFF0000LL )
  {
    ExRaiseAccessViolation();
  }
  v17 = (v37 - (v13 + 88)) & 0xFFFFFFFFFFFFFFF0uLL;
  v26 = ((v14 + v13 + 87) & 0xFFFFFFFFFFFFF000uLL) + 4096;
  do
  {
    UCharFromUser = RtlReadUCharFromUser(v17);
    RtlWriteUCharToUser((_BYTE *)v17, UCharFromUser);
    v17 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  }
  while ( v17 != v26 );
  RtlCopyToUser((volatile void *)(v14 + 88), a2, a3);
  RtlWriteULong64ToUser((_QWORD *)(v14 + 32), v14 + 88);
  RtlWriteULongToUser((_DWORD *)(v14 + 40), a3);
  RtlWriteULongToUser((_DWORD *)(v14 + 44), a1);
  RtlWriteULong64ToUser((_QWORD *)(v14 + 72), v37);
  RtlWriteULong64ToUser((_QWORD *)(v14 + 48), *(_QWORD *)(TrapFrame + 360));
  TrapFrame = 0LL;
  v26 = 0LL;
  if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
  {
    v24 = __readmsr(0x6A0u);
    if ( (v24 & 1) != 0 )
    {
      v25 = __readmsr(0x6A7u);
      if ( KiUserCetPl3SspCanonicalizeMask )
      {
        v25 &= KiUserCetPl3SspCanonicalizeMask;
      }
      TrapFrame = v25;
      v26 = v25;
    }
  }
  Win32Callouts = (_RTL_RUN_ONCE *)v34;
  v18.0 = ($C97C507C7AE1403CABDDE5329A3FB6A7)KeGetPcr()->Prcb.BpbRetpolineState;
  *v34 = v14;
  KernelStack = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64, _QWORD, _QWORD, unsigned __int64))KiCallUserMode)(
                  a4,
                  a5,
                  (v10 - 80) & 0xFFFFFFFFFFFFFFC0uLL,
                  v10,
                  v27,
                  *((_QWORD *)&v27 + 1),
                  v26);
  v36 = KernelStack;
  if ( (v18.AllFlags & 1) != 0 )
  {
    KeExitRetpoline();
  }
  _mm_lfence();
  ULongFromUser = RtlReadULongFromUser((unsigned int *)CurrentThread->Teb + 1488);
  v19 = TrapFrame;
  if ( ULongFromUser )
  {
    *v34 -= 256LL;
    v42[0] = 0LL;
    if ( (unsigned int)PspUpdateCalloutParameters(7, (__int64)v42, 0, 0LL) )
    {
      Win32Callouts = PsSessionGetWin32Callouts();
      v26 = 0LL;
      v20 = ExReferenceCallBackBlock((signed __int64 *)Win32Callouts);
      if ( v20 )
      {
        KeCallbackValidationPrologue((__int64)&v26);
        guard_dispatch_icall_no_overrides(v20[2].Count, 7LL, v42);
        KeCallbackValidationEpilogue((__int64)&v26, v20[1].Count, 0x103u);
        ExDereferenceCallBackBlock((signed __int64 *)Win32Callouts, v20);
      }
    }
  }
  if ( v19 )
  {
    __writemsr(0x6A7u, v19);
  }
  *v34 = v37;
  v7 = *((_QWORD *)&v27 + 1);
  *(_QWORD *)&v5 = v27;
LABEL_26:
  --CurrentThread->CallbackNestingLevel;
  if ( v10 )
  {
    v31 = 0LL;
    *(_OWORD *)&v33[8] = 0LL;
    v29 = 4;
    v30 = 5;
    *(_QWORD *)v33 = v10;
    v32 = CurrentThread;
    MmDeleteKernelStack((__int64)&v29);
  }
  if ( v7 )
  {
    v31 = 0LL;
    v29 = 4;
    v30 = 2;
    *(_OWORD *)v33 = v5;
    *(_QWORD *)&v33[16] = v7;
    v32 = CurrentThread;
    MmDeleteKernelStack((__int64)&v29);
  }
  return (unsigned int)KernelStack;
}
