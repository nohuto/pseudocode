/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180061430
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x180061214 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800630E8 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x180061590 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800A91C8 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        unsigned int a2,
        struct DirectUI::DUIXmlParser **a3)
{
  HDPA v3; // rax
  unsigned int v7; // r9d
  int ParserWithCallbackFromResource; // ebx
  unsigned int v9; // edx
  HDPA v10; // r8
  struct DirectUI::DUIXmlParser **v11; // rdi
  enum DEVICE_SCALE_FACTOR v12; // r8d
  HINSTANCE v13; // rcx
  DirectUI::DUIXmlParser *v14; // rcx
  __int64 v15; // rax

  v3 = (HDPA)*((_QWORD *)this + 31);
  *a3 = 0LL;
  if ( !v3 )
  {
    v3 = DPA_Create(1);
    *((_QWORD *)this + 31) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  v7 = *(_DWORD *)v3;
  ParserWithCallbackFromResource = 0;
  v9 = 0;
  v10 = v3;
  while ( v9 < v7 )
  {
    v15 = *(_QWORD *)(*((_QWORD *)v10 + 1) + 8LL * (int)v9);
    if ( *(_DWORD *)v15 == a2 )
    {
      *a3 = *(struct DirectUI::DUIXmlParser **)(v15 + 8);
      break;
    }
    ++v9;
  }
  if ( *a3 )
    return (unsigned int)ParserWithCallbackFromResource;
  v11 = (struct DirectUI::DUIXmlParser **)operator new(0x18uLL);
  if ( !v11 )
    return (unsigned int)-2147024882;
  if ( *((_QWORD *)this + 39)
    || (ParserWithCallbackFromResource = CCommandModuleInner::_GetButtonStyles(this), ParserWithCallbackFromResource >= 0) )
  {
    v13 = g_hinst;
    *(_DWORD *)v11 = a2;
    v11[2] = this;
    v11[1] = 0LL;
    ParserWithCallbackFromResource = DUI_CreateParserWithCallbackFromResource(
                                       v13,
                                       a2,
                                       v12,
                                       0LL,
                                       v11 + 1,
                                       (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CCommandModuleInner::s_GetSheetCallback,
                                       v11);
    if ( ParserWithCallbackFromResource >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 31), 0x7FFFFFFF, v11) != -1 )
      {
        ParserWithCallbackFromResource = 0;
        *a3 = v11[1];
        return (unsigned int)ParserWithCallbackFromResource;
      }
      ParserWithCallbackFromResource = -2147024882;
    }
  }
  v14 = v11[1];
  if ( v14 )
    DirectUI::DUIXmlParser::Destroy(v14);
  operator delete(v11, (const struct std::nothrow_t *)0x18);
  return (unsigned int)ParserWithCallbackFromResource;
}
