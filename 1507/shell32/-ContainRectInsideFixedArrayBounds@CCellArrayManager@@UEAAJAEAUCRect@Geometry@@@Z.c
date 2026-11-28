/*
 * XREFs of ?ContainRectInsideFixedArrayBounds@CCellArrayManager@@UEAAJAEAUCRect@Geometry@@@Z @ 0x1805D0F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArrayManager::ContainRectInsideFixedArrayBounds(
        CCellArrayManager *this,
        struct Geometry::CRect *a2)
{
  unsigned int v2; // r9d
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // r8d
  int v9; // eax
  int v10; // r8d

  v2 = 0;
  if ( (*((_DWORD *)this + 14) == -1 || *((_DWORD *)a2 + 2) - *(_DWORD *)a2 <= *((_DWORD *)this + 14))
    && (*((_DWORD *)this + 15) == -1 || *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1) <= *((_DWORD *)this + 15)) )
  {
    if ( *((_DWORD *)this + 14) != -1 && *(int *)a2 < 0 )
    {
      *((_DWORD *)a2 + 2) -= *(_DWORD *)a2;
      *(_DWORD *)a2 = 0;
    }
    if ( *((_DWORD *)this + 15) != -1 )
    {
      v4 = *((_DWORD *)a2 + 1);
      if ( v4 < 0 )
      {
        *((_DWORD *)a2 + 3) -= v4;
        *((_DWORD *)a2 + 1) = 0;
      }
    }
    v5 = *((_DWORD *)this + 14);
    if ( v5 != -1 )
    {
      v6 = *((_DWORD *)a2 + 2);
      if ( v6 > v5 )
      {
        v7 = v5 - v6;
        *(_DWORD *)a2 += v7;
        *((_DWORD *)a2 + 2) = v6 + v7;
      }
    }
    v8 = *((_DWORD *)this + 15);
    if ( v8 != -1 )
    {
      v9 = *((_DWORD *)a2 + 3);
      if ( v9 > v8 )
      {
        v10 = v8 - v9;
        *((_DWORD *)a2 + 1) += v10;
        *((_DWORD *)a2 + 3) = v9 + v10;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
