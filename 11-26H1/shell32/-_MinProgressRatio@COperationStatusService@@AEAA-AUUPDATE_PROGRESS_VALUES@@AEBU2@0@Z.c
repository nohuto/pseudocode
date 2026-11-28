/*
 * XREFs of ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x1801A61E8
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800B9C10 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall COperationStatusService::_MinProgressRatio(__int64 a1, _OWORD *a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // r10
  double v5; // xmm0_8
  double v6; // xmm1_8
  double v7; // xmm1_8
  double v8; // xmm2_8
  __int64 v9; // rcx
  double v10; // xmm0_8
  double v11; // xmm2_8
  _OWORD *result; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  v4 = a4[1];
  v5 = 0.0;
  v6 = 0.0;
  if ( v4 )
  {
    if ( *a4 < 0 )
    {
      v15 = *a4 & 1 | ((unsigned __int64)*a4 >> 1);
      v7 = (double)(int)v15 + (double)(int)v15;
    }
    else
    {
      v7 = (double)(int)*a4;
    }
    if ( v4 < 0 )
    {
      v16 = a4[1] & 1 | ((unsigned __int64)a4[1] >> 1);
      v8 = (double)(int)v16 + (double)(int)v16;
    }
    else
    {
      v8 = (double)(int)v4;
    }
    v6 = v7 / v8;
  }
  v9 = a3[1];
  if ( v9 )
  {
    if ( *a3 < 0 )
    {
      v17 = *a3 & 1 | ((unsigned __int64)*a3 >> 1);
      v10 = (double)(int)v17 + (double)(int)v17;
    }
    else
    {
      v10 = (double)(int)*a3;
    }
    if ( v9 < 0 )
    {
      v18 = a3[1] & 1 | ((unsigned __int64)a3[1] >> 1);
      v11 = (double)(int)v18 + (double)(int)v18;
    }
    else
    {
      v11 = (double)(int)v9;
    }
    v5 = v10 / v11;
  }
  result = a2;
  if ( v6 > v5 )
    a4 = a3;
  v13 = *((_OWORD *)a4 + 1);
  *a2 = *(_OWORD *)a4;
  v14 = *((_OWORD *)a4 + 2);
  a2[1] = v13;
  a2[2] = v14;
  return result;
}
