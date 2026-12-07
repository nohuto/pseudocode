/*
 * XREFs of ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callers:
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_DEVICE::GetStorageProperty(
        SC_DEVICE *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER **a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  unsigned int Size; // esi
  struct _STORAGE_DESCRIPTOR_HEADER *v9; // rax
  struct _STORAGE_DESCRIPTOR_HEADER *v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-60h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF
  int v15; // [rsp+50h] [rbp-38h]

  LODWORD(NumberOfBytes) = 0;
  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v6 = guard_dispatch_icall_no_overrides((__int64)this, 6LL, &NumberOfBytes);
  if ( v6 >= 0 )
  {
    Size = NumberOfBytes;
    v14 = 6LL;
    while ( 1 )
    {
      v9 = (struct _STORAGE_DESCRIPTOR_HEADER *)SC_ENV::Allocate(Size, v5, v7, 0);
      v10 = v9;
      if ( !v9 )
      {
        break;
      }
      LODWORD(v12) = Size;
      v6 = guard_dispatch_icall_no_overrides((__int64)this, 2954240LL, &v14, 12LL, v9, v12);
      if ( ((v6 + 0x80000000) & 0x80000000) == 0 && v6 != -2147483643 )
      {
        goto LABEL_10;
      }
      if ( v10->Size <= Size )
      {
        v10->Size = Size;
        v6 = guard_dispatch_icall_no_overrides((__int64)this, 6LL, v10);
        if ( v6 >= 0 )
        {
          *a3 = v10;
          return (unsigned int)v6;
        }
LABEL_10:
        PspUserApcKernelRoutine(v10);
        return (unsigned int)v6;
      }
      Size = v10->Size;
      PspUserApcKernelRoutine(v10);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
