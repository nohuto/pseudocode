/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x180436AFC
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x180436928 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ @ 0x180437810 (-v_Commit@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180438950 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x180438A70 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x180436F40 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

__int64 __fastcall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, int a3)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 89) != a2 || (result = 1LL, a3 != *((_DWORD *)this + 88)) )
  {
    if ( a2 )
      *((_DWORD *)this + 88) = a3;
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
    return 0LL;
  }
  return result;
}
