/*
 * XREFs of ?OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z @ 0x180123FD0
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180125BF4 (-OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?OnItemCountAvailable@CGroupShaper@GridGrouping@@UEAAJ_K@Z @ 0x180124790 (-OnItemCountAvailable@CGroupShaper@GridGrouping@@UEAAJ_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CViewFilter::OnItemCountAvailable(CViewFilter *this)
{
  unsigned int *v1; // rdx
  unsigned int v2; // eax
  __int64 (__fastcall *v3)(GridGrouping::CGroupShaper *__hidden, unsigned __int64); // rdi

  v1 = (unsigned int *)*((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
    v2 = *v1;
  v3 = *(__int64 (__fastcall **)(GridGrouping::CGroupShaper *__hidden, unsigned __int64))(**((_QWORD **)this + 2) + 48LL);
  if ( v3 == GridGrouping::CGroupShaper::OnItemCountAvailable )
    return GridGrouping::CGroupShaper::OnItemCountAvailable(*((GridGrouping::CGroupShaper **)this + 2), v2);
  else
    return v3(*((GridGrouping::CGroupShaper **)this + 2), v2);
}
