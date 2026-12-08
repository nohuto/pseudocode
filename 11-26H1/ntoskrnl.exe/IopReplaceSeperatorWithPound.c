/*
 * XREFs of IopReplaceSeperatorWithPound
 * Callers:
 *     PiDevCfgConfigureDeviceLocation
 * Callees:
 *     <none>
 */

__int64 __fastcall IopReplaceSeperatorWithPound(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  unsigned __int16 Length; // ax
  wchar_t *Buffer; // r10
  wchar_t *v5; // r9
  __int16 v6; // cx
  __int16 v7; // ax

  Length = a2->Length;
  if ( a2->Length > a1->MaximumLength )
  {
    return 3221225507LL;
  }
  Buffer = a1->Buffer;
  v5 = a2->Buffer;
  v6 = Length >> 1;
  if ( Length >= 2u )
  {
    do
    {
      --v6;
      v7 = *v5;
      if ( *v5 == 92 || v7 == 47 )
      {
        v7 = 35;
      }
      *Buffer = v7;
      ++v5;
      ++Buffer;
    }
    while ( v6 );
  }
  a1->Length = a2->Length;
  return 0LL;
}
