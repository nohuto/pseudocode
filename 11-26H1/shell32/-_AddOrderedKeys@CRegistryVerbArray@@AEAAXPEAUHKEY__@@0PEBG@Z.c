/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18013CAA0
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180067EC8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18013CC70 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddOrderedKeys(CRegistryVerbArray *this, HKEY hKey, HKEY a3, WCHAR *a4)
{
  WCHAR *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  __int64 v12; // rdx
  __int16 *v13; // rax
  __int16 *v14; // rcx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  LONG cbData[4]; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-378h] BYREF
  __int16 v21; // [rsp+40h] [rbp-368h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-2B8h] BYREF

  memset_0(v20, 0, 0xC0uLL);
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 8) = 2;
  }
  else if ( a4 )
  {
    v15 = 2147483646LL;
    v16 = Data;
    v17 = 320LL;
    do
    {
      if ( !v15 )
        break;
      if ( !*a4 )
        break;
      *v16++ = *a4++;
      --v15;
      --v17;
    }
    while ( v17 );
    v18 = v16 - 1;
    if ( v17 )
      v18 = v16;
    *v18 = 0;
  }
  v8 = Data;
  do
  {
    if ( !*v8 )
      break;
    while ( *v8 == 32 || *v8 == 44 )
      ++v8;
    if ( !*v8 )
      break;
    v9 = StrCSpnW(v8, L" ,");
    v10 = v9;
    v11 = &v8[v9];
    if ( (unsigned int)v9 > 0x7FFFFFFE )
    {
      v21 = 0;
    }
    else
    {
      v12 = 64LL;
      v13 = &v21;
      do
      {
        if ( !v10 )
          break;
        if ( !*v8 )
          break;
        *v13++ = *v8++;
        --v10;
        --v12;
      }
      while ( v12 );
      v14 = v13 - 1;
      if ( v12 )
        v14 = v13;
      *v14 = 0;
    }
    if ( CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v20) )
      *((_DWORD *)this + 8) = 1;
    v8 = v11;
  }
  while ( v11 );
}
