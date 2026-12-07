/*
 * XREFs of PspGetSetContextInternal
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeVerifyContextIpForUserCet
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     KiGetTrapFrameApxStateLength
 *     memset_0
 *     MmIsKernelAddress
 *     PspGetContext
 *     PspSetContext
 *     RtlCopyContext
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext
 *     RtlInitializeExtendedContext2
 *     RtlLocateExtendedFeature
 *     RtlpCaptureContext2
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBoundsEx
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpValidateContextXStateDisabledFeatures
 *     RtlVirtualUnwind2
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall PspGetSetContextInternal(
        __int64 a1,
        _CONTEXT_EX *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  struct _KTHREAD *CurrentThread; // r14
  char v26; // bl
  int v27; // ebx
  ULONG v28; // r12d
  __int64 TrapFrame; // rsi
  __int16 v30; // ax
  struct _MDL *v31; // rdx
  _QWORD *InitialStack; // rsi
  __int64 v33; // rax
  __int64 v34; // r15
  _QWORD *i; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  ULONG v38; // eax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  void *v41; // rsp
  void *v42; // rsp
  bool v43; // zf
  char *ExtendedFeature; // rax
  const void *v45; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v46; // rax
  __int64 v47; // rdx
  char v48; // r9
  _CONTEXT *Thread; // r15
  _CONTEXT *v50; // rsi
  ULONG v51; // ebx
  _CONTEXT *v52; // rbx
  _QWORD *v53; // rax
  __int64 v54; // rdx
  BOOLEAN ContextRecord[4]; // [rsp+70h] [rbp+0h] BYREF
  ULONG ContextFlags; // [rsp+74h] [rbp+4h] BYREF
  ULONG v58; // [rsp+78h] [rbp+8h] BYREF
  ULONG ContextLength[2]; // [rsp+80h] [rbp+10h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+88h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 LowLimit; // [rsp+98h] [rbp+28h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v64; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v65; // [rsp+B0h] [rbp+40h]
  PCONTEXT_EX v66; // [rsp+B8h] [rbp+48h] BYREF
  PVOID HandlerData; // [rsp+C0h] [rbp+50h] BYREF
  _QWORD *v68; // [rsp+C8h] [rbp+58h]
  __int128 v69; // [rsp+D0h] [rbp+60h] BYREF
  __int64 v70; // [rsp+E0h] [rbp+70h]
  __int128 v71; // [rsp+E8h] [rbp+78h] BYREF
  __int64 v72; // [rsp+F8h] [rbp+88h]
  __int128 v73; // [rsp+100h] [rbp+90h] BYREF
  __int128 v74; // [rsp+110h] [rbp+A0h] BYREF
  __int128 v75; // [rsp+120h] [rbp+B0h] BYREF
  __int128 v76; // [rsp+130h] [rbp+C0h]
  __int64 v77; // [rsp+140h] [rbp+D0h]
  __int64 v78; // [rsp+148h] [rbp+D8h] BYREF
  __int128 v79; // [rsp+150h] [rbp+E0h] BYREF
  _OWORD v80[3]; // [rsp+160h] [rbp+F0h] BYREF
  __int128 v81; // [rsp+190h] [rbp+120h] BYREF
  __int128 v82; // [rsp+1A0h] [rbp+130h]
  __int128 v83; // [rsp+1B0h] [rbp+140h]
  __int128 v84; // [rsp+1C0h] [rbp+150h]
  __int128 v85; // [rsp+1D0h] [rbp+160h]
  __int128 v86; // [rsp+1E0h] [rbp+170h]
  __int64 v87; // [rsp+1F0h] [rbp+180h]

  v68 = a3;
  v66 = a2;
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  HighLimit = 0LL;
  LowLimit = 0LL;
  ContextRecord[0] = 0;
  CurrentThread = KeGetCurrentThread();
  v26 = *(_BYTE *)(a1 + 89);
  v72 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v71 = 0LL;
  if ( (v26 & 0x10) != 0 )
  {
    v27 = KeVerifyContextRecord((__int64)CurrentThread, *(_QWORD *)(a1 + 120), 0LL, 0LL);
    if ( v27 < 0 )
    {
      goto LABEL_81;
    }
    v26 = *(_BYTE *)(a1 + 89);
  }
  v28 = *(_DWORD *)(*(_QWORD *)(a1 + 120) + 48LL);
  if ( !*(_BYTE *)(a1 + 88) )
  {
    TrapFrame = (__int64)CurrentThread->TrapFrame;
    if ( !TrapFrame || *(_WORD *)(TrapFrame + 368) != 16 )
    {
      goto LABEL_80;
    }
    goto LABEL_20;
  }
  if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x200) == 0 )
  {
    InitialStack = CurrentThread->InitialStack;
    if ( (InitialStack[1] & 1) != 0 )
    {
      do
      {
        InitialStack = (_QWORD *)InitialStack[5];
      }
      while ( (InitialStack[1] & 1) != 0 );
      v26 = *(_BYTE *)(a1 + 89);
    }
    v33 = 400LL;
    if ( KiFredEnabled )
    {
      v33 = 416LL;
    }
    TrapFrame = (__int64)&InitialStack[v33 / 0xFFFFFFFFFFFFFFF8uLL];
LABEL_20:
    *(_QWORD *)ContextLength = RtlGetEnabledExtendedFeatures(0x80000uLL);
    v34 = *(_QWORD *)ContextLength;
    if ( (v26 & 2) != 0 )
    {
      if ( RtlpGetStackLimits((char **)&LowLimit, &HighLimit) )
      {
        v58 = 0;
        v38 = 1048655;
        if ( !*(_QWORD *)ContextLength )
        {
          v38 = 1048591;
        }
        ContextFlags = v38;
        RtlGetExtendedContextLength2(v38, &v58, *(_QWORD *)ContextLength != 0LL ? 0x80000 : 0);
        v39 = v58 + 15LL;
        if ( v39 <= v58 )
        {
          v39 = 0xFFFFFFFFFFFFFF0LL;
        }
        v40 = v39 & 0xFFFFFFFFFFFFFFF0uLL;
        v41 = alloca(v40);
        v42 = alloca(v40);
        ContextEx = 0LL;
        RtlInitializeExtendedContext2((PCONTEXT)ContextRecord, ContextFlags, &ContextEx, v34 != 0 ? 0x80000 : 0);
        v69 = xmmword_141200030;
        v70 = qword_141200040;
        EstablisherFrame = 0LL;
        v79 = 0LL;
        memset(v80, 0, sizeof(v80));
        RtlpCaptureContext2((__int64)ContextRecord);
        v43 = *(_QWORD *)ContextLength == 0LL;
        *(_QWORD *)(a1 + 280) = &v73;
        *(_QWORD *)(a1 + 296) = &v74;
        *(_QWORD *)(a1 + 304) = (char *)&v74 + 8;
        *(_QWORD *)(a1 + 312) = &v75;
        *(_QWORD *)(a1 + 352) = &v78;
        *(_QWORD *)(a1 + 360) = &v79;
        *(_QWORD *)(a1 + 368) = (char *)&v79 + 8;
        *(_QWORD *)(a1 + 376) = v80;
        *(_QWORD *)(a1 + 176) = &a5;
        *(_QWORD *)(a1 + 184) = &a7;
        *(_QWORD *)(a1 + 192) = &a9;
        *(_QWORD *)(a1 + 200) = &a11;
        *(_QWORD *)(a1 + 208) = &a13;
        *(_QWORD *)(a1 + 216) = &a15;
        *(_QWORD *)(a1 + 224) = &a17;
        *(_QWORD *)(a1 + 232) = &a19;
        *(_QWORD *)(a1 + 240) = &a21;
        *(_QWORD *)(a1 + 248) = &a23;
        *(_QWORD *)(a1 + 288) = (char *)&v73 + 8;
        if ( !v43 )
        {
          ExtendedFeature = (char *)RtlLocateExtendedFeature(ContextEx, 0x13u, 0LL);
          *(_QWORD *)(a1 + 496) = ExtendedFeature + 112;
          *(_QWORD *)(a1 + 504) = ExtendedFeature + 120;
        }
        ContextRecord[0] = 0;
        while ( 1 )
        {
          v45 = (const void *)*((_QWORD *)&v80[0] + 1);
          if ( !MmIsKernelAddress(*((const void **)&v80[0] + 1))
            || !RtlpIsFrameInBoundsEx(&LowLimit, *((unsigned __int64 *)&v73 + 1), &HighLimit, (void **)&v79) )
          {
            break;
          }
          v46 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(v45, (__int64)&v69);
          if ( !*((_QWORD *)&v69 + 1) )
          {
            goto LABEL_80;
          }
          if ( (RtlVirtualUnwind2(
                  0,
                  *((DWORD64 *)&v69 + 1),
                  (DWORD64)v45,
                  v46,
                  (PCONTEXT)ContextRecord,
                  ContextRecord,
                  &HandlerData,
                  &EstablisherFrame,
                  (PKNONVOLATILE_CONTEXT_POINTERS)(a1 + 128),
                  &LowLimit,
                  &HighLimit,
                  0LL,
                  2u) & 0x80000000) != 0 )
          {
            if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent || PspBreakOnContextUnwindFailure )
            {
              NT_ASSERT(
                "*** Ps:  Context unwind failure
    A stack frame did not unwind properly
    Perform a stack trace to f"
                "ind the culprit
    Use gh to continue!!
");
            }
            goto LABEL_80;
          }
          if ( EstablisherFrame == TrapFrame )
          {
            goto LABEL_40;
          }
        }
        if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent || PspBreakOnContextUnwindFailure )
        {
          NT_ASSERT(
            "*** Ps:  Context unwind failure
    A stack frame did not unwind properly
    Perform a stack trace to find "
            "the culprit
    Use gh to continue!!
");
        }
      }
      goto LABEL_80;
    }
    for ( i = CurrentThread->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
    {
      ;
    }
    v36 = 400LL;
    if ( KiFredEnabled )
    {
      v36 = 416LL;
    }
    ContextEx = (PCONTEXT_EX)v36;
    v37 = (__int64)&i[v36 / 0xFFFFFFFFFFFFFFF8uLL] - (unsigned int)KiGetTrapFrameApxStateLength();
    *(_QWORD *)(a1 + 280) = v37 - 64;
    *(_QWORD *)(a1 + 304) = v37 - 48;
    *(_QWORD *)(a1 + 312) = v37 - 56;
    *(_QWORD *)(a1 + 352) = v37 - 40;
    *(_QWORD *)(a1 + 360) = v37 - 32;
    *(_QWORD *)(a1 + 368) = v37 - 24;
    *(_QWORD *)(a1 + 376) = v37 - 16;
    *(_QWORD *)(a1 + 176) = v37 - 272;
    *(_QWORD *)(a1 + 184) = v37 - 256;
    *(_QWORD *)(a1 + 192) = v37 - 240;
    *(_QWORD *)(a1 + 200) = v37 - 224;
    *(_QWORD *)(a1 + 208) = v37 - 208;
    *(_QWORD *)(a1 + 216) = v37 - 192;
    *(_QWORD *)(a1 + 224) = v37 - 176;
    *(_QWORD *)(a1 + 232) = v37 - 160;
    *(_QWORD *)(a1 + 240) = v37 - 144;
    *(_QWORD *)(a1 + 248) = v37 - 128;
    *(_QWORD *)(a1 + 296) = TrapFrame + 344;
    if ( v34 )
    {
      *(_QWORD *)(a1 + 496) = v37 - 280;
      *(_QWORD *)(a1 + 504) = v37 - 88;
    }
LABEL_40:
    if ( v66 )
    {
      if ( *(_BYTE *)(a1 + 88) == 1 )
      {
        v27 = KeVerifyContextXStateCetU((__int64)CurrentThread, *(_QWORD *)(a1 + 120), &v64);
        if ( v27 < 0 )
        {
          goto LABEL_81;
        }
        if ( (*(_BYTE *)(a1 + 89) & 4) != 0 )
        {
          v47 = *(_QWORD *)(a1 + 120);
          LODWORD(v71) = 3;
          v27 = KeVerifyContextIpForUserCet((__int64)CurrentThread, v47, (unsigned int *)&v71, &v64);
          if ( v27 < 0 )
          {
            goto LABEL_81;
          }
        }
      }
      v48 = *(_BYTE *)(a1 + 88);
      if ( v48 == 1 )
      {
        v27 = RtlpValidateContextXStateDisabledFeatures(
                *(_QWORD *)(a1 + 120),
                CurrentThread->ExtendedFeatureDisableMask);
        if ( v27 < 0 )
        {
          goto LABEL_81;
        }
      }
      if ( (v28 & 0x100008) == 0x100008 && v48 == 1 )
      {
        v65 = *(_QWORD *)(a1 + 120) + 256LL;
      }
      Thread = (_CONTEXT *)CurrentThread[1].WaitBlock[3].Thread;
      if ( !Thread || v48 != 1 || (*(_BYTE *)(a1 + 89) & 2) == 0 && (CurrentThread->Header.Reserved1 & 8) == 0 )
      {
        PspSetContext(TrapFrame, a1 + 128, *(_QWORD *)(a1 + 120), v48);
        v27 = 0;
        goto LABEL_81;
      }
      v43 = (CurrentThread->Header.Reserved1 & 8) == 0;
      v50 = *(_CONTEXT **)(a1 + 120);
      ContextFlags = 0;
      if ( v43 )
      {
        v51 = 1048640;
        if ( !SharedUserData.XState.EnabledFeatures )
        {
          v51 = 0x100000;
        }
        RtlGetExtendedContextLength(v51, &ContextFlags);
        memset_0(Thread, 0, ContextFlags);
        RtlInitializeExtendedContext(Thread, v51, &v66);
        Thread->ContextFlags = 0x100000;
        _interlockedbittestandset(&CurrentThread->Header.Lock, 0x1Bu);
      }
      if ( (v50->ContextFlags & 0x100040) == 0x100040 )
      {
        Thread->ContextFlags |= 0x100040u;
      }
      RtlCopyContext(Thread, v50->ContextFlags, v50);
      if ( (v50->ContextFlags & 0x100008) == 0x100008 )
      {
        ContextFlags = _mm_getcsr();
        v50->FltSave.MxCsr = ContextFlags;
        v50->FltSave.ControlWord &= 0x1F3Fu;
        v27 = 0;
        goto LABEL_81;
      }
    }
    else
    {
      if ( (v28 & 0x100008) == 0x100008 && *(_BYTE *)(a1 + 88) == 1 )
      {
        _fxsave((void *)(*(_QWORD *)(a1 + 120) + 256LL));
      }
      if ( CurrentThread[1].WaitBlock[3].Thread && *(_BYTE *)(a1 + 88) == 1 )
      {
        v52 = *(_CONTEXT **)(a1 + 120);
        PspGetContext(TrapFrame, a1 + 128, (__int64)v52);
        if ( (CurrentThread->Header.Reserved1 & 8) != 0 )
        {
          RtlCopyContext(v52, v52->ContextFlags, (PCONTEXT)CurrentThread[1].WaitBlock[3].Thread);
          v27 = 0;
          goto LABEL_81;
        }
      }
      else
      {
        PspGetContext(TrapFrame, a1 + 128, *(_QWORD *)(a1 + 120));
      }
    }
    v27 = 0;
    goto LABEL_81;
  }
  ContextLength[0] = 0;
  if ( RtlGetExtendedContextLength(v28, ContextLength) < 0 )
  {
LABEL_80:
    v27 = -1073741823;
    goto LABEL_81;
  }
  v87 = 0LL;
  v77 = 0LL;
  v30 = 15;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  if ( !a2 )
  {
    v30 = 14;
  }
  v31 = *(struct _MDL **)(a1 + 120);
  WORD1(v81) = v30;
  v27 = VslpLockPagesForTransfer((__int64)&v73, v31, ContextLength[0], a2 != 0LL, 0);
  if ( v27 >= 0 )
  {
    *((_QWORD *)&v81 + 1) = v73;
    *(_QWORD *)&v82 = *((_QWORD *)&v76 + 1);
    v27 = VslpEnterIumSecureMode(2u, SWORD1(v81), 0, (__int64)&v81);
    VslpUnlockPagesForTransfer((__int64 **)&v73);
  }
LABEL_81:
  v53 = v68;
  v54 = a1 + 96;
  *(_DWORD *)(a1 + 92) = v27;
  if ( (*(_BYTE *)(a1 + 89) & 1) == 0 )
  {
    v54 = 0LL;
  }
  *v53 = v54;
  return v65;
}
