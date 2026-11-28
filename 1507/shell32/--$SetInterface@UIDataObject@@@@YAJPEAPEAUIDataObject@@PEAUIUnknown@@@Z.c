/*
 * XREFs of ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18032D134
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K@Z @ 0x18047F2AC (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetInterface<IDataObject>(
        CIDLDataObj **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CIDLDataObj **))
{
  SafeRelease<IDataObject>(a1);
  if ( a2 )
    return (**a2)(a2, &GUID_0000010e_0000_0000_c000_000000000046, a1);
  else
    return 2147500034LL;
}
