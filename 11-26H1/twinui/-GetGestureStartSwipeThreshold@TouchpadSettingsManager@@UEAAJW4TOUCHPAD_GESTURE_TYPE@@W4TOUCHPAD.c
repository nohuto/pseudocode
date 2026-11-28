/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x18009ED50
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
__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int *a4)
{
  int v8; // r11d
  __int64 v10; // rax
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rax
  _DWORD *i; // rax
  __int64 v15; // rax
  int v16; // edi
  _DWORD *j; // rax
  int v18; // ecx
  _BYTE v19[16]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v21; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = 0;
  v21 = 0;
  switch ( a2 )
  {
    case 0u:
      *a4 = 250;
      return 0LL;
    case 1u:
      v10 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              a1 + 16,
              v19);
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 40LL))(
              *(_QWORD *)(*(_QWORD *)v10 + 8LL),
              17LL,
              &v21);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v19);
      if ( v11 < 0 )
      {
        v12 = 240LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
LABEL_18:
      v8 = v21;
      break;
    case 2u:
      v13 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              a1 + 16,
              v19);
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 40LL))(
              *(_QWORD *)(*(_QWORD *)v13 + 8LL),
              18LL,
              &v21);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v19);
      if ( v11 < 0 )
      {
        v12 = 244LL;
        goto LABEL_7;
      }
      goto LABEL_18;
  }
  if ( v8 != 0xFFFF )
  {
    for ( i = &TouchpadSettingsManager::s_GestureSetToSIDMapping;
          i != (_DWORD *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
          i += 7 )
    {
      if ( *i == v8 && i[1] == a3 )
      {
        *a4 = i[6];
        return 0LL;
      }
    }
    return 0LL;
  }
  v22 = 0;
  if ( (unsigned __int8)TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v22) )
  {
    v15 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            a1 + 16,
            v19);
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*(_QWORD *)v15 + 8LL) + 40LL))(
            *(_QWORD *)(*(_QWORD *)v15 + 8LL),
            v22,
            &v21);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v19);
    if ( v16 >= 0 )
    {
      for ( j = &TouchpadSettingsManager::s_GestureActionToSIDMapping;
            j != (_DWORD *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse;
            j += 6 )
      {
        if ( v21 == *j )
        {
          v18 = j[5];
          goto LABEL_29;
        }
      }
      v18 = 500;
LABEL_29:
      *a4 = v18;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      (const char *)(unsigned int)v16);
    return (unsigned int)v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
