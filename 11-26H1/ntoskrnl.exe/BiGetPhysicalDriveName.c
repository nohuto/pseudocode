/*
 * XREFs of BiGetPhysicalDriveName
 * Callers:
 *     BiCreatePartitionDevice
 *     BiGetDriveLayoutBlock
 * Callees:
 *     BiGetPhysicalDiskNumber
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     swprintf_s
 */

__int64 __fastcall BiGetPhysicalDriveName(const WCHAR *a1, wchar_t **a2)
{
  int PhysicalDiskNumber; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v5; // rdi
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  PhysicalDiskNumber = BiGetPhysicalDiskNumber(a1, &v7);
  if ( PhysicalDiskNumber >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x3EuLL, 'KDCB');
    v5 = Pool2;
    if ( Pool2 )
    {
      if ( swprintf_s(Pool2, 0x1FuLL, L"\\??\\PhysicalDrive%lu", v7) > 0 )
      {
        *a2 = v5;
      }
      else
      {
        PhysicalDiskNumber = -1073741811;
        ExFreePoolWithTag(v5, 'KDCB');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)PhysicalDiskNumber;
}
