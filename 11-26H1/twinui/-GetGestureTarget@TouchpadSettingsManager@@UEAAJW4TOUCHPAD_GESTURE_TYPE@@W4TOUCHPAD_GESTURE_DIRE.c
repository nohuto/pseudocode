/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x180077A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, int a3, __int64 *a4)
{
  int v8; // r9d
  GUID v9; // xmm0
  char *i; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // rbx
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  SID *j; // rbx
  DWORD v21; // ebx
  __int64 v22; // rax
  char *k; // rax
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  int v25; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-30h] BYREF
  GUID Buf1; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v24 = 0LL;
  v8 = 0;
  v25 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v16 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              a1 + 16,
              v26);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 40LL))(
              *(_QWORD *)(*(_QWORD *)v16 + 8LL),
              17LL,
              &v25);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v26);
      if ( v15 < 0 )
      {
        v19 = 191LL;
        goto LABEL_40;
      }
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_4;
      v18 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              a1 + 16,
              v26);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(*(_QWORD *)v18 + 8LL) + 40LL))(
              *(_QWORD *)(*(_QWORD *)v18 + 8LL),
              18LL,
              &v25);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v26);
      if ( v15 < 0 )
      {
        v19 = 195LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        return (unsigned int)v15;
      }
    }
    v8 = v25;
  }
LABEL_4:
  v9 = GUID_NULL;
  Buf1 = GUID_NULL;
  if ( v8 != 0xFFFF )
  {
    for ( i = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
          i != (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
          i += 28 )
    {
      if ( *(_DWORD *)i == v8 && *((_DWORD *)i + 1) == a3 )
      {
        v9 = *(GUID *)(i + 8);
        break;
      }
    }
    v11 = a1 + 16;
    goto LABEL_12;
  }
  for ( j = (SID *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping; ; j = (SID *)((char *)j + 16) )
  {
    if ( j == &SID_TouchpadActionsGestureHandler )
    {
      v15 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)0x80004005LL);
      return (unsigned int)v15;
    }
    if ( *(_DWORD *)&j->IdentifierAuthority.Value[2] == a3 && *(_DWORD *)&j->Revision == a2 )
      break;
  }
  v21 = j->SubAuthority[0];
  v11 = a1 + 16;
  v22 = wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
          a1 + 16,
          v26);
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*(_QWORD *)v22 + 8LL) + 40LL))(
          *(_QWORD *)(*(_QWORD *)v22 + 8LL),
          v21,
          &v25);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v26);
  if ( v15 < 0 )
  {
    v19 = 214LL;
    goto LABEL_40;
  }
  for ( k = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping; ; k += 24 )
  {
    if ( k == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
    {
      v9 = *(GUID *)&SID_TouchpadActionsGestureHandler.Revision;
      goto LABEL_12;
    }
    if ( v25 == *(_DWORD *)k )
      break;
  }
  v9 = *(GUID *)(k + 4);
LABEL_12:
  Buf1 = v9;
  if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
  {
    v14 = **(_QWORD **)wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                         v11,
                         v26);
    v15 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
            v14,
            &Buf1,
            &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
            &v24);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v26);
    if ( v15 >= 0 )
    {
      v12 = v24;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        v12 = v24;
      }
      *a4 = v12;
      goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      (const char *)(unsigned int)v15);
    v17 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v15;
  }
  v12 = v24;
LABEL_14:
  if ( v12 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
