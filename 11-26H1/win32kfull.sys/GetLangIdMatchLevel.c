/*
 * XREFs of ?GetLangIdMatchLevel@@YAHPEAUHKL__@@G@Z
 * Callers:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetLangIdMatchLevel(HKL a1, unsigned __int16 a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 ArbitraryUserPointer_low; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax

  v3 = (int)a1;
  v4 = 0;
  if ( !a2 )
  {
    return 3LL;
  }
  if ( ((**((_DWORD **)PtiCurrent() + 64) >> 9) & 1) != 0 && (HIWORD(v3) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  if ( (_WORD)v3 == a2 )
  {
    return 3LL;
  }
  ArbitraryUserPointer_low = LODWORD(KeGetPcr()->NtTib.Self[4].ArbitraryUserPointer);
  if ( (_WORD)ArbitraryUserPointer_low == a2 )
  {
    return 2LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(ArbitraryUserPointer_low, v5) + 15316) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    ZwQueryDefaultLocale(0, (PLCID)(UserSessionState + 15316));
  }
  LOBYTE(v4) = *(_WORD *)(W32GetUserSessionState(v8, v7) + 15316) == a2;
  return v4;
}
