/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180233028
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x18022B8D0 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180020F1C (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800217D0 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800217F8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1800CDF00 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z @ 0x1801DCA9C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180235FB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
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
  _BYTE v22[32]; // [rsp+108h] [rbp-90h] BYREF
  _BYTE v23[40]; // [rsp+128h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v17 = a4;
  v16 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x159u,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a9);
  v18[0] = a9;
  v18[1] = 0;
  std::wstring::wstring((__int64)v19, a6);
  std::wstring::wstring((__int64)v20, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v21, (const struct InputDialToolInfo *)v18);
  std::wstring::operator=(v22, (__int64)a7);
  std::wstring::operator=(v23, (__int64)a8);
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
        (void *)0x167,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v21);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v18);
    return v12;
  }
}
