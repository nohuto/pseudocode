/*
 * XREFs of ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 * Callees:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRecoveryTable::Load(HDSA *this, struct IStream *a2, struct _HashTable **a3)
{
  __int64 result; // rax
  int v5; // ebx
  _DWORD *ItemPtr; // rax

  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(this, a2, (__int64)a3);
  if ( (int)result >= 0 )
  {
    if ( *this )
    {
      v5 = *(_DWORD *)*this;
      while ( --v5 >= 0 )
      {
        if ( (*(_BYTE *)DSA_GetItemPtr(*this, v5) & 3) == 0 )
        {
          ItemPtr = DSA_GetItemPtr(*this, v5);
          *(_WORD *)ItemPtr = 0;
          ItemPtr[4] = *((_DWORD *)this + 2);
          *((_DWORD *)this + 2) = v5;
        }
      }
    }
    return 0LL;
  }
  return result;
}
