/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  unsigned int v6; // ebx

  if ( a2 )
  {
    v6 = 0;
    if ( !a5 )
    {
      return v6;
    }
    if ( (_DWORD)Size == *((_DWORD *)this + 6) )
    {
      memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
      return v6;
    }
  }
  return (unsigned int)-2147319765;
}
