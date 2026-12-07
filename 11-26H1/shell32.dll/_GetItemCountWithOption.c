/*
 * XREFs of ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z
 * Callers:
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _GetItemCountWithOption(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  int v4; // edx

  v3 = 0;
  *a3 = 0;
  if ( a2 && (v4 = a2 - 1) != 0 )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      return (*(unsigned int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 56LL))(a1, a3);
    }
  }
  else
  {
    *a3 = 1;
  }
  return v3;
}
