/*
 * XREFs of ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180030EF8
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180030C44 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180381730 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     PopulateAdapterInfoList @ 0x180381E84 (PopulateAdapterInfoList.c)
 * Callees:
 *     DSA_Destroy @ 0x180012020 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<enum ZBID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
