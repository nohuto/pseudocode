/*
 * XREFs of UpdateInputSettingWnfState
 * Callers:
 *     EnablePTPDevices
 *     UpdateTPCurrentActiveState
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UpdateInputSettingWnfState(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 UserSessionState; // rax
  char v4; // r10
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  unsigned int i; // r9d
  __int64 v9; // r8

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 0;
  v5 = (_DWORD *)(UserSessionState + 19784);
  ++*(_DWORD *)(UserSessionState + 19784);
  v6 = (_DWORD *)(UserSessionState + 19788);
  for ( i = 0; i < 4; ++i )
  {
    if ( *v6 == v2 )
    {
      v4 = 1;
      v6[1] = *v5;
    }
    else if ( !v4 )
    {
      goto LABEL_4;
    }
    if ( i < 3 )
    {
      v9 = *(_QWORD *)v6;
      *(_QWORD *)v6 = *(_QWORD *)(UserSessionState + 8LL * (i + 1) + 19788);
      *(_QWORD *)(UserSessionState + 8LL * (i + 1) + 19788) = v9;
    }
LABEL_4:
    v6 += 2;
  }
  return ZwUpdateWnfStateData(&WNF_INPT_SETTINGS_CHANGE, v5, 0x24u, 0LL, 0LL, 0, 0);
}
