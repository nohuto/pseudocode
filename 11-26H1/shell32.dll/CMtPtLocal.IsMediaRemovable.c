/*
 * XREFs of ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::IsMediaRemovable(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 4;
  }
  else
  {
    v3 = 0;
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    if ( GetDriveTypeW(v4) == 2 )
    {
      return (unsigned __int16)((unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) - 65) > 1u;
    }
  }
  return v3;
}
