/*
 * XREFs of RtlpUpcaseUnicodeStringPrivate
 * Callers:
 *     RtlAreNamesEqual
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetEffectiveServerSilo
 */

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(__int64 a1, unsigned __int16 *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rcx
  unsigned __int16 *UnicodeUpcaseTable844; // r14
  unsigned int v9; // eax
  PVOID Pool2; // rax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r11
  unsigned __int64 v14; // r10

  if ( !KeGetPcr()->Prcb.NestingLevel
    && ((CurrentThread = KeGetCurrentThread(),
         Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink,
         Blink != (_EJOB *)-3LL)
      ? (EffectiveServerSilo = PsGetEffectiveServerSilo(Blink))
      : (EffectiveServerSilo = (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0]),
        EffectiveServerSilo) )
  {
    ServerSiloGlobals = EffectiveServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  UnicodeUpcaseTable844 = ServerSiloGlobals->RtlNlsState.UnicodeUpcaseTable844;
  v9 = *a2;
  *(_WORD *)(a1 + 2) = v9;
  if ( (_WORD)v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'grtS');
    *(_QWORD *)(a1 + 8) = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    v11 = 0;
  }
  else
  {
    v11 = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v12 = *a2 >> 1;
  while ( v11 < v12 )
  {
    v13 = 2LL * v11;
    v14 = *(unsigned __int16 *)(v13 + *((_QWORD *)a2 + 1));
    if ( (unsigned int)v14 >= 0x61 )
    {
      if ( (unsigned int)v14 > 0x7A )
      {
        if ( UnicodeUpcaseTable844 )
        {
          if ( (unsigned __int16)v14 >= 0xC0u )
          {
            LOWORD(v14) = UnicodeUpcaseTable844[(v14 & 0xF)
                                              + UnicodeUpcaseTable844[((unsigned __int8)v14 >> 4)
                                                                    + UnicodeUpcaseTable844[v14 >> 8]]]
                        + v14;
          }
        }
      }
      else
      {
        LOWORD(v14) = v14 - 32;
      }
    }
    *(_WORD *)(v13 + *(_QWORD *)(a1 + 8)) = v14;
    ++v11;
  }
  *(_WORD *)a1 = *a2;
  return 0LL;
}
