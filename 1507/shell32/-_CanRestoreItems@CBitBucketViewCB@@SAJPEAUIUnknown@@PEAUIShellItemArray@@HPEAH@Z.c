/*
 * XREFs of ?_CanRestoreItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B96B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucketViewCB::_CanRestoreItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v4; // edi
  __int64 result; // rax
  BOOL v7; // ecx
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  SecuritySet = 0;
  result = 0LL;
  if ( !a2 )
    goto LABEL_5;
  result = ((__int64 (__fastcall *)(struct IShellItemArray *, BOOL *))a2->lpVtbl->GetCount)(a2, &SecuritySet);
  v7 = SecuritySet;
  if ( (int)result < 0 )
    v7 = 0;
  if ( !v7 )
LABEL_5:
    v4 = 2;
  *a4 = v4;
  return result;
}
