/*
 * XREFs of RtlRestoreContext
 * Callers:
 *     RtlGuardRestoreContext
 *     RtlRaiseException
 * Callees:
 *     RcContinueExit
 *     RtlContinueLongJump
 *     sub_18012752B
 */

void __cdecl RtlRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax
  DWORD v4; // r8d
  volatile __int32 *v5; // rbx
  __int32 v6; // r8d
  DWORD64 Rip; // [rsp+0h] [rbp+0h]
  WORD SegCs; // [rsp+8h] [rbp+8h]
  DWORD EFlags; // [rsp+10h] [rbp+10h]
  DWORD64 Rsp; // [rsp+18h] [rbp+18h]
  WORD SegSs; // [rsp+20h] [rbp+20h]
  int v12; // [rsp+70h] [rbp+70h]
  int v13; // [rsp+78h] [rbp+78h]
  int v14; // [rsp+80h] [rbp+80h]
  int v15; // [rsp+88h] [rbp+88h]
  int v16; // [rsp+90h] [rbp+90h]
  int v17; // [rsp+98h] [rbp+98h]
  int v18; // [rsp+A0h] [rbp+A0h]
  int v19; // [rsp+A8h] [rbp+A8h]
  int v20; // [rsp+B0h] [rbp+B0h]
  int v21; // [rsp+B8h] [rbp+B8h]
  int v22; // [rsp+C0h] [rbp+C0h]
  int v23; // [rsp+C8h] [rbp+C8h]
  int v24; // [rsp+D0h] [rbp+D0h]
  int v25; // [rsp+D8h] [rbp+D8h]
  int v26; // [rsp+E0h] [rbp+E0h]
  int v27; // [rsp+E8h] [rbp+E8h]
  int v28; // [rsp+F0h] [rbp+F0h]
  int v29; // [rsp+F8h] [rbp+F8h]
  int v30; // [rsp+100h] [rbp+100h]
  int v31; // [rsp+108h] [rbp+108h]
  int v32; // [rsp+110h] [rbp+110h]
  int v33; // [rsp+118h] [rbp+118h]
  int v34; // [rsp+120h] [rbp+120h]
  int v35; // [rsp+128h] [rbp+128h]
  int v36; // [rsp+130h] [rbp+130h]
  int v37; // [rsp+138h] [rbp+138h]
  __int64 v38; // [rsp+140h] [rbp+140h]

  if ( ExceptionRecord )
  {
    if ( ExceptionRecord->ExceptionCode == -2147483607 && ExceptionRecord->NumberParameters )
    {
      sub_18012752B(
        ContextRecord,
        (int)ExceptionRecord,
        v2,
        (int)ExceptionRecord,
        v12,
        v13,
        v14,
        v15,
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
        v38);
      return;
    }
    if ( ExceptionRecord->ExceptionCode == -2147483610 )
    {
      v3 = ExceptionRecord->ExceptionInformation[0];
      ContextRecord->Rbx = *(_QWORD *)(v3 + 8);
      ContextRecord->Rsp = *(_QWORD *)(v3 + 16);
      ContextRecord->Rbp = *(_QWORD *)(v3 + 24);
      ContextRecord->Rsi = *(_QWORD *)(v3 + 32);
      ContextRecord->Rdi = *(_QWORD *)(v3 + 40);
      ContextRecord->R12 = *(_QWORD *)(v3 + 48);
      ContextRecord->R13 = *(_QWORD *)(v3 + 56);
      ContextRecord->R14 = *(_QWORD *)(v3 + 64);
      ContextRecord->R15 = *(_QWORD *)(v3 + 72);
      ContextRecord->Rip = *(_QWORD *)(v3 + 80);
      v4 = *(_DWORD *)(v3 + 88);
      ContextRecord->MxCsr = v4;
      ContextRecord->FltSave.MxCsr = v4;
      ContextRecord->FltSave.ControlWord = *(_WORD *)(v3 + 92);
      ContextRecord->Xmm6 = *(M128A *)(v3 + 96);
      ContextRecord->Xmm7 = *(M128A *)(v3 + 112);
      ContextRecord->Xmm8 = *(M128A *)(v3 + 128);
      ContextRecord->Xmm9 = *(M128A *)(v3 + 144);
      ContextRecord->Xmm10 = *(M128A *)(v3 + 160);
      ContextRecord->Xmm11 = *(M128A *)(v3 + 176);
      ContextRecord->Xmm12 = *(M128A *)(v3 + 192);
      ContextRecord->Xmm13 = *(M128A *)(v3 + 208);
      ContextRecord->Xmm14 = *(M128A *)(v3 + 224);
      ContextRecord->Xmm15 = *(M128A *)(v3 + 240);
      RtlContinueLongJump(ContextRecord);
      JUMPOUT(0x1801273C1LL);
    }
  }
  if ( (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] & 0x1000000000000000LL) == 0
    && ((ContextRecord->ContextFlags & 0x100040) != 0x100040
     || (*(DWORD64 *)((_BYTE *)&ContextRecord[1].P2Home + SLODWORD(ContextRecord[1].P3Home)) & 0x800) == 0)
    && (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] & 0x1000) == 0
    && (ContextRecord->ContextFlags & 0xFFFFFF3F) == 0x10000F )
  {
    if ( (ContextRecord->ContextFlags & 0x100040) == 0x100040 )
    {
      v5 = (volatile __int32 *)((char *)&ContextRecord->1 + SLODWORD(ContextRecord[1].P3Home) + 464);
      v6 = _InterlockedExchange(v5 + 6, ContextRecord->MxCsr);
      _xrstor((void *)v5, *(_QWORD *)RtlpXcfgEnabledVolatileFeatures & 0xFFFFFFFFFFFFFFFCuLL);
      *((_DWORD *)v5 + 6) = v6;
    }
    _fxrstor(&ContextRecord->FltSave);
    _mm_setcsr(ContextRecord->MxCsr);
    SegSs = ContextRecord->SegSs;
    Rsp = ContextRecord->Rsp;
    EFlags = ContextRecord->EFlags;
    SegCs = ContextRecord->SegCs;
    Rip = ContextRecord->Rip;
    __asm { iretq }
  }
  RcContinueExit(ContextRecord);
}
