/*
 * XREFs of ?GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800A7DD0
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800A7C44 (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewConfigHelpers::GetDefaultConfig(int a1, _OWORD *a2)
{
  int v2; // ecx
  _OWORD *v3; // rax
  __int64 v4; // r8
  __int128 v5; // xmm1
  __int64 result; // rax
  int v7; // ecx
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int64 v12; // r8
  __int128 v13; // xmm1

  if ( !a1 )
  {
LABEL_14:
    v3 = &unk_18072BAA0;
    v12 = 8LL;
    do
    {
      *a2 = *v3;
      a2[1] = v3[1];
      a2[2] = v3[2];
      a2[3] = v3[3];
      a2[4] = v3[4];
      a2[5] = v3[5];
      a2[6] = v3[6];
      a2 += 8;
      v13 = v3[7];
      v3 += 8;
      *(a2 - 1) = v13;
      --v12;
    }
    while ( v12 );
    goto LABEL_5;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    v3 = &unk_18072C380;
    v4 = 8LL;
    do
    {
      *a2 = *v3;
      a2[1] = v3[1];
      a2[2] = v3[2];
      a2[3] = v3[3];
      a2[4] = v3[4];
      a2[5] = v3[5];
      a2[6] = v3[6];
      a2 += 8;
      v5 = v3[7];
      v3 += 8;
      *(a2 - 1) = v5;
      --v4;
    }
    while ( v4 );
    goto LABEL_5;
  }
  v7 = v2 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v3 = &unk_18072C7F0;
      v8 = 8LL;
      do
      {
        *a2 = *v3;
        a2[1] = v3[1];
        a2[2] = v3[2];
        a2[3] = v3[3];
        a2[4] = v3[4];
        a2[5] = v3[5];
        a2[6] = v3[6];
        a2 += 8;
        v9 = v3[7];
        v3 += 8;
        *(a2 - 1) = v9;
        --v8;
      }
      while ( v8 );
      goto LABEL_5;
    }
    goto LABEL_14;
  }
  v3 = &unk_18072BF10;
  v10 = 8LL;
  do
  {
    *a2 = *v3;
    a2[1] = v3[1];
    a2[2] = v3[2];
    a2[3] = v3[3];
    a2[4] = v3[4];
    a2[5] = v3[5];
    a2[6] = v3[6];
    a2 += 8;
    v11 = v3[7];
    v3 += 8;
    *(a2 - 1) = v11;
    --v10;
  }
  while ( v10 );
LABEL_5:
  *a2 = *v3;
  a2[1] = v3[1];
  a2[2] = v3[2];
  a2[3] = v3[3];
  a2[4] = v3[4];
  a2[5] = v3[5];
  result = *((_QWORD *)v3 + 12);
  *((_QWORD *)a2 + 12) = result;
  return result;
}
