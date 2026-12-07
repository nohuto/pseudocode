/*
 * XREFs of ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     ??$FreeHotKey@PEAUtagHOTKEY@@@@YAXPEAUtagHOTKEY@@@Z
 *     ?RemoveSasKey@@YA_NII@Z
 *     ?SetWindow@tagHOTKEY@@QEAAXPEAUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall HKRemoveHotkeyOrMakePlaceholder(struct tagHOTKEY **a1)
{
  tagHOTKEY *v1; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rdi
  __int64 v7; // rax

  v1 = *a1;
  if ( (*((_WORD *)*a1 + 17) & 0x100) == 0 )
  {
    tagHOTKEY::SetWindow(*a1, 0LL);
    v5 = (_QWORD *)((char *)v1 + 56);
    if ( *((__int16 *)v1 + 17) < 0 )
    {
      if ( (_QWORD *)*v5 != v5 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 467);
      }
      RemoveSasKey(*((unsigned int *)v1 + 9), *((unsigned __int16 *)v1 + 16), v3, v4);
    }
    if ( (_QWORD *)*v5 == v5 )
    {
      *a1 = (struct tagHOTKEY *)*((_QWORD *)v1 + 6);
      FreeHotKey<tagHOTKEY *>((signed __int16 *)v1);
      return 1;
    }
    if ( !_bittest16((const signed __int16 *)v1 + 17, 9u) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 473);
    }
    v7 = *(_QWORD *)v1;
    *((_WORD *)v1 + 17) |= 0x100u;
    --*(_DWORD *)(v7 + 944);
    *(_QWORD *)v1 = 0LL;
    *((_DWORD *)v1 + 10) = 0;
  }
  return 0;
}
