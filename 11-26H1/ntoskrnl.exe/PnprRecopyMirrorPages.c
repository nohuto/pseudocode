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
  int v2; // eax
  int v3; // edx
  int v4; // eax
  int v5; // r8d
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  int v10; // r8d
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx

  Number = KeGetPcr()->Prcb.Number;
  PnprGetStackLimits((char **)(PnprContext + 216 + 8 * Number), (unsigned __int64 *)(PnprContext + 16600 + 8 * Number));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(PnprContext + 176); i = (unsigned int)(i + 1) )
  {
    v2 = PnprRecopyAddress(
           *(_QWORD *)(PnprContext + 8 * i + 216),
           *(_DWORD *)(PnprContext + 8 * i + 16600) - (unsigned int)*(_QWORD *)(PnprContext + 8 * i + 216));
    v3 = v2;
    if ( v2 < 0 )
    {
      v5 = 5085;
      goto LABEL_11;
    }
    if ( (_DWORD)i != *(_DWORD *)(PnprContext + 180) )
    {
      v4 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 144) + 24 * i), (unsigned int)v2);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 5101;
        goto LABEL_11;
      }
      v3 = PnprRecopyMappingReserve((__int64 *)(*(_QWORD *)(PnprContext + 136) + 24 * i), (unsigned int)v4);
      if ( v3 < 0 )
      {
        v5 = 5109;
LABEL_11:
        v6 = PnprContext;
        v7 = *(_DWORD *)(PnprContext + 33288);
        if ( !v7 )
        {
          v7 = v5;
        }
        *(_DWORD *)(PnprContext + 33288) = v7;
        v8 = *(_DWORD *)(v6 + 33292);
        if ( !v8 )
        {
          v8 = 1;
        }
        *(_DWORD *)(v6 + 33292) = v8;
        return (unsigned int)v3;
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
    v10 = 5133;
  }
  else
  {
    v10 = 5121;
  }
  v11 = PnprContext;
  v12 = *(_DWORD *)(PnprContext + 33288);
  if ( !v12 )
  {
    v12 = v10;
  }
  *(_DWORD *)(PnprContext + 33288) = v12;
  v13 = *(_DWORD *)(v11 + 33292);
  if ( !v13 )
  {
    v13 = 1;
  }
  *(_DWORD *)(v11 + 33292) = v13;
  return result;
}
