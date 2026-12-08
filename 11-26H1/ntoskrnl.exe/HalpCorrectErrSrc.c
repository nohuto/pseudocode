/*
 * XREFs of HalpCorrectErrSrc
 * Callers:
 *     <none>
 * Callees:
 *     HalpCorrectGenericErrSrc
 *     HalpCorrectNMIErrSrc
 *     HalpGetMcaMaxVendorSpecificSectionLength
 *     HalpGetMcaVendorSpecificSections
 *     HalpIsCmciImplemented
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpCorrectErrSrc(_DWORD *a1, unsigned int *a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 McaVendorSpecificSections; // r8
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int McaMaxVendorSpecificSectionLength; // eax

  v4 = a1[2];
  if ( !v4 )
  {
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( !v6 )
    {
      return HalpCorrectNMIErrSrc((__int64)a1, a2);
    }
    v7 = v6 - 2;
    if ( !v7 || v7 == 7 )
    {
      return HalpCorrectGenericErrSrc((__int64)a1, a2);
    }
    else
    {
      return 3221225659LL;
    }
  }
  if ( HalpIsCmciImplemented() )
  {
LABEL_10:
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( a1[5] < ActiveProcessorCount )
    {
      a1[5] = ActiveProcessorCount;
    }
  }
  McaVendorSpecificSections = HalpGetMcaVendorSpecificSections();
  v11 = McaVendorSpecificSections + 5;
  if ( a1[6] < v11 )
  {
    a1[6] = v11;
  }
  v12 = 2168;
  if ( !McaVendorSpecificSections
    || (McaMaxVendorSpecificSectionLength = HalpGetMcaMaxVendorSpecificSectionLength(),
        McaMaxVendorSpecificSectionLength <= v12) )
  {
    McaMaxVendorSpecificSectionLength = v12;
  }
  *a2 = McaMaxVendorSpecificSectionLength;
  return 0LL;
}
