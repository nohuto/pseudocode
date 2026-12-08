/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureSetting(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  int v5; // edx
  _QWORD *v6; // rax
  int v7; // esi
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  v13 = 0;
  if ( !a2 )
  {
    goto LABEL_10;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v9 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
           a1 + 16,
           (_EVENT_DATA_DESCRIPTOR *)v11);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*v9 + 8LL) + 40LL))(
           *(_QWORD *)(*v9 + 8LL),
           17LL,
           &v13);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
    if ( v7 < 0 )
    {
      v8 = 164LL;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  if ( v5 == 1 )
  {
    v6 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
           a1 + 16,
           (_EVENT_DATA_DESCRIPTOR *)v11);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*v6 + 8LL) + 40LL))(
           *(_QWORD *)(*v6 + 8LL),
           18LL,
           &v13);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
    if ( v7 < 0 )
    {
      v8 = 168LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
LABEL_9:
    v4 = v13;
  }
LABEL_10:
  *a3 = v4;
  return 0LL;
}
