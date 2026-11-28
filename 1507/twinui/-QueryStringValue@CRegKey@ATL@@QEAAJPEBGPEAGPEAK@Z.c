/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180503624
 * Callers:
 *     ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC (-isAssignedAccessUser@-A0x539c20e3@@YA_NPEAX@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(HKEY *this, const unsigned __int16 *a2, BYTE *a3, unsigned int *a4)
{
  HKEY v4; // rcx
  LSTATUS result; // eax
  unsigned int v8; // ecx
  DWORD v9; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v4 = *this;
  LODWORD(v10) = 2 * *a4;
  *a4 = 0;
  result = RegQueryValueExW(v4, L"AppUserModelId", 0LL, &v9, a3, (LPDWORD)&v10);
  if ( !result )
  {
    if ( v9 - 1 > 1 )
      return 13;
    v8 = (unsigned int)v10;
    if ( a3 )
    {
      if ( (_DWORD)v10 )
      {
        if ( ((unsigned __int8)v10 & 1) != 0 || *(_WORD *)&a3[2 * ((unsigned __int64)(unsigned int)v10 >> 1) - 2] )
          return 13;
      }
      else
      {
        *(_WORD *)a3 = 0;
      }
    }
    *a4 = v8 >> 1;
    return 0;
  }
  return result;
}
