/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CB0EC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  void *v5; // rsi
  void *v6; // rdi
  DWORD i; // ebx
  DWORD cbData; // [rsp+60h] [rbp-20h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-1Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-10h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+B0h] [rbp+30h] BYREF
  int v14; // [rsp+B4h] [rbp+34h]
  DWORD cbMaxValueLen; // [rsp+C0h] [rbp+40h] BYREF
  DWORD cValues; // [rsp+C8h] [rbp+48h] BYREF

  v14 = HIDWORD(this);
  hKey = 0LL;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, &hKey);
  if ( v3
    || (v3 = RegQueryInfoKeyW(
               hKey,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               &cValues,
               &cbMaxValueNameLen,
               &cbMaxValueLen,
               0LL,
               0LL)) != 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      v4 = v3;
  }
  else if ( cValues )
  {
    v5 = operator new(saturated_mul(++cbMaxValueNameLen, 2uLL));
    if ( v5 )
    {
      cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2;
      v6 = operator new(cbMaxValueLen);
      if ( v6 )
      {
        for ( i = 0; i < cValues; ++i )
        {
          memset_0(v5, 0, 2LL * cbMaxValueNameLen);
          memset_0(v6, 0, cbMaxValueLen);
          cchValueName = cbMaxValueNameLen;
          cbData = cbMaxValueLen;
          if ( !RegEnumValueW(hKey, i, (LPWSTR)v5, &cchValueName, 0LL, &Type, (LPBYTE)v6, &cbData)
            && Type == 1
            && _wcsicmp((const wchar_t *)v5, L"OEMOptionalInfoId") )
          {
            *((_WORD *)v6 + ((unsigned __int64)cbData >> 1) - 1) = 0;
            CStringMap::AddToken(
              (struct CTpArgumentSet *)((char *)a2 + 8),
              (const unsigned __int16 *)v5,
              (const unsigned __int16 *)v6);
          }
        }
        v4 = 0;
      }
      else
      {
        v4 = -2147024882;
      }
      operator delete(v5);
      if ( v6 )
        operator delete(v6);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
