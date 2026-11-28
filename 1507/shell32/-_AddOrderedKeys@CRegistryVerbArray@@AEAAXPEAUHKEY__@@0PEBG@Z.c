/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180077068
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800772AC (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180076F4C (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddOrderedKeys(CRegistryVerbArray *this, HKEY hKey, HKEY a3, char *a4)
{
  WCHAR *v8; // rbx
  int v9; // eax
  WCHAR *v10; // rdi
  LONG cbData[4]; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-378h] BYREF
  unsigned __int16 v13[88]; // [rsp+40h] [rbp-368h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-2B8h] BYREF

  memset_0(v12, 0, 0xC0uLL);
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 6) = 2;
  }
  else if ( a4 )
  {
    StringCchCopyW((char *)Data, 320LL, a4);
  }
  v8 = Data;
  do
  {
    if ( !*v8 )
      break;
    while ( *v8 == 32 || *v8 == 44 )
      ++v8;
    if ( *v8 )
    {
      v9 = StrCSpnW(v8, L" ,");
      v10 = &v8[v9];
      StringCchCopyNW((char *)v13, 64LL, (char *)v8, (2LL * v9) >> 1);
      if ( (unsigned int)CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v12) )
        *((_DWORD *)this + 6) = 1;
      v8 = v10;
    }
  }
  while ( v8 );
}
