/*
 * XREFs of InitOnceGetStringTableOffset
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 */

__int64 __fastcall InitOnceGetStringTableOffset(PRTL_RUN_ONCE RunOnce, char *Parameter, PVOID *Context)
{
  int FirstTag; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // ebx

  if ( !Parameter )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceGetStringTableOffset",
      777LL,
      (__int64)"PDB was not supplied for InitOnceGetStringTableOffset");
    return 0LL;
  }
  if ( !Context )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceGetStringTableOffset",
      783LL,
      (__int64)"No return context was supplied for InitOnceGetStringTableOffset");
    return 0LL;
  }
  FirstTag = SdbFindFirstTag((__int64)Parameter, 0, 30721);
  v6 = Parameter + 2632;
  *v6 = FirstTag;
  if ( FirstTag )
  {
    *Context = v6;
    return 1;
  }
  else
  {
    v7 = 0;
    AslLogCallPrintf(1LL, (__int64)"InitOnceGetStringTableOffset", 793LL, (__int64)"No stringtable in DB");
  }
  return v7;
}
