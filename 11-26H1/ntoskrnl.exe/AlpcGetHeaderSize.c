/*
 * XREFs of AlpcGetHeaderSize
 * Callers:
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     AlpcpInitializeCompletionList
 * Callees:
 *     <none>
 */

ULONG AlpcGetHeaderSize(ULONG Flags)
{
  int v2; // ecx
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  ULONG v6; // eax
  ULONG v7; // ecx
  ULONG result; // eax

  v2 = ((int)Flags >> 31) & 0x18;
  v3 = (Flags & 0x40000000) != 0 ? 40 : 8;
  if ( (Flags & 0x20000000) != 0 )
  {
    v3 = (Flags & 0x40000000) != 0 ? 72 : 40;
  }
  v4 = v3 + v2;
  v5 = v3 + v2 + 24;
  if ( (Flags & 0x10000000) == 0 )
  {
    v5 = v4;
  }
  v6 = v5 + 24;
  if ( (Flags & 0x8000000) == 0 )
  {
    v6 = v5;
  }
  v7 = v6 + 8;
  if ( (Flags & 0x4000000) == 0 )
  {
    v7 = v6;
  }
  result = v7 + 8;
  if ( (Flags & 0x2000000) == 0 )
  {
    return v7;
  }
  return result;
}
