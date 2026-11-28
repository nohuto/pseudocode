/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x180367AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(__int64 a1, int a2, int a3, _DWORD *a4)
{
  SID *i; // rbx
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  for ( i = (SID *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping; ; i = (SID *)((char *)i + 16) )
  {
    if ( i == &SID_TouchpadActionsGestureHandler )
    {
      v8 = -2147467259;
      v9 = 332LL;
      goto LABEL_10;
    }
    if ( *(_DWORD *)&i->IdentifierAuthority.Value[2] == a3 && *(_DWORD *)&i->Revision == a2 )
      break;
  }
  v6 = *(_DWORD *)&i[1].Revision;
  v13 = 0;
  v7 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 16, v11);
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*v7 + 8LL) + 40LL))(
         *(_QWORD *)(*v7 + 8LL),
         v6,
         &v13);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
  if ( v8 >= 0 )
  {
    *a4 = v13;
    return 0LL;
  }
  v9 = 335LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
