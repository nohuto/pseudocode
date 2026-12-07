/*
 * XREFs of KiMcheckAlternateReturnSetup
 * Callers:
 *     <none>
 * Callees:
 *     VslKernelShadowStackAssist
 */

char __fastcall KiMcheckAlternateReturnSetup(__int64 a1)
{
  char result; // al
  __int16 v3; // di
  __int64 *v4; // rdx
  int v5; // ecx
  __int64 v6; // r9
  KPCR *Pcr; // r8
  unsigned __int64 InitialStack; // rdx
  unsigned __int64 v9; // rdx
  __int64 (__fastcall *v10)(); // rax
  _KIDTENTRY64 *IdtBase; // rcx
  unsigned __int64 v12; // xmm0_8

  if ( *(_BYTE *)(a1 + 43) != 1 )
  {
    return 0;
  }
  v3 = *(_WORD *)(a1 + 368) & 1;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    if ( v3 )
    {
      v5 = 5;
      v6 = 0LL;
      v4 = (__int64 *)KeGetCurrentPrcb()->IstShadowStacksTable[2];
    }
    else
    {
      v4 = *(__int64 **)(a1 + 216);
      v5 = 4;
      v6 = *v4;
    }
    VslKernelShadowStackAssist(v5, (__int64)v4, 0LL, v6, 0LL, 4);
  }
  Pcr = KeGetPcr();
  if ( (_BYTE)v3 )
  {
    InitialStack = (unsigned __int64)KeGetCurrentThread()->InitialStack;
  }
  else
  {
    InitialStack = *(_QWORD *)(a1 + 384) & 0xFFFFFFFFFFFFFFF0uLL;
  }
  v9 = InitialStack - 40;
  *(_OWORD *)v9 = 0LL;
  *(_OWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)v9 = *(_QWORD *)(a1 + 360);
  *(_WORD *)(v9 + 8) = *(_WORD *)(a1 + 368);
  *(_DWORD *)(v9 + 16) = *(_DWORD *)(a1 + 376);
  *(_QWORD *)(v9 + 24) = *(_QWORD *)(a1 + 384);
  *(_WORD *)(v9 + 32) = *(_WORD *)(a1 + 392);
  v10 = (__int64 (__fastcall *)())&KxMcheckAlternateReturn;
  *(_DWORD *)(a1 + 376) &= ~0x200u;
  *(_WORD *)(a1 + 392) = 24;
  *(_WORD *)(a1 + 368) = 16;
  if ( (_BYTE)v3 )
  {
    if ( KiKvaShadow )
    {
      IdtBase = Pcr->IdtBase;
      *(&IdtBase[1118].Alignment + 1) = Pcr->Prcb.KernelDirectoryTableBase & 0x7FFFFFFFFFFFFFFFLL;
      v10 = KxMcheckAlternateReturnShadow;
      IdtBase[1118].Alignment = (unsigned __int64)Pcr;
      *(_KIDTENTRY64 *)((char *)IdtBase + 16856) = *(_KIDTENTRY64 *)v9;
      *(_KIDTENTRY64 *)((char *)IdtBase + 16872) = *(_KIDTENTRY64 *)(v9 + 16);
      v12 = *(_QWORD *)(v9 + 32);
      v9 = (unsigned __int64)(&IdtBase[1053].Alignment + 1);
      *(&IdtBase[1055].Alignment + 1) = v12;
    }
  }
  *(_QWORD *)(a1 + 360) = v10;
  result = 1;
  *(_QWORD *)(a1 + 384) = v9;
  return result;
}
