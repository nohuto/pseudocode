/*
 * XREFs of ?_GetTopologySetIdByClass@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAAPEAVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@_N@Z
 * Callers:
 *     ?GetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 *     ?SetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAJAEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetTopologySetIdByClass(__int64 a1, int a2, char a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbx
  char *v8; // rax

  v3 = a2;
  switch ( a2 )
  {
    case 1:
      v6 = 56LL;
      break;
    case 2:
      v6 = 64LL;
      break;
    case 4:
      v6 = 72LL;
      break;
    case 8:
      v6 = 80LL;
      break;
    default:
      if ( a2 != 15 )
      {
        WdLogSingleEntry1(1LL, a2);
        WdLogGlobalForLineNumber = 1027;
      }
      v6 = 88LL;
      break;
  }
  if ( !*(_QWORD *)(v6 + a1) && a3 )
  {
    v8 = (char *)operator new(0x38uLL, 0x63644356u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      *(_DWORD *)v8 = 0;
      *(_OWORD *)(v8 + 8) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_WORD *)v8 + 16) = 0;
      *(_OWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v6 + a1) = v8;
    }
    else
    {
      *(_QWORD *)(v6 + a1) = 0LL;
      WdLogSingleEntry4(6LL, 56LL, v3, a1, *(_QWORD *)(a1 + 96));
      WdLogGlobalForLineNumber = 1041;
    }
  }
  return *(_QWORD *)(v6 + a1);
}
