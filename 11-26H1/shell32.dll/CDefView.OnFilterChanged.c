/*
 * XREFs of ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsFilteredByProperty
 */

__int64 __fastcall CDefView::OnFilterChanged(
        CDefView *this,
        __int64 a2,
        struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  int v7; // edi

  if ( a4
    || (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 98), 8LL)
    || (v7 = 0, (unsigned int)IsFilteredByProperty(*((const ITEMIDLIST **)this + 68), *((_QWORD *)this + 46), a3)) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, struct IFilterCondition *))(**((_QWORD **)this + 98)
                                                                                                + 96LL))(
           *((_QWORD *)this + 98),
           a3,
           a4);
    if ( v7 >= 0 )
    {
      *((_DWORD *)this + 176) |= 6u;
      *((_DWORD *)this + 172) = 1;
      CDefView::_OnDelayedFilterContents_Old((CDefView *)((char *)this - 264), 0);
    }
  }
  return (unsigned int)v7;
}
