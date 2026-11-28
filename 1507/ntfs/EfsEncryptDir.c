/*
 * XREFs of EfsEncryptDir @ 0x1C01E80E4
 * Callers:
 *     EfsSetEncrypt @ 0x1C01E8FD8 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01E1200 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01E92D0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int Attribute; // esi
  __int64 v8; // rbx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h]

  v12 = a4;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v10, &v11);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 256, 0, 1, (PSLIST_ENTRY *)&v9);
    if ( Attribute >= 0 )
    {
      v8 = v9;
      NtOfsSetLength(a4, v9, v11);
      NtOfsPutData(a4, v8, 0LL, v11, v10);
      NtOfsFlushAttribute(a4, v8, 0);
      NtOfsMarkFileModified(a4, a3);
    }
    if ( v9 )
      NtfsDecrementCloseCounts(a4, v9, 0, 1, 0, 1, 0LL);
    return (unsigned int)Attribute;
  }
  return result;
}
