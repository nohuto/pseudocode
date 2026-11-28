/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180034908 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800358F0 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493360 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493890 (-RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180493AD0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x1800340B0 (-GetBitfieldToPersist@PositionerPriority@@UEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        struct IApplicationView *a2)
{
  int PositionerPriorityForView; // eax
  unsigned int LastErrorPreRelease; // edi
  struct IShellPositionerPriority *v5; // r14
  int v6; // eax
  __int64 (__fastcall *v7)(PositionerPriority *); // rdi
  unsigned int BitfieldToPersist; // eax
  struct IApplicationView *v9; // rdx
  unsigned int v10; // ebx
  HWND WindowForView; // rax
  const char *v12; // r9
  PositionerPriority *v13; // rsi
  __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PositionerPriority *v18; // [rsp+60h] [rbp+18h] BYREF
  struct IShellPositionerPriority *v19; // [rsp+68h] [rbp+20h] BYREF

  v19 = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v19);
  LastErrorPreRelease = PositionerPriorityForView;
  v5 = v19;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x34B,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      -2);
    goto LABEL_10;
  }
  v18 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IShellPositionerPriority *, GUID *, PositionerPriority **))v19)(
         v19,
         &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294,
         &v18);
  LastErrorPreRelease = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 847LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v15,
      -2);
    goto LABEL_8;
  }
  v7 = *(__int64 (__fastcall **)(PositionerPriority *))(*(_QWORD *)v18 + 24LL);
  if ( v7 == PositionerPriority::GetBitfieldToPersist )
    BitfieldToPersist = PositionerPriority::GetBitfieldToPersist(v18);
  else
    BitfieldToPersist = v7(v18);
  v10 = BitfieldToPersist;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v9);
  if ( !WindowForView )
  {
    LastErrorPreRelease = -2147023728;
    v15 = 2147943568LL;
    v16 = 854LL;
    goto LABEL_17;
  }
  if ( SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v10) )
    LastErrorPreRelease = 0;
  else
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x359,
                            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                            v12);
LABEL_8:
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_10:
  if ( v5 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return LastErrorPreRelease;
}
