/*
 * XREFs of _wcsupr
 * Callers:
 *     BiGetObjectReferenceFromEfiEntry
 *     BiUpdateObjectReferenceInEfiEntry
 *     PfSnParametersRead
 *     PfTFiNotifyFileStreamCreateCallback
 *     PfTFiNotifyVolumeCreateCallback
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcsupr(wchar_t *String)
{
  wchar_t *i; // rdx

  for ( i = String; *i; ++i )
  {
    if ( (unsigned __int16)(*i - 97) <= 0x19u )
    {
      *i -= 32;
    }
  }
  return String;
}
