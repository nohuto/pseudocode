/*
 * XREFs of ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800A4170
 * Callers:
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A427C (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall GridRow::GetContentSize(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  _QWORD *v4; // rdi
  _QWORD *v6; // r12
  __int64 v7; // rsi
  int v8; // r15d
  __int64 (__fastcall *v9)(CSwitchItemElement *, int); // rbp
  double v10; // xmm1_8
  double v11; // xmm3_8
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // eax

  v2 = *(_DWORD *)(a1 + 4);
  v4 = *(_QWORD **)(a1 + 24);
  *a2 = 0;
  a2[1] = v2;
  v6 = &v4[*(_QWORD *)(a1 + 32)];
  while ( v4 != v6 )
  {
    if ( *a2 )
      *a2 += *(_DWORD *)a1;
    v7 = *v4;
    v8 = *(_DWORD *)(a1 + 4);
    v9 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)*v4 + 72LL);
    if ( v9 == CSwitchItemElement::GetWidthForHeight )
    {
      v10 = (double)*(int *)(v7 + 64) / (double)*(int *)(v7 + 68) * *(double *)(v7 + 48);
      v11 = (double)(v8 - *(_DWORD *)(v7 + 32));
      if ( (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60) <= v10 )
        v10 = (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60);
      v12 = *(_DWORD *)(v7 + 56);
      v13 = v12;
      v14 = (int)(v10 * v11);
      if ( v14 < v12 )
        v13 = (int)(v10 * v11);
      if ( v13 <= *(_DWORD *)(v7 + 36) )
      {
        v12 = *(_DWORD *)(v7 + 36);
      }
      else if ( v14 < v12 )
      {
        v12 = (int)(v10 * v11);
      }
      v15 = v12 + *(_DWORD *)(v7 + 40);
    }
    else
    {
      v15 = v9((CSwitchItemElement *)*v4, v8);
    }
    *a2 += v15;
    ++v4;
  }
  return a2;
}
