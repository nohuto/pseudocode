/*
 * XREFs of ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x1805A4850
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsFixedDisk(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  const WCHAR *v3; // rax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return (*(_BYTE *)(v1[72] + 36LL) & 0x28) != 0;
  }
  else
  {
    v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v3) == 3;
  }
}
