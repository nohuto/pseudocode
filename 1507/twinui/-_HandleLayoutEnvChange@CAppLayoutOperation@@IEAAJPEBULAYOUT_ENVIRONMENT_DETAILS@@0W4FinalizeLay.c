/*
 * XREFs of ?_HandleLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@0W4FinalizeLayoutFlags@@@Z @ 0x180571FC4
 * Callers:
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804C9C70 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180572078 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_HandleLayoutEnvChange(CAppLayoutOperation *a1, _DWORD *a2, __int64 a3)
{
  char v4; // r14
  int v6; // eax
  int v7; // r8d
  __int64 result; // rax

  v4 = 0;
  v6 = *(_DWORD *)(a3 + 8) - *(_DWORD *)a3;
  v7 = *(_DWORD *)(a3 + 12);
  if ( v6 == a2[2] - *a2 && v7 - *(_DWORD *)(a3 + 4) == a2[3] - a2[1] && *(_DWORD *)(a3 + 16) == a2[4] )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 4) + 200LL))(*((_QWORD **)a1 + 4), a3);
  }
  else
  {
    v4 = 2;
    result = CAppLayoutOperation::_HandleNormalLayoutEnvChange(a1, (const struct LAYOUT_ENVIRONMENT_DETAILS *)a3);
    if ( (int)result < 0 )
      return result;
  }
  return CAppLayoutOperation::_FinalizeLayout(a1, v4);
}
