/*
 * XREFs of ?GetGameDvrEnabledProperty@IsGameManager@@UEAAJPEA_N@Z @ 0x180200000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsGameManager::GetGameDvrEnabledProperty(IsGameManager *this, bool *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 2);
  v8 = 0;
  v9 = 4;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, int *))(*(_QWORD *)v2 + 80LL))(v2, 0LL, &v8, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    *a2 = v8 != 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x12B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return result;
}
