/*
 * XREFs of ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x1800C1C00
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800C1B20 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CRegistryVerbArray::GetString(HDSA *this, int a2, const unsigned __int16 *a3, LPVOID *a4)
{
  PVOID ItemPtr; // rax
  HKEY v8; // rsi
  LSTATUS ValueW; // eax
  signed int v10; // ebx
  __int64 result; // rax
  unsigned __int16 *pvData; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-128h] BYREF

  *a4 = 0LL;
  if ( !*((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) )
    return 2147943568LL;
  ItemPtr = DSA_GetItemPtr(*this, a2);
  pcbData[0] = 256;
  v8 = (HKEY)*((_QWORD *)ItemPtr + 1);
  ValueW = RegGetValueW(v8, 0LL, L"DefaultAppliesTo", 2u, 0LL, Src, pcbData);
  v10 = ValueW;
  if ( ValueW && ValueW != 234 )
    goto LABEL_4;
  pvData = (unsigned __int16 *)CoTaskMemAlloc(pcbData[0]);
  *a4 = pvData;
  if ( !pvData )
  {
    v10 = 14;
    goto LABEL_4;
  }
  if ( v10 )
  {
    if ( !RegGetValueW(v8, 0LL, L"DefaultAppliesTo", 2u, 0LL, pvData, pcbData) )
    {
      v10 = 0;
      goto LABEL_6;
    }
    CoTaskMemFree(*a4);
    v10 = 1003;
LABEL_4:
    *a4 = 0LL;
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    goto LABEL_6;
  }
  memcpy_0(pvData, Src, pcbData[0]);
LABEL_6:
  result = 0LL;
  if ( v10 < 0 )
    return (unsigned int)v10;
  return result;
}
