/*
 * XREFs of DxgkHandleThermalCoolingDrtEscape
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 */

__int64 __fastcall DxgkHandleThermalCoolingDrtEscape(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // rax
  int v5; // edx
  BOOL v6; // edx

  if ( !g_OSTestSigningEnabled )
  {
    return 3221225659LL;
  }
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(v3 + 5016);
  if ( !v4 )
  {
    return 3221225659LL;
  }
  v5 = *(_DWORD *)(a2 + 12);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( *(_QWORD *)(v4 + 48) )
      {
        DpiFdoThermalActiveCooling(a1, *(_BYTE *)(a2 + 16));
      }
    }
    else if ( v5 == 2 && *(_QWORD *)(v4 + 56) )
    {
      DpiFdoThermalPassiveCooling(a1, *(_DWORD *)(a2 + 16));
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    v6 = *(_QWORD *)(*(_QWORD *)(v3 + 5016) + 48LL) != 0LL;
    *(_DWORD *)(a2 + 16) = v6;
    *(_DWORD *)(a2 + 16) = v6 | (*(_QWORD *)(*(_QWORD *)(v3 + 5016) + 56LL) != 0LL ? 2 : 0);
  }
  return 0LL;
}
