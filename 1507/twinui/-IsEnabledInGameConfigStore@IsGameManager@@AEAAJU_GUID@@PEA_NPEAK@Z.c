/*
 * XREFs of ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x180200088
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z @ 0x180039320 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsGameManager::IsEnabledInGameConfigStore(
        IsGameManager *this,
        struct _GUID *a2,
        bool *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm0
  bool v5; // si
  __int64 v8; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rdi
  __int128 v16; // xmm0
  __int64 v17; // rdi
  __int128 v18; // xmm0
  __int64 v19; // rdi
  __int128 v20; // xmm0
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v23; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF

  v4 = (__int128)*a2;
  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = *((_QWORD *)this + 2);
  v23 = 4;
  v21 = v4;
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v8 + 64LL))(
          v8,
          &v21,
          9LL,
          &v24,
          &v23);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 831LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  if ( v24 )
  {
    v15 = *((_QWORD *)this + 2);
    v16 = (__int128)*a2;
    v23 = 4;
    v21 = v16;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v15 + 64LL))(
            v15,
            &v21,
            11LL,
            &v24,
            &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 839LL;
      goto LABEL_3;
    }
    if ( !v24 )
    {
      v17 = *((_QWORD *)this + 2);
      v18 = (__int128)*a2;
      v23 = 4;
      v21 = v18;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v17 + 64LL))(
              v17,
              &v21,
              12LL,
              &v24,
              &v23);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 848LL;
        goto LABEL_3;
      }
      v5 = v24 == 0;
    }
  }
  v19 = *((_QWORD *)this + 2);
  v20 = (__int128)*a2;
  v23 = 4;
  v21 = v20;
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, unsigned int *, int *))(*(_QWORD *)v19 + 64LL))(
          v19,
          &v21,
          0LL,
          a4,
          &v23);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 854LL;
    goto LABEL_3;
  }
  *a3 = v5;
  return 0LL;
}
