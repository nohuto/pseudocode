/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??1InputDialToolInfo@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // [rsp+40h] [rbp-158h]
  unsigned int v17; // [rsp+44h] [rbp-154h]
  _DWORD v18[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v20[40]; // [rsp+78h] [rbp-120h] BYREF
  int v21[26]; // [rsp+A0h] [rbp-F8h] BYREF
  char v22[32]; // [rsp+108h] [rbp-90h] BYREF
  char v23[40]; // [rsp+128h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v17 = a4;
  v16 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    345,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a9);
  v18[0] = a9;
  v18[1] = 0;
  std::wstring::wstring((__int64)v19, a6);
  std::wstring::wstring((__int64)v20, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v21, (const struct InputDialToolInfo *)v18);
  std::wstring::operator=(v22, a7);
  std::wstring::operator=(v23, a8);
  v11 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 24),
          a2,
          v16,
          v17,
          (const struct InputDialMenuItem *)v21);
  v12 = v11;
  if ( v11 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v21);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v18);
    v14 = InputDialMenuStateModel::_DismissMenu(this);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v21);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v18);
    return v12;
  }
}
