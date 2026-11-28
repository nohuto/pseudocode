/*
 * XREFs of InitVariantFromRegistry @ 0x18010E300
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x18010BE10 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromRegistry(HKEY hkey, LPCWSTR pszValue, __int64 a3)
{
  LSTATUS ValueW; // eax
  signed int v7; // ebx
  __int16 v8; // ax
  LSTATUS v10; // eax
  DWORD v11; // edx
  BSTR v12; // rax
  DWORD v13; // [rsp+40h] [rbp-18h] BYREF
  _DWORD pvData[5]; // [rsp+44h] [rbp-14h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  pcbData = 4;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  ValueW = SHRegGetValueW(hkey, 0LL, pszValue, 0xFFFF, &v13, pvData, &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024662 )
  {
    if ( !v13 )
      return (unsigned int)-2147467263;
    if ( v13 <= 2 )
    {
      v11 = pcbData;
      if ( pcbData <= 0x208 )
        v11 = 520;
      pcbData = v11;
      v12 = SysAllocStringByteLen(0LL, v11);
      *(_QWORD *)(a3 + 8) = v12;
      if ( !v12 )
        return (unsigned int)-2147024882;
      v7 = SHLoadRegUIStringW(hkey, pszValue, v12, pcbData >> 1);
      if ( v7 < 0 )
      {
        SysFreeString(*(BSTR *)(a3 + 8));
        *(_QWORD *)(a3 + 8) = 0LL;
        return (unsigned int)v7;
      }
      v8 = 8;
      goto LABEL_8;
    }
    if ( v13 == 4 )
    {
      *(_DWORD *)(a3 + 8) = pvData[0];
      v8 = 19;
LABEL_8:
      *(_WORD *)a3 = v8;
      return (unsigned int)v7;
    }
    if ( v13 != 11 )
      return (unsigned int)-2147467263;
    v10 = SHRegGetValueW(hkey, 0LL, pszValue, 72, 0LL, (void *)(a3 + 8), &pcbData);
    v7 = v10;
    if ( v10 > 0 )
      v7 = (unsigned __int16)v10 | 0x80070000;
    if ( v7 >= 0 )
    {
      v8 = 21;
      goto LABEL_8;
    }
  }
  return (unsigned int)v7;
}
