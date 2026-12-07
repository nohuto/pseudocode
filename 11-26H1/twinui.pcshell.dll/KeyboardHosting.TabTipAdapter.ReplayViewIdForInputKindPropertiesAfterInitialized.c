/*
 * XREFs of ?ReplayViewIdForInputKindPropertiesAfterInitialized@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ?OnInputAppPropertiesChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreTextPropertyBag@Core@Text@Internal@UI@Windows@@PEAUICoreTextPropertyBagPropertyValueChangedEventArgs@45678@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InvokeInputAppPropertyChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _snwprintf_s
 */

// Hidden C++ exception states: #wind=3
void __fastcall KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // esi
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, PVOID, HSTRING *); // rbx
  HSTRING_HEADER *v10; // rax
  PCWSTR v11; // rax
  HSTRING v12; // rbx
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64, PVOID, HSTRING); // rdi
  HSTRING v17; // rbx
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  unsigned int i; // esi
  __int64 v21; // rdi
  int (__fastcall *v22)(__int64, PVOID, HSTRING *); // rbx
  HSTRING_HEADER *v23; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING v25; // rbx
  HSTRING_HEADER *v26; // rax
  int v27; // eax
  __int64 v28; // r14
  __int64 (__fastcall *v29)(__int64, PVOID, HSTRING); // rdi
  HSTRING v30; // rbx
  HSTRING_HEADER *v31; // rax
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-C8h]
  HSTRING string; // [rsp+30h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-B0h] BYREF
  HSTRING_HEADER v36; // [rsp+58h] [rbp-90h] BYREF
  wchar_t Buffer[32]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( *((_QWORD *)this + 5) )
  {
    v5 = 0;
    try
    {
      while ( 1 )
      {
        if ( (unsigned int)v5 > 0xE )
        {
          for ( i = 0; i <= 3; ++i )
          {
            if ( i < 2 || i - 2 <= 1 )
            {
              LODWORD(v33) = i;
              if ( snwprintf_s(Buffer, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL, L"ViewIdForInputKind2:%u", v33) >= 0 )
              {
                string = 0LL;
                v21 = *((_QWORD *)this + 5);
                v22 = *(int (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v21 + 48LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, Buffer);
                if ( v22(v21, v23[1].Reserved.Reserved1, &string) >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  if ( StringRawBuffer )
                  {
                    if ( *StringRawBuffer )
                    {
                      v25 = string;
                      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, Buffer);
                      v27 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(
                              this,
                              (HSTRING)v26[1].Reserved.Reserved1,
                              v25);
                      if ( v27 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          1904LL,
                          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                          (const char *)(unsigned int)v27);
                      }
                      v28 = *((_QWORD *)this + 16);
                      if ( v28 )
                      {
                        v29 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING))(*(_QWORD *)v28 + 184LL);
                        v30 = string;
                        v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
                        v32 = v29(v28, v31[1].Reserved.Reserved1, v30);
                        if ( v32 < 0 )
                        {
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            1907LL,
                            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                            (const char *)(unsigned int)v32);
                        }
                      }
                    }
                  }
                }
                WindowsDeleteString(string);
                string = 0LL;
              }
            }
          }
          goto LABEL_43;
        }
        if ( v5 > 7 )
        {
          if ( v5 != 8 && v5 != 9 && v5 != 10 )
          {
            v6 = v5 - 11;
            if ( v5 == 11 )
            {
              goto LABEL_20;
            }
LABEL_8:
            v7 = v6 - 1;
            if ( v7 && (unsigned int)(v7 - 1) > 1 )
            {
              goto LABEL_20;
            }
          }
        }
        else if ( v5 != 7 && (unsigned int)v5 > 2 )
        {
          v6 = v5 - 3;
          if ( v5 != 3 )
          {
            goto LABEL_8;
          }
        }
        LODWORD(v33) = v5;
        if ( snwprintf_s(Buffer, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL, L"ViewIdForInputKind:%u", v33) >= 0 )
        {
          string = 0LL;
          v8 = *((_QWORD *)this + 5);
          v9 = *(int (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v8 + 48LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
          if ( v9(v8, v10[1].Reserved.Reserved1, &string) >= 0 )
          {
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            if ( v11 )
            {
              if ( *v11 )
              {
                v12 = string;
                v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
                v14 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(
                        this,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v12);
                if ( v14 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1863LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                    (const char *)(unsigned int)v14);
                }
                v15 = *((_QWORD *)this + 16);
                if ( v15 )
                {
                  v16 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING))(*(_QWORD *)v15 + 184LL);
                  v17 = string;
                  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, Buffer);
                  v19 = v16(v15, v18[1].Reserved.Reserved1, v17);
                  if ( v19 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1866LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                      (const char *)(unsigned int)v19);
                  }
                }
              }
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
LABEL_20:
        ++v5;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x777,
        (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        a4);
      return;
    }
LABEL_43:
    ;
  }
}
