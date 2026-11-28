/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18010D880
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18015D420 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonCommandState::GetState(
        CCommonCommandState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int v9; // ebx

  v4 = 0;
  *a4 = 1;
  if ( *((_QWORD *)this + 4) )
  {
    v9 = 0;
    while ( v4 < 0xD )
    {
      if ( CompareStringW(0x7Fu, 1u, *((PCNZWCH *)this + 4), -1, (&off_1805E9490)[2 * v4], -1) == 2 )
        return (unsigned int)(*(&funcs_18010D90B + 2 * v4))(*((struct IUnknown **)this - 1), a2, a3, (int *)a4);
      ++v4;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v9;
}
