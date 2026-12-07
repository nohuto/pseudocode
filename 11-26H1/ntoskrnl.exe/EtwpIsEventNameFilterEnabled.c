/*
 * XREFs of EtwpIsEventNameFilterEnabled
 * Callers:
 *     EtwpApplyEventNameFilter
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall EtwpIsEventNameFilterEnabled(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // rbx
  unsigned __int8 v14; // al
  char v15; // bp
  __int64 v16; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v18; // rcx
  int v19; // eax

  v6 = *(_QWORD *)(a1 + 640);
  if ( !v6 )
  {
    return 0;
  }
  v10 = 104LL * a2;
  v11 = *(_DWORD *)(v10 + v6);
  if ( a6 )
  {
    if ( (v11 & 0x80002000) != 0x80002000 )
    {
      return 0;
    }
    v13 = *(_QWORD *)(v10 + v6 + 56);
  }
  else
  {
    if ( (v11 & 0x80000400) != 0x80000400 )
    {
      return 0;
    }
    v13 = *(_QWORD *)(v10 + v6 + 96);
  }
  if ( !v13 )
  {
    return 0;
  }
  v15 = 0;
  v16 = 104LL * a2;
  CurrentIrql = 0;
  if ( a3 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
  }
  v18 = *(_QWORD *)(a1 + 640);
  v19 = *(_DWORD *)(v16 + v18);
  if ( !a6 )
  {
    if ( (v19 & 0x80000400) == 0x80000400 )
    {
      v13 = *(_QWORD *)(v16 + v18 + 96);
      goto LABEL_6;
    }
LABEL_7:
    v14 = *(_BYTE *)(v13 + 1);
    if ( (a4 <= v14 || !v14)
      && (!a5 || (a5 & *(_QWORD *)(v13 + 8)) != 0 && (a5 & *(_QWORD *)(v13 + 16)) == *(_QWORD *)(v13 + 16)) )
    {
      v15 = 1;
    }
    goto LABEL_9;
  }
  if ( (v19 & 0x80002000) != 0x80002000 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(v16 + v18 + 56);
LABEL_6:
  if ( v13 )
  {
    goto LABEL_7;
  }
LABEL_9:
  if ( a3 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v15;
}
