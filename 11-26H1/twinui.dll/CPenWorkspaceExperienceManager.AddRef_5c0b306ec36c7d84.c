/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(CPenWorkspaceExperienceManager *this)
{
  signed __int64 v1; // rdx
  unsigned int v2; // r8d
  signed __int32 v3; // r9d
  unsigned int v4; // r9d
  bool v6; // zf
  signed __int64 v7; // rax

  v1 = *((_QWORD *)this + 12);
  v2 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return v2;
    }
    v4 = v1 + 1;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    v6 = v1 == v7;
    v1 = v7;
    if ( v6 )
    {
      return v4;
    }
  }
  while ( 1 )
  {
    v3 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v3 == 0x7FFFFFFF )
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v3 + 1, v3) )
    {
      return (unsigned int)(v3 + 1);
    }
  }
  return v2;
}
