/*
 * XREFs of ?IsSAS@@YA_NEPEAI@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionDoHotKeys
 *     EditionIsSAS
 *     EditionKeyEventLLHook
 * Callees:
 *     <none>
 */

bool __fastcall IsSAS(unsigned __int8 a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // ebp
  __int64 i; // rdi
  int v7; // edx
  char v8; // cl
  __int64 v9; // r8
  bool result; // al
  int v11; // ebx
  int v12; // edx
  char v13; // cl
  __int64 v14; // r8
  unsigned int v15; // ecx

  v3 = 0;
  v4 = a1;
  for ( i = 0LL; ; i += 8LL )
  {
    if ( v3 >= 2 || !*(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + i + 15028) )
    {
      return 0;
    }
    if ( v4 == *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + i + 15028) )
    {
      v11 = *(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 15020);
      if ( v11 == *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + i + 15024) )
      {
        break;
      }
    }
    ++v3;
  }
  v15 = *(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 15020);
  result = 1;
  *a2 = v15;
  return result;
}
