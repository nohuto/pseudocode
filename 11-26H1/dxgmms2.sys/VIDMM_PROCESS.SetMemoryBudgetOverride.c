/*
 * XREFs of ?SetMemoryBudgetOverride@VIDMM_PROCESS@@QEAAXK_K0@Z
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callees:
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 */

void __fastcall VIDMM_PROCESS::SetMemoryBudgetOverride(VIDMM_PROCESS *this, unsigned int a2, __int64 a3, __int64 a4)
{
  VIDMM_GLOBAL **v4; // r10
  unsigned int v5; // edx
  VIDMM_GLOBAL *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  VIDMM_GLOBAL *v9; // rax

  v4 = *(VIDMM_GLOBAL ***)(*((_QWORD *)this + 4) + 8LL * a2);
  v5 = 0;
  if ( v4 )
  {
    v6 = *v4;
    if ( *((_DWORD *)*v4 + 1738) )
    {
      do
      {
        v7 = (unsigned __int16)v5++;
        v8 = 304 * v7;
        v9 = v4[1];
        *(_QWORD *)((char *)v9 + v8 + 48) = a3;
        *(_QWORD *)((char *)v9 + v8 + 56) = a4;
        v6 = *v4;
      }
      while ( v5 < *((_DWORD *)*v4 + 1738) );
    }
    VIDMM_GLOBAL::RequestNewBudget(v6, 0);
  }
}
