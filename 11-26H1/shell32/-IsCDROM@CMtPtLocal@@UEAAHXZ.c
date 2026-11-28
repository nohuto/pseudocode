/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1800D6210
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  const WCHAR *v4; // rax

  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v1[72] + 36LL) & 0x10;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v4) == 5;
  }
}
