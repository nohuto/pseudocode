/*
 * XREFs of ?OnItemCountAvailable@CTileModel@@UEAAJ_K@Z @ 0x1801136D0
 * Callers:
 *     ?OnItemCountAvailable@CGroupShaper@GridGrouping@@UEAAJ_K@Z @ 0x180124790 (-OnItemCountAvailable@CGroupShaper@GridGrouping@@UEAAJ_K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::OnItemCountAvailable(CTileModel *this, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // esi

  v2 = *((_QWORD *)this + 5);
  v3 = 0;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, a2);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5));
  }
  return (unsigned int)v3;
}
