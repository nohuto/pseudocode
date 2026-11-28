/*
 * XREFs of QueryValueInternalA @ 0x18005D948
 * Callers:
 *     RegGetValueA @ 0x18005D7E0 (RegGetValueA.c)
 * Callees:
 *     RegQueryValueExA @ 0x180035530 (RegQueryValueExA.c)
 *     FixRegData @ 0x180036D80 (FixRegData.c)
 */

__int64 __fastcall QueryValueInternalA(HKEY a1, const CHAR *a2, int a3, DWORD *a4, BYTE *lpData, LPDWORD a6)
{
  unsigned int *v6; // rsi
  DWORD v10; // ebp
  DWORD *v11; // rdi
  DWORD *lpcbData; // rbx
  unsigned int fixed; // eax
  LSTATUS Value; // [rsp+38h] [rbp-50h]
  _DWORD v16[4]; // [rsp+50h] [rbp-38h] BYREF

  v6 = 0LL;
  v16[0] = 0;
  if ( lpData )
    v10 = *a6;
  else
    v10 = 0;
  v11 = (DWORD *)&a6;
  lpcbData = v16;
  if ( a4 )
    v11 = a4;
  if ( a6 )
    lpcbData = a6;
  Value = RegQueryValueExA(a1, a2, 0LL, v11, lpData, lpcbData);
  if ( lpcbData != v16 )
    v6 = lpcbData;
  fixed = FixRegData(a1, a2, a3, v11, lpData, v6, v10, Value, 1);
  return RestrictRegType(a3, *v11, *lpcbData, fixed);
}
