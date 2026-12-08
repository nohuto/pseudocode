/*
 * XREFs of KiInitializeProcessorState
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiAssignProcessorNumberToPrcb
 *     KiEnableKvaShadowing
 *     memmove
 *     memset_0
 */

__int64 __fastcall KiInitializeProcessorState(unsigned __int64 *a1, _QWORD *a2, __int64 a3)
{
  KPCR *Pcr; // rbx
  __int64 v7; // r15
  unsigned __int16 Limit; // ax
  unsigned __int64 v9; // rbp
  const void *v10; // rdx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // edx
  int v16; // eax
  _QWORD *v17; // rcx
  bool v18; // zf
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx

  Pcr = KeGetPcr();
  memset_0(*(void **)(a3 + 8), 0, *(unsigned int *)(a3 + 16));
  v7 = *(_QWORD *)(a3 + 8);
  memset_0(a1, 0, 0x660uLL);
  Limit = Pcr->Prcb.ProcessorState.SpecialRegisters.Gdtr.Limit;
  v9 = v7 + *(unsigned int *)(a3 + 36);
  a1[11] = v9;
  *((_WORD *)a1 + 43) = Limit;
  memmove(
    (void *)v9,
    Pcr->Prcb.ProcessorState.SpecialRegisters.Gdtr.Base,
    Pcr->Prcb.ProcessorState.SpecialRegisters.Gdtr.Limit + 1LL);
  v10 = KiBootProcessorIdt;
  *((_WORD *)a1 + 51) = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Limit;
  v11 = (void *)(v7 + *(unsigned int *)(a3 + 40));
  a1[13] = (unsigned __int64)v11;
  memmove(v11, v10, (unsigned int)KiBootProcessorIdtSize);
  *(_BYTE *)(v7 + 82) = *(_BYTE *)(a3 + 24);
  *(_DWORD *)(v7 + 420) = *(_DWORD *)(a3 + 24);
  *(_DWORD *)(v7 + 452) = KeGetCurrentPrcb()->MHz;
  *(_QWORD *)(v7 + 12032) = KeGetCurrentPrcb()->MsrIa32TsxCtrl;
  *(_QWORD *)(v9 - 8000) = v7;
  *(_BYTE *)(v9 + 68) = (unsigned int)(v9 - 8112) >> 16;
  *(_WORD *)(v9 + 66) = v9 - 8112;
  *(_DWORD *)(v9 + 72) = (v9 - 8112) >> 32;
  v12 = 1LL;
  *(_BYTE *)(v9 + 71) = (unsigned int)(v9 - 8112) >> 24;
  do
  {
    *(_QWORD *)(v9 + 8 * v12 - 8084) = *(_QWORD *)(a3 + 8 * v12 + 88);
    ++v12;
  }
  while ( v12 != 5 );
  v13 = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(v13 - 40) = KiExceptionDispatchOnExceptionStackContinue;
  *(_QWORD *)(v7 + 37400) = *(_QWORD *)(a3 + 72);
  *(_QWORD *)(v7 + 35176) = v13 - 80;
  *(_QWORD *)(v9 - 8108) = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 56LL);
  if ( !(unsigned int)KiEnableKvaShadowing((struct _KPRCB *)(v7 + 384), v9 - 12208, a3) )
  {
    return 0LL;
  }
  KiAssignProcessorNumberToPrcb(v7 + 384, (char *)(a3 + 32), *(_DWORD *)a3);
  v15 = *(unsigned __int8 *)(v7 + 592) | (*(unsigned __int8 *)(v7 + 593) << 14);
  v16 = *(_DWORD *)(v9 + 84);
  *(_WORD *)(v9 + 80) = v15 | 0x3C00;
  *(_DWORD *)(v9 + 84) = v16 ^ (v15 ^ v16) & 0xF0000;
  v17 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 56LL) - 8LL);
  v18 = KeSmapEnabled == 0;
  *v17 = 0LL;
  a1[50] = (unsigned __int64)a2;
  a1[65] = (unsigned __int64)KiSystemStartup;
  a1[53] = (unsigned __int64)v17;
  *((_DWORD *)a1 + 82) = 2818064;
  *((_DWORD *)a1 + 83) = 5439531;
  a1[42] = 1572907LL;
  if ( !v18 )
  {
    *((_DWORD *)a1 + 85) = 0x40000;
  }
  v19 = __readcr0();
  *a1 = v19;
  v20 = __readcr3();
  *((_WORD *)a1 + 56) = 64;
  a1[2] = v20 & 0xFFFFFFFFFFFFF000uLL;
  *(_BYTE *)(v9 + 69) = -119;
  if ( VslVsmEnabled )
  {
    *(_BYTE *)(v9 + 69) = -117;
  }
  v21 = __readcr4();
  a1[3] = v21 & 0xFFFFFFFFFF7FFFFFuLL;
  v22 = *(_QWORD *)(a3 + 48);
  a2[16] = *(_QWORD *)(a3 + 64);
  a2[19] = v22;
  a2[18] = &unk_140FCAF40;
  a2[17] = v7 + 384;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    *(_QWORD *)(a2[30] + 3712LL) = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 1032LL);
    *(_QWORD *)(a2[30] + 3720LL) = *(_QWORD *)(a3 + 128);
    *(_QWORD *)(a2[30] + 3728LL) = *(_QWORD *)(a3 + 224);
  }
  if ( KiFredEnabled )
  {
    a1[29] = __readmsr(0x1D4u);
    a1[30] = __readmsr(0x1D0u);
    a1[31] = *(_QWORD *)(v9 - 8108);
    a1[32] = *(_QWORD *)(v9 - 8060);
    a1[33] = *(_QWORD *)(v9 - 8076);
  }
  return v7 + 384;
}
