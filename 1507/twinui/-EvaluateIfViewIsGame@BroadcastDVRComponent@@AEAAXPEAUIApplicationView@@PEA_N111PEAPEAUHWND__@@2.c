/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2@Z @ 0x18003A6F8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC1FC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z @ 0x180039320 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6,
        HWND *a7,
        HWND *a8)
{
  bool *v12; // r12
  __int64 v13; // rdi
  HWND v14; // rbx
  HWND Ancestor; // rax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(IsGameManager *, HWND, bool *, bool *); // rdi
  int IsWin32GameFromHwnd; // eax
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(IsGameManager *, unsigned __int16 *, bool *, bool *); // rdi
  int IsGameFromAppId; // eax
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rsi
  __int64 v28; // rdi
  wchar_t *v29; // rbx
  const wchar_t *StringRawBuffer; // rax
  bool v31; // zf
  bool v32; // al
  __int64 v33; // rdi
  __int64 v34; // rdi
  __int64 v35; // rdi
  HWND hwnd; // [rsp+20h] [rbp-40h] BYREF
  __int64 v37; // [rsp+28h] [rbp-38h] BYREF
  HWND v38; // [rsp+30h] [rbp-30h] BYREF
  struct IApplicationView *v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+40h] [rbp-20h]
  wchar_t *String2; // [rsp+48h] [rbp-18h] BYREF
  __int64 v42; // [rsp+50h] [rbp-10h]
  __int64 v43; // [rsp+58h] [rbp-8h]
  __int64 v44; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v46; // [rsp+B8h] [rbp+58h] BYREF

  v40 = -2LL;
  v39 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v37 = 0LL;
  hwnd = 0LL;
  v38 = 0LL;
  *a4 = 0;
  *a3 = 0;
  v12 = a5;
  *a5 = 0;
  *a6 = 0;
  v13 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v37) < 0 )
  {
    v46 = 0LL;
    v45 = 0LL;
    v44 = 0LL;
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
           a2,
           &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
           &v46) >= 0 )
    {
      v20 = v46;
      v21 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v45) >= 0 )
      {
        String2 = 0LL;
        v42 = -1LL;
        v43 = -1LL;
        if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v45 + 32LL))(v45, &String2) >= 0 )
        {
          v22 = *((_QWORD *)this + 27);
          if ( !v22
            || ((v23 = *(__int64 (__fastcall **)(IsGameManager *, unsigned __int16 *, bool *, bool *))(*(_QWORD *)v22 + 32LL),
                 v23 != IsGameManager::IsGameFromAppId)
              ? (IsGameFromAppId = v23(*((IsGameManager **)this + 27), String2, a3, a4))
              : (IsGameFromAppId = IsGameManager::IsGameFromAppId(*((IsGameManager **)this + 27), String2, a3, a4)),
                IsGameFromAppId < 0) )
          {
            *a3 = 0;
          }
          v25 = v45;
          v26 = v44;
          if ( v44 )
          {
            v44 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL))(
                 v25,
                 1LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v44) >= 0 )
            (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v44 + 32LL))(v44, &hwnd);
          v27 = v45;
          v28 = v44;
          if ( v44 )
          {
            v44 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v27 + 24LL))(
                 v27,
                 5LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v44) >= 0 )
            (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v44 + 32LL))(v44, &v38);
          v29 = String2;
          if ( !String2
            || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL),
                v31 = wcsncmp(StringRawBuffer, v29, 0x82uLL) == 0,
                v32 = 1,
                !v31) )
          {
            v32 = 0;
          }
          *a6 = v32;
        }
        *a5 = 1;
        if ( String2 )
        {
          CoTaskMemFree(String2);
          String2 = 0LL;
        }
        v42 = 0LL;
        v43 = 0LL;
      }
    }
    v33 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v37 + 24LL))(v37, &hwnd) >= 0 )
    {
      v14 = hwnd;
      Ancestor = GetAncestor(hwnd, 2u);
      if ( Ancestor )
        v14 = Ancestor;
      v38 = v14;
    }
    v16 = *((_QWORD *)this + 27);
    if ( !v16
      || ((v17 = *(__int64 (__fastcall **)(IsGameManager *, HWND, bool *, bool *))(*(_QWORD *)v16 + 24LL),
           v17 != IsGameManager::IsWin32GameFromHwnd)
        ? (IsWin32GameFromHwnd = v17(*((IsGameManager **)this + 27), hwnd, a3, a4))
        : (IsWin32GameFromHwnd = IsGameManager::IsWin32GameFromHwnd(*((IsGameManager **)this + 27), hwnd, a3, a4)),
          IsWin32GameFromHwnd < 0) )
    {
      *a3 = 0;
    }
    *v12 = 0;
  }
  *a8 = v38;
  *a7 = hwnd;
  v19 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v39 = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}
