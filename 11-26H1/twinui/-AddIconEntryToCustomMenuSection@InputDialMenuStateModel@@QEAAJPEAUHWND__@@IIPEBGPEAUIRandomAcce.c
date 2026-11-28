/*
 * XREFs of ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x1802331E8
 * Callers:
 *     ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18022BA00 (-AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAcce.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180020F1C (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800217D0 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800217F8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18008E148 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1800CDF00 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z @ 0x1801DCA9C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180235FB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddIconEntryToCustomMenuSection(
        struct IWICImagingFactory **this,
        HWND a2,
        int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *),
        unsigned int a7)
{
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  _DWORD v17[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v19[40]; // [rsp+78h] [rbp-120h] BYREF
  int v20; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v21[168]; // [rsp+A8h] [rbp-F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x13Bu,
    "AddIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  v17[0] = a7;
  v17[1] = 0;
  std::wstring::wstring((__int64)v18, &pszDefault);
  std::wstring::wstring((__int64)v19, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)&v20, (const struct InputDialToolInfo *)v17);
  v11 = InputDialMenuStateModel::AddImagePixelBufferToMenuItem(this, (struct InputDialMenuItem *)&v20, a6);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x142,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    std::wstring::operator=(v21, (__int64)&unk_18043F378);
  }
  v12 = AppCustomizedMenuMap::AddToolToMenuSection(
          (AppCustomizedMenuMap *)(this + 3),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)&v20);
  v13 = v12;
  if ( v12 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)&v20);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
    v15 = InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)this);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x149,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)&v20);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
    return v13;
  }
}
