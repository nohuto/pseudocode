/*
 * XREFs of ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60
 * Callers:
 *     ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0 (-Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     DPA_CreateEx @ 0x18014CB80 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z @ 0x1805A510C (-Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z.c)
 *     ?Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z @ 0x1805A51DC (-Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z.c)
 */

__int64 __fastcall CRegistryPackageList::EnumPackages(
        CRegistryPackageList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  struct _DPA *v5; // rcx
  HDPA v9; // rax
  LSTATUS v10; // eax
  signed int v11; // ebx
  DWORD i; // r14d
  LSTATUS v13; // eax
  signed int v14; // edi
  struct _DPA *v15; // rcx
  unsigned int v17; // r8d
  LSTATUS DWORDW; // eax
  void *p; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Name; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[254]; // [rsp+62h] [rbp-9Eh] BYREF

  v5 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, CRegistryPackageList::CPackageInformation::Destroy, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  v9 = DPA_CreateEx(5, 0LL);
  *((_QWORD *)this + 1) = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  v10 = RegOpenKeyExW(*(HKEY *)this, a2, 0, 0x20119u, &hKey);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      Name = 0;
      memset_0(v25, 0, sizeof(v25));
      cchName = 128;
      v13 = RegEnumKeyExW(hKey, i, &Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      v14 = v13;
      if ( v13 > 0 )
        v14 = (unsigned __int16)v13 | 0x80070000;
      if ( v14 == -2147024662 )
        goto LABEL_20;
      if ( v14 < 0 || SHRegGetDWORDW(hKey, &Name, a3, &v22) < 0 )
        goto LABEL_12;
      v21 = -1;
      v17 = -1;
      if ( a4 )
      {
        DWORDW = SHRegGetDWORDW(hKey, &Name, a4, &v21);
        v17 = v21;
        if ( DWORDW < 0 )
          v17 = -1;
        v21 = v17;
      }
      v14 = CRegistryPackageList::CPackageInformation::Create(&Name, v22, v17, (struct CPackageInformation **)&p);
      if ( v14 < 0 )
        goto LABEL_12;
      if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, p) != -1 )
      {
LABEL_20:
        v14 = 0;
      }
      else
      {
        v14 = -2147024882;
        CRegistryPackageList::CPackageInformation::Destroy((struct CPackageInformation *)p);
        p = 0LL;
      }
LABEL_12:
      if ( v14 < 0 )
      {
        v11 = v14;
        if ( v14 == -2147024637 )
          v11 = 0;
        if ( v11 >= 0 )
        {
          v15 = (struct _DPA *)*((_QWORD *)this + 1);
          if ( v15 )
            DPA_Sort(v15, CRegistryPackageList::CPackageInformation::Compare, 0LL);
        }
        RegCloseKey(hKey);
        return (unsigned int)v11;
      }
    }
  }
  if ( v11 == -2147024894 )
    return 0;
  return (unsigned int)v11;
}
