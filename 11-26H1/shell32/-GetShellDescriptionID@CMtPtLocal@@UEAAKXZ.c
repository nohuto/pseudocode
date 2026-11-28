/*
 * XREFs of ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x1805A43D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetShellDescriptionID(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  const WCHAR *v3; // rax
  UINT DriveTypeW; // eax
  UINT v5; // eax
  UINT v6; // eax
  UINT v7; // eax
  UINT v8; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_DWORD *)(v1[72] + 36LL) == 1 )
      return 5LL;
    if ( *(_DWORD *)(v1[72] + 36LL) == 2 )
      return 6LL;
    if ( *(_DWORD *)(v1[72] + 36LL) != 4 )
    {
      result = 8LL;
      if ( *(_DWORD *)(v1[72] + 36LL) == 8 )
        return result;
      if ( *(_DWORD *)(v1[72] + 36LL) != 16 )
      {
        if ( *(_DWORD *)(v1[72] + 36LL) == 32 )
          return result;
        return 12LL;
      }
      return 10LL;
    }
    return 7LL;
  }
  v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
  DriveTypeW = GetDriveTypeW(v3);
  if ( DriveTypeW )
  {
    v5 = DriveTypeW - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
        return 7LL;
      v7 = v6 - 1;
      if ( !v7 )
        return 8LL;
      v8 = v7 - 2;
      if ( !v8 )
        return 10LL;
      if ( v8 == 1 )
        return 11LL;
    }
  }
  return 12LL;
}
