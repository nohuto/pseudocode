/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x1800A8248
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800A819C (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800657AC (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x18007C3A0 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800A82F4 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // ecx
  unsigned int v1; // ebx
  _QWORD *v3; // rax
  int v4; // ecx

  v1 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_2:
    if ( g_pExtCache )
      return 1;
    return v1;
  }
  _FlushExtCacheExclusive(v0);
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v3 )
  {
    v3[1] = 0LL;
    v3[2] = 0LL;
    *v3 = 0LL;
    v3[3] = 0LL;
    *((_DWORD *)v3 + 8) = 0;
    g_pExtCache = (CByteHashTable *)v3;
  }
  else
  {
    v3 = 0LL;
    g_pExtCache = 0LL;
  }
  if ( v3 )
  {
    if ( (int)CByteHashTable::Create((CByteHashTable *)v3, 0, 4, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v4);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_2;
  }
  return v1;
}
