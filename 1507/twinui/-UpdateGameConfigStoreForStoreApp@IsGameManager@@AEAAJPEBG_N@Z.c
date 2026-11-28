/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z @ 0x1800384D8 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_Delete@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@AEAAXXZ @ 0x1801BDA70 (-_Delete@-$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801BDAD4 (-reset@-$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAAXPEAUGameConfig.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::UpdateGameConfigStoreForStoreApp(IsGameManager *this, unsigned __int16 *a2, char a3)
{
  unsigned int v6; // edi
  void *v7; // rax
  _DWORD *v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // r11
  __int64 v14; // rdi
  size_t v15; // rax
  char *v16; // rax
  char *v17; // rbp
  void *v19; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v20[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v20[1] = -2LL;
  v19 = 0LL;
  if ( a2 )
  {
    v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::reset((__int64 *)&v19, (__int64)v7);
    v8 = v19;
    if ( !v19 )
    {
      v6 = -2147024882;
      v9 = 2147942414LL;
      v10 = 1085LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v9);
      goto LABEL_20;
    }
    memset_0(v19, 0, 0x28uLL);
    v8[5] = 2;
    v11 = v8[8] & 0xFFFFFFF1;
    v8[8] = v11 | (4 * (a3 & 1)) | 0x11;
    if ( (((unsigned __int8)v11 | (unsigned __int8)(4 * (a3 & 1))) & 0xC) != 0 )
      v8[8] = v11 & 0xFFFFFFFE | (4 * (a3 & 1)) | 0x10;
    v12 = StringCchLengthW(a2, 0x7FFFFFFFuLL, v20);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v14 = v20[0] + 1;
      v15 = (v20[0] + 1) * v13;
      if ( !is_mul_ok(v20[0] + 1, v13) )
        v15 = -1LL;
      v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v16;
      if ( !v16 )
      {
        v6 = -2147024882;
        v9 = 2147942414LL;
        v10 = 1104LL;
        goto LABEL_18;
      }
      v12 = StringCchCopyW(v16, v14, (char *)a2);
      v6 = v12;
      if ( v12 >= 0 )
      {
        *((_QWORD *)v8 + 3) = v17;
        v12 = (***((__int64 (__fastcall ****)(_QWORD, void *, _BYTE *))this + 2))(*((_QWORD *)this + 2), v8, v21);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v6 = 0;
          goto LABEL_20;
        }
        v10 = 1111LL;
      }
      else
      {
        v10 = 1106LL;
      }
    }
    else
    {
      v10 = 1102LL;
    }
    v9 = (unsigned int)v12;
    goto LABEL_18;
  }
  v6 = -2147024809;
LABEL_20:
  std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::_Delete((__int64 *)&v19);
  return v6;
}
