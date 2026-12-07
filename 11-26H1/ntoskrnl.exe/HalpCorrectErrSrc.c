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

__int64 __fastcall HalpCorrectErrSrc(unsigned int *a1, unsigned int *a2)
{
  __int64 v3; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BOOL8 McaVendorSpecificSections; // r8
  unsigned int v10; // r9d
  unsigned int McaMaxVendorSpecificSectionLength; // eax

  v3 = a1[2];
  if ( !(_DWORD)v3 )
  {
    goto LABEL_10;
  }
  if ( (_DWORD)v3 != 1 )
  {
    if ( (_DWORD)v3 == 3 )
    {
      return HalpCorrectNMIErrSrc((__int64)a1, a2);
    }
    if ( (_DWORD)v3 == 5 || (_DWORD)v3 == 12 )
    {
      return HalpCorrectGenericErrSrc((__int64)a1, a2);
    }
    return 3221225659LL;
  }
  if ( HalpIsCmciImplemented(v3, (__int64)a2, (unsigned int)(v3 - 1)) )
  {
LABEL_10:
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( a1[5] < ActiveProcessorCount )
    {
      a1[5] = ActiveProcessorCount;
    }
  }
  McaVendorSpecificSections = HalpGetMcaVendorSpecificSections();
  if ( a1[6] < (unsigned __int64)(McaVendorSpecificSections + 5) )
  {
    a1[6] = McaVendorSpecificSections + 5;
  }
  v10 = 2168;
  if ( !McaVendorSpecificSections
    || (McaMaxVendorSpecificSectionLength = HalpGetMcaMaxVendorSpecificSectionLength(v8, v7, McaVendorSpecificSections),
        McaMaxVendorSpecificSectionLength <= v10) )
  {
    McaMaxVendorSpecificSectionLength = v10;
  }
  *a2 = McaMaxVendorSpecificSectionLength;
  return 0LL;
}
