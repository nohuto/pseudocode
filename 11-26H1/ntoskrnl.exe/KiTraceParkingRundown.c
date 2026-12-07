/*
 * XREFs of KiTraceParkingRundown
 * Callers:
 *     KeEtwRundown
 * Callees:
 *     EtwTraceForceParkTransition
 *     EtwTraceParkTransition
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KiTraceParkingRundown(char a1)
{
  int v1; // r14d
  __int64 v2; // rdi
  char v3; // r15
  __int64 v4; // rsi
  unsigned __int8 CurrentIrql; // bp
  char v6; // al
  char v7; // bl
  __int64 v8; // rdx
  __int64 i; // [rsp+58h] [rbp+10h] BYREF

  if ( a1 )
  {
    LOBYTE(v1) = 0;
    v2 = 0LL;
    for ( i = 0LL; (unsigned int)v2 < (unsigned int)KeNumberProcessors_0; v2 = (unsigned int)(v2 + 1) )
    {
      v3 = 0;
      v4 = KiProcessorBlock[v2];
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      KiAcquirePrcbLocksForIsolationUnit(v4, 0, &i);
      v6 = *(_BYTE *)(v4 + 35);
      if ( (v6 & 0x10) != 0 )
      {
        if ( (v6 & 8) != 0 )
        {
          v7 = 3;
          v3 = 1;
          v1 = *(_DWORD *)(*(_QWORD *)(v4 + 34672) + 336LL);
        }
        else
        {
          v7 = ((v6 & 4) != 0) + 1;
        }
      }
      else
      {
        v7 = 0;
      }
      KiReleasePrcbLocksForIsolationUnit(&i);
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      __writecr8(CurrentIrql);
      EtwTraceParkTransition(v4, v7, v7);
      if ( v3 )
      {
        EtwTraceForceParkTransition(v4, v1, 0);
      }
    }
  }
}
