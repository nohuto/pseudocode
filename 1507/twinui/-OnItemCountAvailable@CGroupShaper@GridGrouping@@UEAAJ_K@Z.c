/*
 * XREFs of ?OnItemCountAvailable@CGroupShaper@GridGrouping@@UEAAJ_K@Z @ 0x180124790
 * Callers:
 *     ?OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z @ 0x180123FD0 (-OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z.c)
 * Callees:
 *     ?OnItemCountAvailable@CTileModel@@UEAAJ_K@Z @ 0x1801136D0 (-OnItemCountAvailable@CTileModel@@UEAAJ_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnItemCountAvailable(GridGrouping::CGroupShaper *this, __int64 a2)
{
  __int64 (__fastcall *v2)(CTileModel *, __int64); // rdi

  v2 = *(__int64 (__fastcall **)(CTileModel *, __int64))(**((_QWORD **)this + 4) + 48LL);
  if ( v2 == CTileModel::OnItemCountAvailable )
    return CTileModel::OnItemCountAvailable(*((CTileModel **)this + 4), a2);
  else
    return v2(*((CTileModel **)this + 4), a2);
}
