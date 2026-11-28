/*
 * XREFs of ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x180367900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x180104688 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureAction(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r11d
  _QWORD *v9; // rax
  int v10; // esi
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v14; // rax
  int v15; // edi
  int v16; // eax
  GUID *i; // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v20; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = 0;
  v20 = 0;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      v12 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              a1 + 16,
              v18);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*v12 + 8LL) + 40LL))(
              *(_QWORD *)(*v12 + 8LL),
              17LL,
              &v20);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v18);
      if ( v10 < 0 )
      {
        v11 = 288LL;
        goto LABEL_8;
      }
      break;
    case 2:
      v9 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
             a1 + 16,
             v18);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*v9 + 8LL) + 40LL))(
              *(_QWORD *)(*v9 + 8LL),
              18LL,
              &v20);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v18);
      if ( v10 < 0 )
      {
        v11 = 292LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      break;
    default:
      goto LABEL_10;
  }
  v8 = v20;
LABEL_10:
  if ( v8 == 0xFFFF )
  {
    v21 = 0;
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v21) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    v14 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            a1 + 16,
            v18);
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*v14 + 8LL) + 40LL))(
            *(_QWORD *)(*v14 + 8LL),
            v21,
            &v20);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v18);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
    v16 = v20;
LABEL_22:
    *a4 = v16;
  }
  else
  {
    for ( i = (GUID *)&TouchpadSettingsManager::s_GestureSetToActionMapping;
          i != &GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54;
          i = (GUID *)((char *)i + 12) )
    {
      if ( i->Data1 == v8 && *(_DWORD *)&i->Data2 == a3 )
      {
        v16 = *(_DWORD *)i->Data4;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
