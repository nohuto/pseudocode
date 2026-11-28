/*
 * XREFs of ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC
 * Callers:
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18001A440 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800B5E40 (-Prelaunch@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18024F3C0 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ @ 0x180019278 (-SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     InitDPI @ 0x18005C2D4 (InitDPI.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18010F780 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1802321A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z @ 0x18024E318 (--$-0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z.c)
 *     _lambda_765efc763fbfdfc1912dbcc73dc0bdeb_::operator() @ 0x18024EA80 (_lambda_765efc763fbfdfc1912dbcc73dc0bdeb_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManager::SetArgs(CCortanaExperienceManager *this, HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v5; // rcx
  HRESULT v6; // eax
  int v7; // ebx
  float v8; // xmm0_4
  float v9; // xmm1_4
  HMONITOR v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  HMONITOR v14; // r14
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  HSTRING v19; // rsi
  HSTRING *v20; // rbx
  HRESULT v21; // eax
  const wchar_t *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  HMONITOR v25; // r8
  const wchar_t *v26; // rsi
  bool v27; // bl
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // ebx
  unsigned int v33; // eax
  __m128i v34; // xmm0
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  HMONITOR v43; // r8
  UINT32 length; // [rsp+20h] [rbp-E0h] BYREF
  int nNumerator; // [rsp+24h] [rbp-DCh] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string2; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v49; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 v50; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  RECT rc; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  unsigned __int16 v55[2088]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+1018h]

  v51[1] = -2LL;
  *((_BYTE *)this + 688) = 0;
  string = 0LL;
  *(_DWORD *)v55 = 0;
  memset_0(&v55[2], 0, 0x1044uLL);
  if ( !a2 )
  {
    v36 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&string,
            L"StartMode=Proactive",
            0x13u);
    v7 = v36;
    if ( v36 >= 0 )
      goto LABEL_7;
    v37 = (unsigned int)v36;
    v38 = 1989LL;
    goto LABEL_48;
  }
  length = 0;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, &length);
  if ( StringRawBuffer && length )
  {
    v5 = length - 1;
    if ( StringRawBuffer[v5] == 47 )
    {
      v39 = StringCchCopyNW(v55, 0x824uLL, StringRawBuffer, (unsigned int)v5);
      v7 = v39;
      if ( v39 >= 0 )
      {
        v49 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (unsigned __int16 (*)[2084])v55)
                         + 24);
        v40 = Microsoft::WRL::Wrappers::HString::Set(&string, &v49);
        v7 = v40;
        v54 = 0LL;
        if ( v40 >= 0 )
          goto LABEL_7;
        v37 = (unsigned int)v40;
        v38 = 2001LL;
      }
      else
      {
        v37 = (unsigned int)v39;
        v38 = 2000LL;
      }
    }
    else
    {
      if ( a2 == string )
        goto LABEL_7;
      WindowsDeleteString(string);
      string = 0LL;
      v6 = WindowsDuplicateString(a2, &string);
      v7 = v6;
      if ( v6 >= 0 )
        goto LABEL_7;
      v37 = (unsigned int)v6;
      v38 = 2005LL;
    }
LABEL_48:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v38,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v37,
      length);
    goto LABEL_35;
  }
LABEL_7:
  v8 = *((float *)this + 160);
  rc.left = (int)v8;
  v9 = *((float *)this + 161);
  rc.top = (int)v9;
  rc.right = (int)(float)(v8 + *((float *)this + 162));
  rc.bottom = (int)(float)(v9 + *((float *)this + 163));
  v10 = MonitorFromRect(&rc, 0);
  v14 = v10;
  if ( !v10 )
  {
    v7 = -2147418113;
    v37 = 2147549183LL;
    v38 = 2016LL;
    goto LABEL_48;
  }
  v51[0] = v10;
  InitDPI(v12, v11, v13);
  v15 = dword_18072A3E0;
  if ( (int)GetDpiForMonitor(v14, 0LL, &nNumerator, &v49) >= 0 )
    v15 = nNumerator;
  length = MulDiv(40, v15, 96);
  hstringHeader.Reserved.Reserved1 = this;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v51;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &length;
  v16 = lambda_765efc763fbfdfc1912dbcc73dc0bdeb_::operator()(&hstringHeader);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x727,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  string2 = 0LL;
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v17 = CCortanaExperienceManager::BuildAdditionalArgsString(this, v14, length, &string2);
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7E4,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v17,
      length);
    goto LABEL_34;
  }
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v18 = WindowsConcatString(string, string2, &newString);
  v7 = v18;
  if ( v18 < 0 )
  {
    v42 = 2023LL;
    goto LABEL_53;
  }
  v19 = newString;
  v20 = (HSTRING *)((char *)this + 384);
  if ( newString && newString == *v20 )
    goto LABEL_18;
  WindowsDeleteString(*v20);
  *v20 = 0LL;
  v21 = WindowsDuplicateString(v19, (HSTRING *)this + 48);
  v7 = v21;
  if ( v21 >= 0 )
  {
    v19 = newString;
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3F0,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v21,
    length);
  v19 = newString;
LABEL_19:
  if ( v7 < 0 )
  {
    v41 = (unsigned int)v7;
    v42 = 2024LL;
LABEL_54:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v42,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v41,
      length);
    goto LABEL_33;
  }
  v50 = 0;
  v22 = (const wchar_t *)WindowsGetStringRawBuffer(v19, &v50);
  v26 = v22;
  if ( v22 )
  {
    v27 = wcsstr(v22, L"StartMode=NotificationAnimation") != 0LL;
    if ( wcsstr(v26, L"QuerySource=VoiceActivation") || v27 )
    {
      *((_BYTE *)this + 688) = 1;
      if ( v27 )
      {
        v18 = CCortanaExperienceManager::SetPositioningAnchorForNotificationAnimation(this);
        v7 = v18;
        if ( v18 < 0 )
        {
          v42 = 2041LL;
LABEL_53:
          v41 = (unsigned int)v18;
          goto LABEL_54;
        }
      }
    }
  }
  if ( *((_BYTE *)this + 690) )
  {
    *((float *)this + 164) = (float)(int)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                           (ExperienceManagerUtils *)0x1AC,
                                           (int)v14,
                                           v25);
    v33 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x1EC, (int)v14, v43);
  }
  else
  {
    InitDPI(v24, v23, v25);
    v28 = dword_18072A3E0;
    if ( (int)GetDpiForMonitor(v14, 0LL, &nNumerator, &v49) >= 0 )
      v28 = nNumerator;
    *((float *)this + 164) = (float)MulDiv(320, v28, 96);
    if ( wcsstr(v26, L"StartMode=QFSearchBox") || wcsstr(v26, L"StartMode=NotificationAnimation") )
    {
      v34 = _mm_cvtsi32_si128(length);
      goto LABEL_32;
    }
    InitDPI(v30, v29, v31);
    v32 = dword_18072A3E0;
    if ( (int)GetDpiForMonitor(v14, 0LL, &nNumerator, &v49) >= 0 )
      v32 = nNumerator;
    v33 = MulDiv(656, v32, 96);
  }
  v34 = _mm_cvtsi32_si128(v33);
LABEL_32:
  *((_DWORD *)this + 165) = _mm_cvtepi32_ps(v34).m128_u32[0];
  v7 = 0;
LABEL_33:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_34:
  WindowsDeleteString(string2);
  string2 = 0LL;
LABEL_35:
  WindowsDeleteString(string);
  string = 0LL;
  return (unsigned int)v7;
}
