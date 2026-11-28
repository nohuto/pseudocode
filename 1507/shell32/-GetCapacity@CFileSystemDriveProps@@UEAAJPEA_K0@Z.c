/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x180295770
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHILCreateFromPath @ 0x1801554D0 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetUInt64Property @ 0x180555350 (GetUInt64Property.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetCapacity(const WCHAR *this, ULARGE_INTEGER *a2, ULARGE_INTEGER *a3)
{
  const WCHAR *v3; // r12
  HRESULT v6; // esi
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+40h] [rbp-10h] BYREF

  a2->QuadPart = 0LL;
  v3 = this + 12;
  a3->QuadPart = 0LL;
  v6 = SHILCreateFromPath(this + 12, &ppidl, 0LL);
  if ( v6 < 0 )
    goto LABEL_13;
  v6 = SHBindToParent(ppidl, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    if ( !(unsigned int)GetUInt64Property(ppv, ppidlLast, &PKEY_FreeSpace, &FreeBytesAvailableToCaller)
      && !(unsigned int)GetUInt64Property(ppv, ppidlLast, &PKEY_Capacity, &TotalNumberOfBytes) )
    {
      v6 = 0;
      *a2 = FreeBytesAvailableToCaller;
      *a3 = TotalNumberOfBytes;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(ppidl);
  if ( v6 < 0 )
  {
LABEL_13:
    if ( GetDiskFreeSpaceExW(v3, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, (PULARGE_INTEGER)&ppidlLast) )
    {
      v6 = 0;
      *a3 = TotalNumberOfBytes;
      *a2 = FreeBytesAvailableToCaller;
    }
  }
  return (unsigned int)v6;
}
