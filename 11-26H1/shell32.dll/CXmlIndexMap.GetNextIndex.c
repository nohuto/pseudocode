/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CXmlIndexMap::GetNextIndex(
        CXmlIndexMap *this,
        const struct XMLPROP_ITEM *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  __int64 result; // rax
  int v7; // eax
  int *Src; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v9; // [rsp+30h] [rbp-38h]
  const struct XMLPROP_ITEM *v10; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v11[8]; // [rsp+48h] [rbp-20h] BYREF

  v10 = a2;
  *(_DWORD *)v11 = 0;
  result = CByteHashTable::_GetValue(this, (const unsigned __int8 *)&v10, 8u, a4, Src, v11, 4u);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -2147319765 )
    {
      return result;
    }
    v7 = 0;
  }
  else
  {
    v7 = *(_DWORD *)v11 + 1;
  }
  *(_DWORD *)v11 = v7;
  *a3 = v7;
  return CByteHashTable::_AddUpdateItem(this, 0, (const unsigned __int8 *)&v10, (int *)8, v11, 4u, v9, 4u);
}
