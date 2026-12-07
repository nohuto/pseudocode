/*
 * XREFs of EfsEncryptDir
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     EfspGetEfsStreamForWrite
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  int Attribute; // esi
  _WORD *v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // [rsp+68h] [rbp-28h] BYREF
  void *Src; // [rsp+70h] [rbp-20h] BYREF
  int v13; // [rsp+A0h] [rbp+10h] BYREF
  _DWORD *v14; // [rsp+B0h] [rbp+20h]

  v14 = a4;
  v11 = 0LL;
  Src = 0LL;
  v13 = 0;
  if ( (a2 & 1) != 0 )
  {
    return 3221225488LL;
  }
  result = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &Src, (unsigned int *)&v13);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 0x100u, 1, 1, (__int16 **)&v11);
    v8 = (_WORD *)v11;
    if ( Attribute < 0 )
    {
LABEL_15:
      if ( v8 )
      {
        NtfsDecrementCloseCounts((__int64)a4, (__int64)v8, 0LL, 1, 0, 1, 0LL);
      }
      return (unsigned int)Attribute;
    }
    NtOfsSetLength((__int64)a4, v11, (unsigned int)v13);
    NtOfsPutData((__int64)a4, (__int64)v8, 0LL, v13, (char *)Src);
    if ( !v8 || (unsigned __int8)XboxCryptoSupported() )
    {
      v10 = 1;
    }
    else
    {
      if ( *v8 != 1797 && (unsigned __int16)(*v8 - 1795) > 1u )
      {
        goto LABEL_13;
      }
      v10 = 0;
    }
    if ( !v10 )
    {
LABEL_14:
      NtOfsMarkFileModified((__int64)a4, a3, v9, 0x40000);
      goto LABEL_15;
    }
LABEL_13:
    NtOfsFlushAttribute((__int64)a4, (__int64)v8, 0);
    goto LABEL_14;
  }
  return result;
}
