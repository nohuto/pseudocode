/*
 * XREFs of ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C5A78
 * Callers:
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C06C0 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C51C0 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800C7220 (-reset@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@s.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18024B4C8 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::_InitializeBacklightController(CDisplayDataSingleton *this)
{
  CBacklightController **v1; // rdi
  CBacklightController *v2; // rax
  void *v3; // r8
  CBacklightController *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  CBacklightController *v10[4]; // [rsp+20h] [rbp-88h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10[1] = (CBacklightController *)-2LL;
  v1 = (CBacklightController **)((char *)this + 344);
  if ( *((_QWORD *)this + 43) )
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(
      (char *)this + 344,
      0LL);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v10[0] = 0LL;
    v2 = (CBacklightController *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10[2] = v2;
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
      *((_DWORD *)v2 + 10) = 0;
    }
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(v10, v2);
    v4 = v10[0];
    if ( v10[0] )
    {
      v8 = CBacklightController::Initialize(
             v10[0],
             (void (*)(void *))lambda_e8973f18044f75978b8fd6dd2c963934_::_helper_func_cdecl_,
             v3);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( v1 != v10 )
        {
          v10[0] = 0LL;
          std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(v1, v4);
        }
        v5 = 0;
        goto LABEL_15;
      }
      v6 = (unsigned int)v8;
      v7 = 2950LL;
    }
    else
    {
      v5 = -2147024882;
      v6 = 2147942414LL;
      v7 = 2922LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v6);
LABEL_15:
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete((_QWORD **)v10);
    return v5;
  }
  return 0LL;
}
