/*
 * XREFs of ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1802CBB54
 * Callers:
 *     EnsureRealizedBatch @ 0x1802CD7C8 (EnsureRealizedBatch.c)
 *     EnsureRealizedItem @ 0x1802CD978 (EnsureRealizedItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsItemRealized(struct IItemRealizer *a1, struct IItemStore *a2, const struct tagITEMKEY *a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF

  v3 = 1;
  SecuritySet = 1;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IItemRealizer *, struct IItemStore *, const struct tagITEMKEY *, BOOL *))(*(_QWORD *)a1 + 24LL))(
           a1,
           a2,
           a3,
           &SecuritySet);
    v3 = SecuritySet;
    if ( v4 < 0 )
      return 0;
  }
  return v3;
}
