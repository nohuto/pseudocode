/*
 * XREFs of MiMapAllImageScpPages
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiMapImageScpCfgPages
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

_QWORD *__fastcall MiMapAllImageScpPages(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 i; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx

  *(_BYTE *)(*(_QWORD *)(a1 + 1040) + 1189LL) |= 4u;
  CurrentThread = KeGetCurrentThread();
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1, a3, a4);
  for ( i = (__int64)MiGetFirstVad(a1); ; i = MiGetNextVad(v7) )
  {
    v7 = i;
    if ( !i )
    {
      break;
    }
    if ( (MiReadVadFlags(i) & 0x1C) == 8 && (MiReadVadFlags2(v8) & 0x20) != 0 )
    {
      if ( (unsigned int)MiDoesImageContainFunctionOverrideFixups(**(_QWORD **)(v7 + 80)) )
      {
        MiMapImageScpCfgPages(a1, v7);
      }
    }
  }
  return UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
}
