/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051D0A8
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051D05C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

__int64 __fastcall CXmlIndexMap::GetNextIndex(CXmlIndexMap *this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v6; // ecx
  int *Src; // [rsp+20h] [rbp-28h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-18h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  const struct XMLPROP_ITEM *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  result = CByteHashTable::_GetValue(this, (const unsigned __int8 *)&v10, 8u, 0LL, Src, (unsigned __int8 *)&v9, 4u);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147319765 )
    {
      v6 = 0;
      v9 = 0;
      result = 0LL;
    }
    else
    {
      v6 = v9;
    }
  }
  else
  {
    v6 = ++v9;
  }
  if ( (int)result >= 0 )
  {
    *a3 = v6;
    return CByteHashTable::_AddUpdateItem(
             this,
             0,
             (const unsigned __int8 *)&v10,
             8u,
             (const unsigned __int8 *)&v9,
             4u,
             v8,
             4u);
  }
  return result;
}
