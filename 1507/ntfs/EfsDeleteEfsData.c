/*
 * XREFs of EfsDeleteEfsData @ 0x1C01E8000
 * Callers:
 *     EfsFileControl @ 0x1C01E5BF0 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C01E7F20 (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C01E1048 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int Attribute; // esi
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  Attribute = NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, (PSLIST_ENTRY *)&v6);
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v6);
    NtOfsMarkFileModified(a2, a1);
  }
  if ( v6 )
    NtfsDecrementCloseCounts(a2, v6, 0, 1, 0, 1, 0LL);
  return (unsigned int)Attribute;
}
