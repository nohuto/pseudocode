/*
 * XREFs of ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x180018EF4
 * Callers:
 *     ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180018EA0 (-GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804A3BB0 (-GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall _IsCopyMoveToAllowed(struct IShellItemArray *a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h] BYREF

  result = 0LL;
  *a4 = 1;
  if ( a1 )
  {
    result = IShellItemArray_GetEstimatedCount(a1, &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 )
      {
        v8 = 2 - (a3 != 0);
        result = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, int *))a1->lpVtbl->GetAttributes)(
                   a1,
                   1LL,
                   v8,
                   &v10);
        if ( (int)result >= 0 && v10 == v8 )
          *a4 = 0;
      }
    }
  }
  return result;
}
