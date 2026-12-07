/*
 * XREFs of ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsCodeInputToggleProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 CurrentInputMode; // al
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int8 v10; // si
  _WORD *v11; // rdi

  if ( *((__int16 *)a1 + 1) < 0 )
  {
    return 0LL;
  }
  CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_14027E518, a2, a3);
  v6 = CurrentInputMode;
  *((_WORD *)a1 + 1) &= 0x8F00u;
  LOBYTE(v7) = CurrentInputMode;
  NlsClearKeyStateToggle(v7, v8, v9);
  v10 = 0;
  v11 = (_WORD *)((char *)a1 + 16);
  if ( (unsigned int)Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline()
    && (*v11 == 0xFFFD || *v11 == 0xFFFE) )
  {
    v10 = 1;
  }
  if ( v6 == 250 )
  {
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | 0x80FA,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v10,
      0,
      0LL,
      0LL,
      -1LL);
    *((_WORD *)a1 + 1) |= 0xFBu;
  }
  else if ( v6 == 251 )
  {
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | 0x80FB,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v10,
      0,
      0LL,
      0LL,
      -1LL);
    *((_WORD *)a1 + 1) |= 0xFAu;
  }
  return 1LL;
}
