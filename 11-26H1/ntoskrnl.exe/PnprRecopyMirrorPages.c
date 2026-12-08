/*
 * XREFs of PnprRecopyMirrorPages
 * Callers:
 *     PnprSwapFinalize
 * Callees:
 *     PnprCopyReservedMapping
 *     PnprGetStackLimits
 *     PnprRecopyAddress
 *     PnprRecopyMappingReserve
 */

__int64 PnprRecopyMirrorPages()
{
  __int64 Number; // rcx
  __int64 i; // rbx
  int v2; // edx
  int v3; // r8d
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  __int64 result; // rax
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx

  Number = KeGetPcr()->Prcb.Number;
  PnprGetStackLimits((char **)(PnprContext + 216 + 8 * Number), (unsigned __int64 *)(PnprContext + 16600 + 8 * Number));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(PnprContext + 176); i = (unsigned int)(i + 1) )
  {
    v2 = PnprRecopyAddress(
           *(_QWORD *)(PnprContext + 8 * i + 216),
           *(_DWORD *)(PnprContext + 8 * i + 16600) - (unsigned int)*(_QWORD *)(PnprContext + 8 * i + 216));
    if ( v2 < 0 )
    {
      v3 = 5085;
      goto LABEL_11;
    }
    if ( (_DWORD)i != *(_DWORD *)(PnprContext + 180) )
    {
      v2 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 144) + 24 * i));
      if ( v2 < 0 )
      {
        v3 = 5101;
        goto LABEL_11;
      }
      v2 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 136) + 24 * i));
      if ( v2 < 0 )
      {
        v3 = 5109;
LABEL_11:
        v4 = PnprContext;
        v5 = *(_DWORD *)(PnprContext + 33288);
        if ( !v5 )
        {
          v5 = v3;
        }
        *(_DWORD *)(PnprContext + 33288) = v5;
        v6 = *(_DWORD *)(v4 + 33292);
        if ( !v6 )
        {
          v6 = 1;
        }
        *(_DWORD *)(v4 + 33292) = v6;
        return (unsigned int)v2;
      }
    }
  }
  result = PnprRecopyAddress(PnprContext, 0x8248u);
  if ( (int)result >= 0 )
  {
    result = PnprCopyReservedMapping();
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
    v8 = 5133;
  }
  else
  {
    v8 = 5121;
  }
  v9 = PnprContext;
  v10 = *(_DWORD *)(PnprContext + 33288);
  if ( !v10 )
  {
    v10 = v8;
  }
  *(_DWORD *)(PnprContext + 33288) = v10;
  v11 = *(_DWORD *)(v9 + 33292);
  if ( !v11 )
  {
    v11 = 1;
  }
  *(_DWORD *)(v9 + 33292) = v11;
  return result;
}
