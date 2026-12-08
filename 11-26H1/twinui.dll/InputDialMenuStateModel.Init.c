/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 * Callees:
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z
 *     ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  _QWORD *v5; // r9
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    49,
    "Init");
  std::make_shared<InputGlobalToolHandler,>(v10);
  if ( std::operator==<InputGlobalToolHandler>(v10) )
  {
    v2 = -2147024882;
    v3 = 2147942414LL;
    v4 = 52LL;
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::swap((__int64 *)this + 49, v10);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v9);
    std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
      v9,
      v5);
    v6 = AppCustomizedMenuMap::Initialize((__int64)this + 24, v9);
    v2 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 338) = SHTaskPoolGetUniqueContext(v7);
      v2 = 0;
      goto LABEL_7;
    }
    v3 = (unsigned int)v6;
    v4 = 56LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v3);
LABEL_7:
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)v10);
  return v2;
}
