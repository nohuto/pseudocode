/*
 * XREFs of KiTpHandleTrap
 * Callers:
 *     KiDispatchException
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiTpCompletion
 *     KiTpWriteBreakpoint
 *     RtlCopyFromUser
 */

bool __fastcall KiTpHandleTrap(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // r11
  bool v8; // r14
  struct _KPRCB *CurrentPrcb; // r15
  unsigned __int64 v10; // rdx
  _KPROCESS *Process; // r9
  __int64 i; // rdi
  bool v13; // cf
  bool v14; // zf
  int v15; // eax
  __int64 v16; // r8
  bool v17; // cl
  _KPROCESS *v18; // rax
  int v19; // eax
  int v20; // r12d
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF

  v6 = a1;
  if ( (KiDynamicTraceEnabled & 2) == 0 && (!a3 || (KiDynamicTraceEnabled & 1) == 0) )
  {
    return 0;
  }
  v8 = 0;
  LOBYTE(v21) = 0;
  CurrentPrcb = 0LL;
  v10 = *(_QWORD *)(a2 + 248);
  Process = KeGetCurrentThread()->Process;
  _InterlockedAdd(&KiTpActiveTrapsCount, 1u);
  for ( i = *((_QWORD *)KiTpHashTable + ((v10 >> 4) & 0x3FFF)); ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      if ( a3 == 1 )
      {
        RtlCopyFromUser((char *)&v21 + 1, (volatile void *)v10, 1uLL);
        v13 = BYTE1(v21) < 0xCCu;
        v14 = BYTE1(v21) == 0xCC;
      }
      else
      {
        v13 = *(_BYTE *)v10 < 0xCCu;
        v14 = *(_BYTE *)v10 == 0xCC;
      }
      if ( v14 )
      {
        v15 = 0;
      }
      else
      {
        v15 = v13 ? -1 : 1;
      }
      if ( v15 )
      {
        v8 = 1;
      }
      goto LABEL_46;
    }
    if ( v10 == *(_QWORD *)(i + 8) && (!*(_BYTE *)(i + 50) || Process == *(_KPROCESS **)(i + 16)) )
    {
      break;
    }
  }
  v16 = 4LL;
  if ( (KiDynamicTraceMask & 4) != 0 )
  {
    if ( (int)KiTpCompletion(i + 52, a1, a2, a3) < 0 )
    {
      KiTpWriteBreakpoint(i, 0, 0LL);
      goto LABEL_46;
    }
    goto LABEL_37;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v17 = (CurrentPrcb->PrcbFlagsReserved & 0x400) != 0;
    if ( CurrentPrcb->CombinedNmiMceActive )
    {
      v17 = 1;
    }
    if ( v17 )
    {
      CurrentPrcb = 0LL;
      v8 = (int)KiTpCompletion(i + 52, v6, a2, a3) >= 0;
      goto LABEL_46;
    }
    CurrentPrcb->PrcbFlagsReserved |= 0x400u;
  }
  if ( !a4 )
  {
    goto LABEL_42;
  }
  v18 = *(_KPROCESS **)(i + 16);
  if ( v18 && !*(_BYTE *)(i + 50) && v18 != Process )
  {
    v19 = KiTpCompletion(i + 52, v6, a2, a3);
LABEL_43:
    v20 = v19;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(i + 24) )
  {
    if ( *(_BYTE *)(i + 50) )
    {
      v16 = 6LL;
    }
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(i + 32), v16, Process, v21) )
    {
LABEL_37:
      v8 = 1;
      goto LABEL_46;
    }
    v6 = a1;
  }
  v20 = KiTpCompletion(i + 52, v6, a2, a3);
  if ( v20 < 0 )
  {
LABEL_42:
    v19 = KiTpWriteBreakpoint(i, 0, 0LL);
    goto LABEL_43;
  }
  if ( *(_BYTE *)(i + 25) )
  {
    guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(i + 40));
  }
LABEL_44:
  if ( v20 >= 0 )
  {
    v8 = 1;
  }
LABEL_46:
  if ( CurrentPrcb )
  {
    CurrentPrcb->PrcbFlagsReserved &= ~0x400u;
  }
  _InterlockedDecrement(&KiTpActiveTrapsCount);
  return v8;
}
