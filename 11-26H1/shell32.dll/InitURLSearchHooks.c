/*
 * XREFs of ?InitURLSearchHooks@@YAXXZ
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 */

void InitURLSearchHooks(void)
{
  struct _DPA *v0; // rdi
  DWORD v1; // ebx
  LSTATUS v2; // esi
  HKEY hkey; // [rsp+40h] [rbp-59h] BYREF
  void *p; // [rsp+48h] [rbp-51h] BYREF
  DWORD pcchValueName; // [rsp+50h] [rbp-49h] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-41h] BYREF
  WCHAR pszValueName[40]; // [rsp+70h] [rbp-29h] BYREF

  hkey = 0LL;
  v0 = DPA_Create(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      while ( 1 )
      {
        pcchValueName = 39;
        v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        if ( v2 )
        {
          break;
        }
        pclsid = 0LL;
        if ( SHCLSIDFromString(pszValueName, &pclsid) < 0 )
        {
          break;
        }
        p = 0LL;
        if ( (int)SHExtCoCreateInstance(
                    (__int64)&pclsid,
                    0LL,
                    (unsigned int)(v2 + 1),
                    (unsigned int)(v2 + 2),
                    (__int64)&GUID_ac60f6a0_0fd9_11d0_99cb_00c04fd64497,
                    (__int64)&p) < 0
          || DPA_InsertPtr(v0, 0x7FFFFFFF, p) != -1 )
        {
          break;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
        ++v1;
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaHooks, (signed __int64)v0, 0LL) )
  {
    DPA_DestroyCallback(v0, DPA_ReleaseCB<IChildId>, 0LL);
  }
}
