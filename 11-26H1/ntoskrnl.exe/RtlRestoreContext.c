/*
 * XREFs of RtlRestoreContext
 * Callers:
 *     RtlGuardRestoreContext
 * Callees:
 *     KasanWrapperRtlRestoreContext
 *     KeCheckStackAndTargetAddress
 *     KeKernelShadowStackRestoreContext
 *     sub_14055BDB8
 */

void RtlRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  PCONTEXT v6; // rcx
  __int64 v8; // rax
  __int64 P3Home_low; // rdx
  unsigned __int64 Rip; // [rsp+0h] [rbp+0h]
  unsigned __int16 SegCs; // [rsp+8h] [rbp+8h]
  unsigned int EFlags; // [rsp+10h] [rbp+10h]
  unsigned __int64 Rsp; // [rsp+18h] [rbp+18h]
  unsigned __int16 SegSs; // [rsp+20h] [rbp+20h]
  int v16; // [rsp+70h] [rbp+70h]
  int v17; // [rsp+78h] [rbp+78h]
  int v18; // [rsp+80h] [rbp+80h]
  int v19; // [rsp+88h] [rbp+88h]
  int v20; // [rsp+90h] [rbp+90h]
  int v21; // [rsp+98h] [rbp+98h]
  int v22; // [rsp+A0h] [rbp+A0h]
  int v23; // [rsp+A8h] [rbp+A8h]
  int v24; // [rsp+B0h] [rbp+B0h]
  int v25; // [rsp+B8h] [rbp+B8h]
  int v26; // [rsp+C0h] [rbp+C0h]
  int v27; // [rsp+C8h] [rbp+C8h]
  int v28; // [rsp+D0h] [rbp+D0h]
  int v29; // [rsp+D8h] [rbp+D8h]
  int v30; // [rsp+E0h] [rbp+E0h]
  int v31; // [rsp+E8h] [rbp+E8h]
  int v32; // [rsp+F0h] [rbp+F0h]
  int v33; // [rsp+F8h] [rbp+F8h]
  int v34; // [rsp+100h] [rbp+100h]
  int v35; // [rsp+108h] [rbp+108h]
  int v36; // [rsp+110h] [rbp+110h]
  int v37; // [rsp+118h] [rbp+118h]
  int v38; // [rsp+120h] [rbp+120h]
  int v39; // [rsp+128h] [rbp+128h]
  int v40; // [rsp+130h] [rbp+130h]
  int v41; // [rsp+138h] [rbp+138h]
  __int64 v42; // [rsp+140h] [rbp+140h]

  KasanWrapperRtlRestoreContext((__int64)ContextRecord);
  if ( ExceptionRecord )
  {
    if ( ExceptionRecord->ExceptionCode == -2147483607 && ExceptionRecord->NumberParameters )
    {
      sub_14055BDB8(
        ContextRecord,
        (int)ExceptionRecord,
        v4,
        (int)ExceptionRecord,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35,
        v36,
        v37,
        v38,
        v39,
        v40,
        v41,
        v42);
      return;
    }
    if ( ExceptionRecord->ExceptionCode == -2147483610 )
    {
      v5 = ExceptionRecord->ExceptionInformation[0];
      ContextRecord->Rbx = *(_QWORD *)(v5 + 8);
      ContextRecord->Rsp = *(_QWORD *)(v5 + 16);
      ContextRecord->Rbp = *(_QWORD *)(v5 + 24);
      ContextRecord->Rsi = *(_QWORD *)(v5 + 32);
      ContextRecord->Rdi = *(_QWORD *)(v5 + 40);
      ContextRecord->R12 = *(_QWORD *)(v5 + 48);
      ContextRecord->R13 = *(_QWORD *)(v5 + 56);
      ContextRecord->R14 = *(_QWORD *)(v5 + 64);
      ContextRecord->R15 = *(_QWORD *)(v5 + 72);
      ContextRecord->Rip = *(_QWORD *)(v5 + 80);
      v4 = *(unsigned int *)(v5 + 88);
      ContextRecord->MxCsr = v4;
      ContextRecord->Xmm6 = *(_M128A *)(v5 + 96);
      ContextRecord->Xmm7 = *(_M128A *)(v5 + 112);
      ContextRecord->Xmm8 = *(_M128A *)(v5 + 128);
      ContextRecord->Xmm9 = *(_M128A *)(v5 + 144);
      ContextRecord->Xmm10 = *(_M128A *)(v5 + 160);
      ContextRecord->Xmm11 = *(_M128A *)(v5 + 176);
      ContextRecord->Xmm12 = *(_M128A *)(v5 + 192);
      ContextRecord->Xmm13 = *(_M128A *)(v5 + 208);
      ContextRecord->Xmm14 = *(_M128A *)(v5 + 224);
      ContextRecord->Xmm15 = *(_M128A *)(v5 + 240);
    }
  }
  if ( (ContextRecord->ContextFlags & 0xFFFFFF3F) == 0x10000F )
  {
    KeCheckStackAndTargetAddress(ContextRecord->Rip, ContextRecord->Rsp);
    v6 = ContextRecord;
    if ( (KiKernelCetEnabled & 1) != 0 )
    {
      __asm { rdsspq  rdx }
      KeKernelShadowStackRestoreContext((__int64)ContextRecord, _RDX, ExceptionRecord, (__int64)ExceptionRecord);
      v6 = ContextRecord;
    }
    if ( (v6->ContextFlags & 0x100040) == 0x100040 )
    {
      v8 = *(_QWORD *)RtlpXcfgEnabledVolatileFeatures & 0x80000LL;
      if ( v8 )
      {
        P3Home_low = SLODWORD(v6[1].P3Home);
        if ( (*(unsigned __int64 *)((_BYTE *)&v6[1].P2Home + P3Home_low) & v8) != 0 )
        {
          _RBX = &v6->FltSave.Reserved4[P3Home_low + 48];
          __asm { xrstors byte ptr [rbx] }
        }
      }
    }
    _mm_setcsr(v6->MxCsr);
    SegSs = v6->SegSs;
    Rsp = v6->Rsp;
    EFlags = v6->EFlags;
    SegCs = v6->SegCs;
    Rip = v6->Rip;
    _disable();
    __asm { iretq }
  }
  RcContinueExit(ContextRecord, ExceptionRecord, v4, ExceptionRecord);
}
