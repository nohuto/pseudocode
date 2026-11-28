/*
 * XREFs of ?EfsGet_TEST_StringOverride@@YA_NPEBGPEAPEAG@Z @ 0x1805DBE6C
 * Callers:
 *     ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128 (-GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EfsGet_TEST_StringOverride(LPCWSTR lpValue, unsigned __int16 **a2)
{
  char v2; // di
  DWORD v5; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *pvData; // rbx
  HANDLE v8; // rax
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+18h] BYREF

  pcbData = 0;
  v2 = 0;
  phkResult = 0LL;
  *a2 = 0LL;
  if ( MEMORY[0x7FFE02D4] )
  {
    if ( !RegOpenCurrentUser(1u, &phkResult)
      && !RegGetValueW(
            phkResult,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\EFS\\Overrides",
            lpValue,
            0x22u,
            0LL,
            0LL,
            &pcbData) )
    {
      v5 = pcbData;
      ProcessHeap = GetProcessHeap();
      pvData = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v5);
      if ( pvData )
      {
        if ( !RegGetValueW(
                phkResult,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\EFS\\Overrides",
                lpValue,
                0x22u,
                0LL,
                pvData,
                &pcbData) )
        {
          *a2 = pvData;
          v2 = 1;
          pvData = 0LL;
        }
        if ( pvData )
        {
          v8 = GetProcessHeap();
          HeapFree(v8, 0, pvData);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  return v2;
}
