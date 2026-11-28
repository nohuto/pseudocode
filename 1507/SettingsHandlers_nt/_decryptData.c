/*
 * XREFs of _decryptData @ 0x180224844
 * Callers:
 *     _generateUserLogonCredNode @ 0x180225828 (_generateUserLogonCredNode.c)
 *     _parseRootNodeExt @ 0x180226590 (_parseRootNodeExt.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 */

DWORD __fastcall decryptData(BYTE *a1, DWORD a2, void *a3, unsigned int a4)
{
  int v4; // edi
  size_t v5; // rbx
  DATA_BLOB Size; // [rsp+40h] [rbp-28h] BYREF
  DATA_BLOB v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  v5 = a4;
  Size.cbData = 0;
  Size.pbData = 0LL;
  if ( !a2 )
    return 0;
  v9.cbData = a2;
  v9.pbData = a1;
  if ( CryptUnprotectData(&v9, 0LL, 0LL, 0LL, 0LL, 0, &Size) )
  {
    if ( Size.cbData > (unsigned int)v5 )
    {
      v4 = 87;
    }
    else
    {
      memset_0(a3, 0, v5);
      memcpy_0(a3, Size.pbData, Size.cbData);
      *((_WORD *)a3 + (v5 >> 1) - 1) = 0;
    }
    LocalFree(Size.pbData);
    return v4;
  }
  else
  {
    if ( Size.pbData )
      LocalFree(Size.pbData);
    return GetLastError();
  }
}
