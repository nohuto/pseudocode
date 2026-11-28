/*
 * XREFs of ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180225C5C
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x18022D194 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180238470 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     FindIDListbyFilterFlags @ 0x1800BED04 (FindIDListbyFilterFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentWordWheelText(struct IUnknown *a1, unsigned __int16 **a2)
{
  int v3; // edx
  int CurrentItem; // esi
  IUnknown *v6; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(a1, (CDefView *)a2, (void **)&punk);
  if ( CurrentItem >= 0 )
  {
    CurrentItem = FindIDListbyFilterFlags(punk, v3, 0LL, &v6);
    if ( CurrentItem >= 0 )
    {
      CurrentItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, unsigned __int16 **))v6->lpVtbl[2].Release)(
                      v6,
                      0LL,
                      a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)CurrentItem;
}
