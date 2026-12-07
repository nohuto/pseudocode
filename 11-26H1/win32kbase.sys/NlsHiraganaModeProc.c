/*
 * XREFs of ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline
 *     NlsKbdSendIMEProc
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsHiraganaModeProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // rbx
  __int16 v4; // ax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int8 CurrentInputMode; // al
  __int16 v11; // bp
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int8 v15; // si
  int IsEnabledDeviceUsageNoInline; // eax
  _WORD *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8

  v3 = (_WORD *)((char *)a1 + 2);
  v4 = *((_WORD *)a1 + 1);
  if ( v4 < 0 )
  {
    return 0LL;
  }
  *v3 = v4 & 0x8F00;
  if ( !(unsigned int)NlsTestKeyStateToggle(0xF2u, a2, a3) )
  {
    CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_14027E500, v7, v9);
    v11 = CurrentInputMode;
    LOBYTE(v12) = CurrentInputMode;
    NlsClearKeyStateToggle(v12, v13, v14);
    v15 = 0;
    IsEnabledDeviceUsageNoInline = Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline();
    v17 = (_WORD *)((char *)a1 + 16);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( *v17 == 0xFFFD || *v17 == 0xFFFE )
      {
        v15 = 1;
      }
      v3 = (_WORD *)((char *)a1 + 2);
    }
    xxxKeyEventEx(
      *v3 | v11 | 0x8000,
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
  *v3 |= 0xF2u;
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 15292) && !(unsigned int)NlsTestKeyStateToggle(0x15u, v18, v19) )
  {
    NlsKbdSendIMEProc(0LL, 0LL, v20);
  }
  return 1LL;
}
