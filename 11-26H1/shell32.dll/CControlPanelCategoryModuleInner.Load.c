/*
 * XREFs of ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ??0CControlPanelAppletList@@QEAA@XZ
 *     ??0CControlPanelTasks@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::Load(
        CControlPanelCategoryModuleInner *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rsi
  int ParserFromResource; // edi
  CControlPanelAppletList *v7; // rax
  _DWORD *v8; // rax
  CControlPanelTasks *v9; // rax
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v5 = (__int64 *)((char *)this + 312);
  ParserFromResource = DUI_CreateParserFromResource(
                         (__int64)g_hinst,
                         0x18u,
                         (enum DEVICE_SCALE_FACTOR)1,
                         a4,
                         0LL,
                         (__int64 *)this + 39);
  if ( ParserFromResource >= 0 )
  {
    v11 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                           *v5,
                           (__int64)L"ControlPanelCategoryModule",
                           (__int64)this,
                           0LL,
                           0LL,
                           (__int64)&v11);
    if ( ParserFromResource >= 0 )
    {
      v7 = (CControlPanelAppletList *)operator new(0x88uLL);
      if ( v7 )
      {
        v7 = CControlPanelAppletList::CControlPanelAppletList(v7);
      }
      *((_QWORD *)this + 34) = v7;
      v8 = operator new(0x18uLL);
      if ( v8 )
      {
        *(_OWORD *)v8 = 0LL;
        v8[2] = 1;
        *((_QWORD *)v8 + 2) = 0LL;
        *(_QWORD *)v8 = &CControlPanelCategoryList::`vftable';
      }
      *((_QWORD *)this + 35) = v8;
      v9 = (CControlPanelTasks *)operator new(0xB0uLL);
      if ( v9 )
      {
        v9 = CControlPanelTasks::CControlPanelTasks(v9);
      }
      *((_QWORD *)this + 36) = v9;
      if ( !*((_QWORD *)this + 34) || !*((_QWORD *)this + 35) || !v9 )
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)ParserFromResource;
}
