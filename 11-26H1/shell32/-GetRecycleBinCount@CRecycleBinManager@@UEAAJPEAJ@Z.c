/*
 * XREFs of ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z @ 0x1803E1560
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBinCount(CRecycleBinManager *this, int *a2)
{
  _DWORD *v4; // rax

  *a2 = 0;
  if ( (int)CRecycleBinManager::_InitializeAllBins(this) >= 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v4 )
      LODWORD(v4) = *v4;
    *a2 = (int)v4;
  }
  return 0LL;
}
