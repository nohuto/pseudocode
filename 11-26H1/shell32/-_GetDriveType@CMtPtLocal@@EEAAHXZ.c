/*
 * XREFs of ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x1805A5B10
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // r8d
  const WCHAR *v3; // rax

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v3);
  }
  v2 = 1;
  switch ( *(_DWORD *)(v1[72] + 36LL) )
  {
    case 1:
    case 2:
    case 4:
      return 2;
    case 8:
      return 3;
    case 0x10:
      return 5;
    case 0x20:
      return 3;
  }
  return v2;
}
