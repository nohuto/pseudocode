/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1803792E8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800C5538 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     TlsSetValue_0 @ 0x180108E14 (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x180108E20 (TlsGetValue_0.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037870C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180378F50 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  _DWORD *v5; // rsi
  int v6; // edi
  HWND v7; // rbx
  unsigned int ResourceId; // eax
  struct DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    Value_0 = TlsGetValue_0(v2);
    if ( Value_0 )
    {
      ++Value_0[2];
    }
    else
    {
      v5 = wil::details::heap_allocator::allocate(0x10uLL);
      if ( v5 )
      {
        v6 = *((_DWORD *)this + 2);
        v10 = 0LL;
        v7 = (HWND)*((_QWORD *)this + 9);
        ResourceId = CDUIResourceManager::GetResourceId(this);
        v3 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v6, DEVICE_SCALE_FACTOR_INVALID, v7, &v10);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v5 = v10;
          v5[2] = 1;
          if ( TlsSetValue_0(*((_DWORD *)this + 4), v5) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v10);
        }
        CZeroInitNew::operator delete(v5);
        TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
