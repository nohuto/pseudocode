/*
 * XREFs of GetEffectivePackageStatusForUser @ 0x180030130
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageStatusForUser @ 0x180030270 (GetPackageStatusForUser.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUser(__int64 a1, __int64 a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h]

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUser(a1, a2, &v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
