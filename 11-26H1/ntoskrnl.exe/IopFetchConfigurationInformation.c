/*
 * XREFs of IopFetchConfigurationInformation
 * Callers:
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 * Callees:
 *     IoGetDeviceInterfaces
 */

__int64 __fastcall IopFetchConfigurationInformation(
        PZZWSTR *SymbolicLinkList,
        GUID *InterfaceClassGuid,
        unsigned int a3,
        unsigned int *a4)
{
  PZZWSTR v4; // rbx
  PZZWSTR v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  WCHAR *v13; // rdx

  v4 = *SymbolicLinkList;
  if ( IoGetDeviceInterfaces(InterfaceClassGuid, 0LL, 0, SymbolicLinkList) >= 0 )
  {
    v9 = *SymbolicLinkList;
    v10 = -1LL;
    v11 = 0;
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    while ( (_DWORD)v10 )
    {
      ++v11;
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v9[v12] );
      v13 = &v9[v12];
      v10 = -1LL;
      v9 = v13 + 1;
      do
      {
        ++v10;
      }
      while ( v9[v10] );
    }
    *a4 = v11;
    return v11 < a3 ? 0xC0000001 : 0;
  }
  else
  {
    if ( v4 )
    {
      *v4 = 0;
    }
    return 3221225473LL;
  }
}
