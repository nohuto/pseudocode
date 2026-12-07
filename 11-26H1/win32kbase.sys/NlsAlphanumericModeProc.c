/*
 * XREFs of ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsAlphanumericModeProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int8 CurrentInputMode; // al
  __int16 v10; // di
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int16 v14; // cx
  unsigned __int8 v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8

  v3 = *((_WORD *)a1 + 1);
  if ( v3 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v3 & 0x8F00;
  if ( !(unsigned int)NlsTestKeyStateToggle(0xF0u, a2, a3) )
  {
    CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_14027E500, v6, v8);
    v10 = CurrentInputMode;
    LOBYTE(v11) = CurrentInputMode;
    NlsClearKeyStateToggle(v11, v12, v13);
    v14 = *((_WORD *)a1 + 8);
    if ( v14 == -3 || (v15 = 0, v14 == -2) )
    {
      v15 = 1;
    }
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | v10 | 0x8000,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v15,
      0,
      0LL,
      0LL,
      -1LL);
  }
  *((_WORD *)a1 + 1) |= 0xF0u;
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 15292) )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(0x15u, v16, v17) )
    {
      NlsKbdSendIMEProc(1LL, 2LL, v18);
    }
  }
  return 1LL;
}
