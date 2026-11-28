/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180236A90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c___::Run @ 0x180233A40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c___--Run.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1800AC6F0 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802336D0 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1802357F8 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180246760 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(
        InputDialMenuStateModel *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v6; // rax
  int CurrentMenuItems; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-48h]
  InputDialMenuItem *v14[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x498u,
    "MultitaskViewEvent viewShown=%d",
    a2);
  wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)this + 170);
  v5 = *((_QWORD *)this + 49);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x462u,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( a2 == *(_BYTE *)(v5 + 208) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x466u,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  *(_BYTE *)(v5 + 209) = 0;
  *(_BYTE *)(v5 + 208) = a2;
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 67);
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v6, L"Microsoft.Windows.Explorer") )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, v14);
    v8 = CurrentMenuItems;
    v9 = retaddr;
    if ( CurrentMenuItems < 0 )
    {
      v10 = 1193LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v9,
        (void *)v10,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy(v14);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
      return v8;
    }
    v11 = *((unsigned int *)this + 162);
    if ( (unsigned int)v11 >= 1022611261 * (unsigned int)((v14[1] - v14[0]) >> 3) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4AC,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL,
        v13);
    v17 = *((_DWORD *)v14[0] + 42 * v11);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         *((InputGlobalToolHandler **)this + 49),
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v17,
                         0);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = retaddr;
      v10 = 1198LL;
      goto LABEL_10;
    }
    std::vector<InputDialMenuItem>::_Tidy(v14);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  return 0LL;
}
