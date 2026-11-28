/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEBAJW4GestureType@@PEAPEAUITouchpadGesture@@@Z @ 0x1804EA9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, __int64 *a3)
{
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-28h] BYREF
  GUID v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v15[1] = -2LL;
  *a3 = 0LL;
  v15[0] = 0LL;
  v5 = 0;
  v14 = 0;
  if ( !a2 )
  {
LABEL_9:
    v16 = GUID_NULL;
    if ( v5 == 1 )
      v16 = *(GUID *)&SID_MultitaskingViewGestureHandler.Revision;
    v10 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)v16.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             &v16,
             &GUID_6c98e976_59a7_4ba3_88cf_8833c5352a7f,
             v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 55LL;
        goto LABEL_16;
      }
      v12 = v15[0];
      if ( v15[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 8LL))(v15[0]);
        v12 = v15[0];
      }
      *a3 = v12;
    }
    v8 = 0;
    goto LABEL_21;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           10LL,
           &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 36LL;
      goto LABEL_16;
    }
LABEL_8:
    v5 = v14;
    goto LABEL_9;
  }
  if ( v6 != 1 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
         *(_QWORD *)(a1 + 24),
         11LL,
         &v14);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_8;
  v9 = 40LL;
LABEL_16:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v8;
}
