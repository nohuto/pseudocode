/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1801153E8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180114C64 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x1802452E4 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value; // rax
  _DWORD *v5; // rsi
  HWND v6; // rbx
  enum DEVICE_SCALE_FACTOR v7; // edi
  unsigned int ResourceId; // eax
  __int64 v9; // r9
  struct DirectUI::DUIXmlParser *v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Value = TlsGetValue(v2);
    if ( Value )
    {
      v3 = 0;
      ++Value[2];
    }
    else
    {
      v5 = wil::details::heap_allocator::allocate(0x10uLL);
      if ( v5 )
      {
        v6 = (HWND)*((_QWORD *)this + 9);
        v7 = *((_DWORD *)this + 2);
        v11 = 0LL;
        ResourceId = CDUIResourceManager::GetResourceId(this);
        v3 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v7, v9, v6, &v11);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v5 = v11;
          v5[2] = 1;
          if ( TlsSetValue(*((_DWORD *)this + 4), v5) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v11);
        }
        CZeroInitNew::operator delete(v5);
        TlsSetValue(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
