/*
 * XREFs of RtlRunDecodeUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlRunDecodeUnicodeString(UCHAR Seed, PUNICODE_STRING String)
{
  int Length; // eax
  __int64 v3; // r9

  Length = String->Length;
  if ( (unsigned __int16)Length > 1u )
  {
    do
    {
      v3 = (unsigned int)(Length - 1);
      *((_BYTE *)String->Buffer + v3) ^= Seed ^ *((_BYTE *)String->Buffer + (unsigned int)(Length - 2));
      --Length;
    }
    while ( (unsigned int)v3 > 1 );
  }
  if ( String->Length )
  {
    *(_BYTE *)String->Buffer ^= Seed | 0x43;
  }
}
