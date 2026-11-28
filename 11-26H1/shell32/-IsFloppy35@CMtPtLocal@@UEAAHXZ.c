/*
 * XREFs of ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x1800D5A50
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy35(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  const WCHAR *v5; // rax

  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 1;
  }
  else
  {
    v3 = 0;
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    if ( GetDriveTypeW(v5) == 2 )
      return (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) == 65;
  }
  return v3;
}
