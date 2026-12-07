/*
 * XREFs of PopPluginQuerySocSubsystemBlockingTime
 * Callers:
 *     PopFxLogSocSubsystemBlockingTimes
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 *     PsGetCurrentServerSiloGlobals
 */

char __fastcall PopPluginQuerySocSubsystemBlockingTime(__int64 a1, int a2, __int64 a3)
{
  __int16 *v3; // rax
  ULONG_PTR v5; // rdi
  __int16 v7; // bp
  __int16 v8; // r15
  __int64 v9; // r14
  int v10; // edx
  unsigned __int16 *v11; // r8
  char v12; // r10
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // r9
  int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rax

  v3 = *(__int16 **)(a3 + 16);
  v5 = PopFxProcessorPlugin;
  v7 = *v3;
  v8 = v3[1];
  v9 = *((_QWORD *)v3 + 1);
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(39LL, a3) )
  {
    PopFxBugCheck(0x605uLL, 0x27uLL, PopFxProcessorPlugin, 0LL);
  }
  PsGetCurrentServerSiloGlobals();
  if ( v11 )
  {
    v13 = *v11;
    v14 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
    v15 = *v11 >> 1;
    v16 = (unsigned int)(v10 + 2);
    if ( v13 >= (unsigned __int16)(v10 + 2) )
    {
      do
      {
        v17 = *v14;
        v14 = (unsigned __int16 *)((char *)v14 + v16);
        v10 = v17 + 65599 * v10;
        --v15;
      }
      while ( v15 );
    }
  }
  v18 = *(_QWORD *)(a3 + 16);
  if ( *(_WORD *)(v18 + 2) != v8 || *(_WORD *)v18 != v7 || *(_QWORD *)(v18 + 8) != v9 || v10 != a2 )
  {
    PopFxBugCheck(0x705uLL, v5, 0x27uLL, 0x4E616D65uLL);
  }
  return v12;
}
