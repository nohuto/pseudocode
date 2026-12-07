/*
 * XREFs of FillDevmodeFromVidPn
 * Callers:
 *     _BmlGetPathModalityForAdapter
 * Callees:
 *     ?PopulateGdiDisplayModeFromPath@VIDPN_MGR@@SAJPEBVDMMVIDPNPRESENTPATH@@PEAU_CDD_DEVMODE@@@Z
 *     memset
 */

__int64 __fastcall FillDevmodeFromVidPn(__int64 a1, int a2, void *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // r9
  const struct DMMVIDPNPRESENTPATH *v8; // rbx
  int v9; // eax
  _QWORD *v11; // rcx

  v6 = -1073741823;
  memset(a3, 0, 0xF4uLL);
  v7 = (_QWORD *)(a1 + 120);
  v8 = 0LL;
  if ( (_QWORD *)*v7 != v7 )
  {
    v8 = (const struct DMMVIDPNPRESENTPATH *)(*v7 - 8LL);
  }
  while ( v8 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v8 + 11) + 24LL) == a2 )
    {
      v9 = VIDPN_MGR::PopulateGdiDisplayModeFromPath(v8, (struct _CDD_DEVMODE *)a3);
      v6 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v8, v9);
        WdLogGlobalForLineNumber = 5460;
      }
      return v6;
    }
    v11 = (_QWORD *)*((_QWORD *)v8 + 1);
    v8 = (const struct DMMVIDPNPRESENTPATH *)(v11 - 1);
    if ( v11 == v7 )
    {
      v8 = 0LL;
    }
  }
  return v6;
}
