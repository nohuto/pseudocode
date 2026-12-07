/*
 * XREFs of ?Enabled@Edgy@@YAHXZ
 * Callers:
 *     EditionEdgyEnabled
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Edgy::Enabled(Edgy *this, int a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rbx

  v3 = 0;
  v5 = *(_QWORD *)(W32GetUserSessionState((_DWORD)this, a2, a3) + 20312);
  if ( !*(_QWORD *)(v5 + 5400) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20312);
  v9 = *(_QWORD *)(v7 + 5400);
  if ( *(_DWORD *)(v9 + 16) == 1 )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v7, v9, v8) + 20312);
    LOBYTE(v3) = *(_QWORD *)(*(_QWORD *)(v10 + 5400) + 288LL) == (_QWORD)PtiCurrent();
  }
  else
  {
    LOBYTE(v3) = **(_DWORD **)(*(_QWORD *)(W32GetUserSessionState(v7, v9, v8) + 20312) + 5400LL) != 0;
  }
  return v3;
}
