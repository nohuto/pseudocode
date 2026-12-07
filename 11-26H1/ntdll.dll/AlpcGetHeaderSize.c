/*
 * XREFs of AlpcGetHeaderSize
 * Callers:
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 * Callees:
 *     <none>
 */

ULONG AlpcGetHeaderSize(ULONG Flags)
{
  int v1; // edx
  int v2; // eax
  ULONG v3; // edx
  ULONG v4; // eax
  ULONG v5; // edx
  ULONG result; // eax

  v1 = 40;
  if ( (Flags & 0x40000000) == 0 )
  {
    v1 = 8;
  }
  if ( (Flags & 0x20000000) != 0 )
  {
    v1 = 72;
    if ( (Flags & 0x40000000) == 0 )
    {
      v1 = 40;
    }
  }
  v2 = v1 + (((int)Flags >> 31) & 0x18);
  v3 = v2 + 24;
  if ( (Flags & 0x10000000) == 0 )
  {
    v3 = v2;
  }
  v4 = v3 + 24;
  if ( (Flags & 0x8000000) == 0 )
  {
    v4 = v3;
  }
  v5 = v4 + 8;
  if ( (Flags & 0x4000000) == 0 )
  {
    v5 = v4;
  }
  result = v5 + 8;
  if ( (Flags & 0x2000000) == 0 )
  {
    return v5;
  }
  return result;
}
