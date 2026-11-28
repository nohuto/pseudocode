/*
 * XREFs of ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x18039E200
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x18039DDB0 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::Load(CDynamicStorage *this, struct IStorage *a2)
{
  unsigned int i; // r14d
  int Instance; // esi
  int v6; // eax
  IUnknown *punk; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v12[32]; // [rsp+50h] [rbp-19h] BYREF

  for ( i = 0; ; ++i )
  {
    Instance = StringCchPrintfW(v12, 32LL, L"Item %d", i);
    if ( Instance >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, _QWORD, __int64, _DWORD, __int64 *))a2->lpVtbl->OpenStream)(
             a2,
             v12,
             0LL,
             18LL,
             0,
             &v10);
      Instance = v6;
      if ( v6 >= 0 )
      {
        Instance = CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     3u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)&punk);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, v10);
            if ( Instance >= 0 )
            {
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                Instance = CDynamicStorage::AddIDList((__int64)this - 8, 1u, (__int64)&ppidl, 0);
                CoTaskMemFree(ppidl);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        goto LABEL_13;
      }
      if ( v6 == -2147287038 )
        break;
    }
LABEL_13:
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  return 0;
}
