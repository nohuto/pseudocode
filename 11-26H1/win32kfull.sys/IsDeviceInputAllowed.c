/*
 * XREFs of IsDeviceInputAllowed
 * Callers:
 *     xxxProcessHidInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDeviceInputAllowed(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  int v6; // ecx
  __int64 v7; // r8
  _DWORD *v8; // rdx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v12; // rax

  v4 = 1;
  v5 = *(_DWORD **)(W32GetUserSessionState(a1, a2, a3) + 21040);
  if ( (*v5 & 0x2000) != 0 )
  {
    return 0;
  }
  v8 = *(_DWORD **)(W32GetUserSessionState(v6, (_DWORD)v5, v7) + 21040);
  if ( (*v8 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
    {
      return 0;
    }
    v12 = *(_QWORD *)(a1 + 464);
    if ( *(_WORD *)(v12 + 42) != 13 || *(_WORD *)(v12 + 40) != 5 )
    {
      return 0;
    }
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v9, (_DWORD)v8, v10) + 21040) & 0x2000) != 0 )
  {
    return 0;
  }
  return v4;
}
