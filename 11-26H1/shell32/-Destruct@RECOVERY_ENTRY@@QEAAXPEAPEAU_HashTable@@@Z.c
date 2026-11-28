/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034848
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18017A4C4 (-ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x180318F78 (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180319BBC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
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
        DeleteHashItem(a2, v4);
    }
    v5 = (void *)*((_QWORD *)this + 3);
    if ( v5 )
      CoTaskMemFree(v5);
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    ILFree(*((LPITEMIDLIST *)this + 1));
  }
}
