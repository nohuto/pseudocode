/*
 * XREFs of ?UpdateFrameControlMetricsSize@@YAFPEAU_tagOEMBITMAPSET@@I@Z
 * Callers:
 *     EnsureOemBitmapInfoForDpiSlot
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 */

__int64 __fastcall UpdateFrameControlMetricsSize(struct _tagOEMBITMAPSET *a1, unsigned __int16 a2)
{
  unsigned __int16 *v2; // r15
  __int16 v3; // r14
  _WORD *v4; // r12
  unsigned int v5; // r13d
  int v7; // edi
  unsigned __int16 v8; // cx
  int DpiDependentMetric; // edx
  int v10; // eax
  int v11; // esi
  int v12; // ecx
  unsigned int v13; // ebx
  int v14; // ecx
  int v16; // esi
  int v17; // ecx
  int v18; // eax

  v2 = (unsigned __int16 *)&unk_1403685B0;
  v3 = 0;
  v4 = (_WORD *)((char *)a1 + 22);
  v5 = 0;
  do
  {
    v7 = 0;
    v8 = v2[1];
    LOWORD(DpiDependentMetric) = 0;
    switch ( *v2 )
    {
      case 1u:
        if ( (v8 & 0x80u) != 0 )
        {
          v16 = 24;
          v17 = 23;
        }
        else if ( (v8 & 0x40) != 0 )
        {
          v16 = 26;
          v17 = 25;
        }
        else
        {
          v16 = 13;
          v17 = 12;
        }
        v7 = GetDpiDependentMetric(v17, a2) - 2;
        LOWORD(DpiDependentMetric) = GetDpiDependentMetric(v16, a2) - 4;
        break;
      case 2u:
LABEL_26:
        if ( (v8 & 0x18) != 0 )
        {
          DpiDependentMetric = *((_DWORD *)GetDpiMetricsForDpi(a2) + 9);
        }
        else
        {
          DpiDependentMetric = GetDpiDependentMetric(28, a2);
        }
        v7 = DpiDependentMetric;
        break;
      case 3u:
        if ( (v8 & 8) != 0 )
        {
          v11 = 1;
        }
        else
        {
          if ( (v8 & 2) != 0 )
          {
            v11 = 1;
            v12 = 11;
            goto LABEL_14;
          }
          v11 = 10;
        }
        v12 = 0;
LABEL_14:
        v13 = a2;
        v7 = GetDpiDependentMetric(v12, a2);
        v14 = v11;
LABEL_15:
        LOWORD(DpiDependentMetric) = GetDpiDependentMetric(v14, v13);
        break;
      case 4u:
        if ( (v8 & 0x408) == 8 )
        {
          LOWORD(DpiDependentMetric) = v5 - 8;
        }
        else
        {
          v7 = (a2 >> 3) + 1;
          LOWORD(DpiDependentMetric) = (a2 >> 3) + 1;
        }
        break;
      case 5u:
        goto LABEL_26;
      case 0xFFFFu:
        if ( (v8 & 1) == 0 )
        {
          v10 = GetDpiDependentMetric(13, a2);
          LOWORD(DpiDependentMetric) = v10;
          v7 = v10;
          break;
        }
        v13 = a2;
        v18 = GetDpiDependentMetric(12, a2);
        v14 = 13;
        v7 = 4 * v18;
        goto LABEL_15;
    }
    *(v4 - 1) = v7;
    *v4 = DpiDependentMetric;
    if ( v7 <= v3 )
    {
      LOWORD(v7) = v3;
    }
    ++v5;
    v2 += 2;
    v4 += 4;
    v3 = v7;
  }
  while ( v5 < 0x5D );
  return (unsigned __int16)v7;
}
