/*
 * XREFs of FindResourceExW @ 0x180010980
 * Callers:
 *     FindResourceW @ 0x18000EDD0 (FindResourceW.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 * Callees:
 *     BaseDllFreeResourceId @ 0x180010A70 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180010AA0 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

HRSRC __stdcall FindResourceExW(HMODULE hModule, LPCWSTR lpType, LPCWSTR lpName, WORD wLanguage)
{
  __int64 v7; // rdx
  void *v8; // rax
  NTSTATUS Resource_U; // ebx
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+28h] [rbp-40h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+30h] [rbp-38h] BYREF

  ResourceDataEntry = 0LL;
  ResourceInfo.Name = 0LL;
  ResourceInfo.Type = BaseDllMapResourceIdW(lpType);
  if ( ResourceInfo.Type == -1LL || (ResourceInfo.Name = BaseDllMapResourceIdW(lpName), ResourceInfo.Name == -1LL) )
  {
    Resource_U = -1073741811;
  }
  else
  {
    ResourceInfo.Language = wLanguage;
    ResourceDataEntry = 0LL;
    LOBYTE(v7) = 1;
    v8 = (void *)BasepMapModuleHandle(hModule, v7);
    Resource_U = LdrFindResource_U(v8, &ResourceInfo, 3u, &ResourceDataEntry);
  }
  BaseDllFreeResourceId(ResourceInfo.Type);
  BaseDllFreeResourceId(ResourceInfo.Name);
  if ( Resource_U >= 0 )
    return (HRSRC)ResourceDataEntry;
  BaseSetLastNTError((unsigned int)Resource_U);
  return 0LL;
}
