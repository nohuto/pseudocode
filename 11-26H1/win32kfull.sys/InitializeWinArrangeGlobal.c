/*
 * XREFs of ?InitializeWinArrangeGlobal@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeWinArrangeGlobal(int a1, int a2, __int64 a3)
{
  int v3; // edx
  _OWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64568) )
  {
    v6 = Win32AllocPoolZInit(32LL, 1769239637LL);
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 64568) = v6;
    if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 64568) )
    {
      v4 = *(_OWORD **)(W32GetUserSessionState((_DWORD)v4, v3, v5) + 64568);
      *v4 = xmmword_14036B988;
      v4[1] = xmmword_14036B998;
    }
  }
  return *(_QWORD *)(W32GetUserSessionState((_DWORD)v4, v3, v5) + 64568) == 0LL ? 0xC0000017 : 0;
}
