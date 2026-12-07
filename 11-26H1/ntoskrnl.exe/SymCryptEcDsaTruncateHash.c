/*
 * XREFs of SymCryptEcDsaTruncateHash
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 * Callees:
 *     SymCryptEcurveBitsizeofGroupOrder
 *     SymCryptIntDivPow2
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 */

__int64 __fastcall SymCryptEcDsaTruncateHash(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        void *a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8)
{
  char v8; // r14
  unsigned int v12; // esi
  unsigned int v13; // edi
  unsigned int v14; // ebx

  v8 = a4;
  if ( (a4 & 0xFFFFFFF7) != 0 )
  {
    return 32782;
  }
  else
  {
    v13 = SymCryptEcurveBitsizeofGroupOrder(a1);
    if ( 8 * a3 > v13 )
    {
      a3 = (unsigned __int64)(v13 + 7) >> 3;
    }
    v12 = SymCryptIntSetValue(a2, a3, 2, a6);
    if ( !v12 )
    {
      if ( (v8 & 8) == 0 )
      {
        v14 = 8 * a3;
        if ( v14 > v13 )
        {
          SymCryptIntDivPow2(a6, v14 - v13, a6);
        }
      }
      SymCryptIntToModElement(a6, *(_DWORD **)(a1 + 624), a5, a7, a8);
    }
  }
  return v12;
}
