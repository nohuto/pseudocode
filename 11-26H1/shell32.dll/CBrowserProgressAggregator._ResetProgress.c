/*
 * XREFs of ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ
 * Callees:
 *     DSA_GetItemPtr
 */

void __fastcall CBrowserProgressAggregator::_ResetProgress(CBrowserProgressAggregator *this)
{
  int i; // edi
  struct _DSA *v3; // rcx
  int v4; // eax
  _DWORD *ItemPtr; // rax

  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 15);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v3, i);
    ItemPtr[5] = ItemPtr[6];
  }
  KillTimer(*((HWND *)this + 9), 2uLL);
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 24) = 0;
}
