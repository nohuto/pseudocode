/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 * Callers:
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  __int64 v4; // rdx
  void *v5; // rcx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 )
    {
      v4 = *((_QWORD *)this + 1);
      if ( v4 )
      {
        DeleteHashItem((__int64)a2, v4);
      }
    }
    v5 = (void *)*((_QWORD *)this + 3);
    if ( v5 )
    {
      CoTaskMemFree(v5);
    }
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    ILFree(*((LPITEMIDLIST *)this + 1));
  }
}
