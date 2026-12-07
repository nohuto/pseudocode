/*
 * XREFs of SepAuditTypeList
 * Callers:
 *     SepSetAuditInfoForObjectType
 * Callees:
 *     <none>
 */

__int64 __fastcall SepAuditTypeList(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, _BYTE *a5, _BYTE *a6)
{
  __int64 result; // rax
  bool v9; // r11
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx

  result = a4;
  v9 = *(_DWORD *)(a3 + 4LL * a4) >= 0;
  v10 = a4 + 1;
  if ( (unsigned int)v10 < a2 )
  {
    v11 = 6 * result;
    do
    {
      result = *(unsigned __int16 *)(a1 + 8 * v11);
      v12 = 48 * v10;
      if ( *(_WORD *)(a1 + 48 * v10) <= (unsigned __int16)result )
      {
        break;
      }
      result = *(unsigned int *)(a3 + 4 * v10);
      if ( v9 )
      {
        if ( (int)result < 0 )
        {
          *a6 = 1;
          *(_WORD *)(a1 + v12 + 2) |= 2u;
        }
      }
      else if ( (int)result >= 0 )
      {
        *a5 = 1;
        *(_WORD *)(a1 + v12 + 2) |= 1u;
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < a2 );
  }
  return result;
}
