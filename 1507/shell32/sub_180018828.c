/*
 * XREFs of sub_180018828 @ 0x180018828
 * Callers:
 *     sub_180018634 @ 0x180018634 (sub_180018634.c)
 * Callees:
 *     SHPinDllOfCLSIDStr @ 0x1800189A4 (SHPinDllOfCLSIDStr.c)
 *     SHExtCoCreateInstanceString @ 0x1800189EC (SHExtCoCreateInstanceString.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct _DPA *sub_180018828()
{
  struct _DPA *v0; // rsi
  DWORD v1; // r14d
  DWORD i; // edx
  int v3; // edx
  int v4; // r8d
  int v5; // edx
  int v6; // r8d
  void *v7; // rdi
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h] BYREF
  void *v11; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[256]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Name[128]; // [rsp+168h] [rbp+60h] BYREF

  v0 = g_pfn_DPA_Create(4);
  if ( v0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\shellex\\CopyHookHandlers", 0, 9u, &hKey) )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      if ( RegEnumKeyW(hKey, i, Name, 0x80u) )
      {
        RegCloseKey(hKey);
        return v0;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(hKey, Name, 0LL, 2, 0LL, pvData, &pcbData) )
      {
        if ( (int)SHExtCoCreateInstanceString(
                    (unsigned int)pvData,
                    v3,
                    v4,
                    (unsigned int)&GUID_000214fc_0000_0000_c000_000000000046,
                    (__int64)&p) < 0 )
        {
          if ( (int)SHExtCoCreateInstanceString(
                      (unsigned int)pvData,
                      v5,
                      v6,
                      (unsigned int)&GUID_000214ef_0000_0000_c000_000000000046,
                      (__int64)&v11) < 0 )
            goto LABEL_10;
          v7 = v11;
          v11 = 0LL;
        }
        else
        {
          v7 = p;
          p = 0LL;
        }
        if ( !SHPinDllOfCLSIDStr(pvData) || DPA_InsertPtr(v0, 0x7FFFFFFF, v7) == -1 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
LABEL_10:
      ++v1;
    }
  }
  return v0;
}
