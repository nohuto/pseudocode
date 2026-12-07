/*
 * XREFs of GetFixupScan
 * Callers:
 *     ExpandDIB_CY
 *     ExpandDIB_CY_ExpCX
 *     FastExpAA_CY
 *     GrayExpandDIB_CY
 *     GrayExpandDIB_CY_ExpCX
 *     GrayShrinkDIB_CY
 *     RepDIB_CY
 *     ShrinkDIB_CY
 *     ShrinkDIB_CY_SrkCX
 *     SkipDIB_CY
 *     TileDIB_CY
 * Callees:
 *     _guard_dispatch_icall
 *     FixupColorScan
 *     FixupGrayScan
 *     MappingBGR
 */

void *__fastcall GetFixupScan(__int64 a1, void *a2)
{
  int v4; // edx
  char *v5; // r8
  int v7; // r8d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  char v11; // dl
  int v12; // eax
  int v13; // eax

  v4 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x40) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
    {
      FixupGrayScan(a1, a2);
    }
    else
    {
      FixupColorScan((__m128i *)a1, a2);
    }
  }
  else
  {
    if ( (v4 & 0x20) != 0 )
    {
      v7 = ++*(_DWORD *)(a1 + 60);
      v8 = *(_DWORD *)(a1 + 40);
      if ( v7 > v8 )
      {
        *(_DWORD *)(a1 + 60) = v8;
        v7 = v8;
      }
      v9 = v8 - v7;
      v5 = (char *)(a1 + 8);
      v10 = *(_DWORD *)(a1 + 68) * v9;
      *(_BYTE *)(a1 + 8) |= 2u;
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 32) + v10;
      *(_DWORD *)a1 = v4 & 0xFFFFFFDF;
    }
    else
    {
      v5 = (char *)(a1 + 8);
    }
    if ( a2 )
    {
      (*(void (__fastcall **)(char *, void *))(a1 + 24))(v5, a2);
    }
    else
    {
      v11 = *v5;
      if ( (*v5 & 2) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 60);
        if ( v12 && (v13 = v12 - 1, (*(_DWORD *)(a1 + 60) = v13) != 0) )
        {
          *(_QWORD *)(a1 + 48) += *(int *)(a1 + 68);
        }
        else if ( (v11 & 1) != 0 )
        {
          *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 32);
          *(_DWORD *)(a1 + 60) = *(_DWORD *)(a1 + 40);
        }
        else
        {
          *v5 = v11 & 0xFD;
        }
      }
    }
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    if ( a2 )
    {
      MappingBGR((unsigned __int8 *)a2, *(_DWORD *)(a1 + 56), *(_QWORD *)(a1 + 392), *(unsigned __int8 **)(a1 + 448));
      *(_QWORD *)(a1 + 448) += *(int *)(a1 + 472);
      if ( *(_QWORD *)(a1 + 448) == *(_QWORD *)(a1 + 456) )
      {
        *(_QWORD *)(a1 + 448) = *(_QWORD *)(a1 + 464);
      }
    }
  }
  return a2;
}
