/*
 * XREFs of EfsEncryptDir @ 0x14011A718
 * Callers:
 *     EfsSetEncrypt @ 0x14011B664 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     EfspGetEfsStreamForWrite @ 0x1401F03AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     NtOfsFlushAttribute @ 0x140210010 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int Attribute; // esi
  _WORD *v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // [rsp+68h] [rbp-28h] BYREF
  void *Src; // [rsp+70h] [rbp-20h] BYREF
  int v13; // [rsp+A0h] [rbp+10h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+20h]

  v14 = a4;
  v11 = 0LL;
  Src = 0LL;
  v13 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &Src, &v13);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, (int)&DestinationString, 256, 1, 1, (__int64)&v11);
    v8 = (_WORD *)v11;
    if ( Attribute < 0 )
    {
LABEL_15:
      if ( v8 )
        NtfsDecrementCloseCounts(a4, (__int64)v8, 0LL, 1, 0, 1, 0LL);
      return (unsigned int)Attribute;
    }
    NtOfsSetLength(a4);
    NtOfsPutData(a4, (int)v8, 0, v13, Src);
    if ( !v8 || (unsigned __int8)XboxCryptoSupported() )
    {
      v10 = 1;
    }
    else
    {
      if ( *v8 != 1797 && (unsigned __int16)(*v8 - 1795) > 1u )
        goto LABEL_13;
      v10 = 0;
    }
    if ( !v10 )
    {
LABEL_14:
      NtOfsMarkFileModified(a4, a3, v9, 0x40000LL);
      goto LABEL_15;
    }
LABEL_13:
    NtOfsFlushAttribute(a4, v8, 0LL);
    goto LABEL_14;
  }
  return result;
}
