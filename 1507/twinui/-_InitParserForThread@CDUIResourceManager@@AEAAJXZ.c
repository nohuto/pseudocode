/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18005DDA0
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005DF7C (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18006172C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     GetProcessHeap_0 @ 0x18013B32C (GetProcessHeap_0.c)
 *     TlsSetValue_0 @ 0x18013BC42 (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x18013BC8E (TlsGetValue_0.c)
 *     HeapAlloc_0 @ 0x18013BDEA (HeapAlloc_0.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  HANDLE ProcessHeap_0; // rax
  _DWORD *v6; // rsi
  DirectUI::DUIXmlParser *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
    return (unsigned int)-2147467259;
  v3 = 0;
  Value_0 = TlsGetValue_0(v2);
  if ( Value_0 )
  {
    ++Value_0[2];
    return (unsigned int)v3;
  }
  ProcessHeap_0 = GetProcessHeap_0();
  v6 = HeapAlloc_0(ProcessHeap_0, 8u, 0x10uLL);
  if ( !v6 )
    return (unsigned int)-2147024882;
  v3 = DUI_CreateParserFromResource(&_ImageBase, *((unsigned int *)this + 5), *((unsigned int *)this + 2), 0LL, &v8);
  if ( v3 < 0 )
  {
LABEL_12:
    CZeroInitNew::operator delete(v6);
    TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
    return (unsigned int)v3;
  }
  *(_QWORD *)v6 = v8;
  v6[2] = 1;
  if ( !TlsSetValue_0(*((_DWORD *)this + 4), v6) )
  {
    v3 = -2147467259;
    DirectUI::DUIXmlParser::Destroy(v8);
    goto LABEL_12;
  }
  return 0;
}
