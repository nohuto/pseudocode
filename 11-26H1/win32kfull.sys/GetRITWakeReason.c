/*
 * XREFs of ?GetRITWakeReason@@YAHPEAK@Z
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRITWakeReason(unsigned int *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edi

  v3 = 0;
  if ( a1 )
  {
    v6 = *(_DWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 19884);
    v8 = v6 & -v6;
    if ( v8 )
    {
      _InterlockedAnd((volatile signed __int32 *)(W32GetUserSessionState(v6, v5, v7) + 19884), ~v8);
      *a1 = v8;
      return 1;
    }
  }
  else
  {
    LOBYTE(v3) = *(_DWORD *)(W32GetUserSessionState(0, a2, a3) + 19884) != 0;
  }
  return v3;
}
