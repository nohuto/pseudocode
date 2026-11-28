/*
 * XREFs of StringCchLengthW @ 0x140179158
 * Callers:
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     BfeWstrValidate @ 0x1401A24BC (BfeWstrValidate.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  if ( !psz )
  {
    result = -2147024809;
    goto LABEL_12;
  }
  v3 = cchMax;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( !pcchLength )
  {
    if ( v3 )
      return result;
LABEL_12:
    if ( !pcchLength )
      return result;
    goto LABEL_13;
  }
  if ( v3 )
  {
    *pcchLength = cchMax - v3;
    return result;
  }
  *pcchLength = 0LL;
LABEL_13:
  *pcchLength = 0LL;
  return result;
}
