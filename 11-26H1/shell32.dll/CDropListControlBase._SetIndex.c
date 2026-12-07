/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ
 */

__int64 __fastcall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, int a3)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 89) != a2 || (result = 1LL, a3 != *((_DWORD *)this + 88)) )
  {
    if ( a2 )
    {
      *((_DWORD *)this + 88) = a3;
    }
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
    return 0LL;
  }
  return result;
}
