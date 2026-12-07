/*
 * XREFs of IommuGetAtsSettings
 * Callers:
 *     <none>
 * Callees:
 *     IommupHvGetDeviceAtsCapability
 */

__int64 __fastcall IommuGetAtsSettings(__int64 a1, _BYTE *a2)
{
  bool v2; // zf
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 i; // r8
  bool v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1 == 1;
  v8 = 0;
  if ( !v2 || (*(_BYTE *)(a1 + 4) & 1) != 0 || (*(_BYTE *)(a1 + 10) & 3) != 0 )
  {
    return 3221225659LL;
  }
  v5 = 0;
  if ( !HalpHvIommu )
  {
    goto LABEL_7;
  }
  result = IommupHvGetDeviceAtsCapability(a1, &v8);
  v5 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v8 )
  {
    return 3221225659LL;
  }
LABEL_7:
  for ( i = HalpIommuAtsDeviceList; (__int64 *)i != &HalpIommuAtsDeviceList; i = *(_QWORD *)i )
  {
    if ( *(_WORD *)(i + 24) == *(_WORD *)(a1 + 8) && *(_WORD *)(i + 28) == *(_WORD *)(a1 + 12) )
    {
      *a2 |= 1u;
      *a2 = *a2 & 0xFD | (2 * (*(_BYTE *)(i + 40) & 1));
      return v5;
    }
  }
  return (unsigned int)-1073741275;
}
