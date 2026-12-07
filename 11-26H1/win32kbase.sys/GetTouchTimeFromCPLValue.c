/*
 * XREFs of GetTouchTimeFromCPLValue
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 */

__int64 __fastcall GetTouchTimeFromCPLValue(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rbp
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // ecx

  v5 = (unsigned int)a3;
  v6 = a2;
  v7 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 18688) && !(unsigned int)LoadPointerDeviceTouchSettings(v9, v8, v11) )
  {
    return v7;
  }
  v12 = *(_QWORD *)(UserSessionState + 18696);
  v13 = *(_DWORD *)(v12 + 16 * v5 + 12);
  if ( v13 == -1 )
  {
    v13 = *(_DWORD *)(v12 + 16 * v5 + 8);
  }
  if ( v13 > 0x64 || v13 == 50 )
  {
    return v7;
  }
  v14 = 100 - v13;
  if ( !a4 )
  {
    v14 = v13;
  }
  return v7 + v6 * v14 / 0x64 - (v6 >> 1);
}
