/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x1802378C0
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180233CF4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x180233DA8 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180233EE4 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1802357F8 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802377A0 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  unsigned int v2; // ebx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5F4u,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v2 = *((_DWORD *)this + 162);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5FAu,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    v2);
  if ( *((_DWORD *)this + 4) >= 2u )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45), v2);
    if ( v3 < 0 )
    {
      v4 = 1541LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 80LL))(*((_QWORD *)this + 45));
    v3 = InputDialMenuStateModel::_SetupToolPreview(this);
    if ( v3 < 0 )
    {
      v4 = 1543LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
