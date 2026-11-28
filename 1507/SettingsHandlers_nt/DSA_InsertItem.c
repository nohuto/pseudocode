/*
 * XREFs of DSA_InsertItem @ 0x1801FEC50
 * Callers:
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800CD3A8 (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1801F08C4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023D4A0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180240EF0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     PropVariantToPropVariantDSA @ 0x1802569F8 (PropVariantToPropVariantDSA.c)
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     DSA_Preallocate @ 0x1801FECD8 (DSA_Preallocate.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // ebx
  unsigned int v7; // ecx

  v4 = i;
  if ( i < 0 )
    return -1;
  if ( i > *(_DWORD *)hdsa )
    v4 = *(_DWORD *)hdsa;
  if ( !(unsigned int)DSA_Preallocate() )
    return -1;
  if ( v4 < *(_DWORD *)hdsa )
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (*(_DWORD *)hdsa - v4)));
  v7 = *((_DWORD *)hdsa + 5);
  ++*(_DWORD *)hdsa;
  memmove_0((void *)(*((_QWORD *)hdsa + 1) + v4 * v7), pitem, v7);
  return v4;
}
