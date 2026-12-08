/*
 * XREFs of ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::MoveObjects(
        struct IViewSettings **this,
        const struct _ITEMID_CHILD *const *a2,
        unsigned int a3,
        unsigned int a4)
{
  IShellFolder **v7; // r14
  void *v8; // rcx
  int *v9; // rdi
  signed int v10; // ebx
  __int64 v11; // rsi
  const ITEMIDLIST *v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  HLOCAL hMem[2]; // [rsp+38h] [rbp-50h] BYREF

  if ( a4 != -1 )
  {
    v7 = (IShellFolder **)(this - 4);
    if ( CDefView::_IsInsertMarkView(this - 4) )
    {
      hMem[0] = 0LL;
      v15 = 0LL;
      if ( (int)ULongLongMult(a3, 4uLL, &v15) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v15, hMem) >= 0 )
      {
        v9 = (int *)hMem[0];
        v10 = 0;
        v11 = 0LL;
        if ( a3 )
        {
          do
          {
            v12 = (const ITEMIDLIST *)a2[v11];
            *(_OWORD *)hMem = 0LL;
            if ( (int)CDefView::_FindItemAndIndex(v7, v12, (struct tagLCITEM *)hMem) >= 0 )
            {
              if ( LODWORD(hMem[1]) != -1 )
              {
                v13 = v10++;
                v9[v13] = (int)hMem[1];
              }
              SafeRelease<IUpdatableItemSet>((IUnknown *)hMem);
              LODWORD(hMem[1]) = -1;
            }
            v11 = (unsigned int)(v11 + 1);
          }
          while ( (unsigned int)v11 < a3 );
          if ( v10 )
          {
            CDefView::_MoveItems((CDefView *)v7, a4, v9, v10, 0LL);
          }
        }
        LocalFree(v9);
      }
    }
  }
  return 0LL;
}
