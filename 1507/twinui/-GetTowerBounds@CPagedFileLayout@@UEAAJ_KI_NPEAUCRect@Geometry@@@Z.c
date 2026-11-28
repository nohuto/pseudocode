/*
 * XREFs of ?GetTowerBounds@CPagedFileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180598C80
 * Callers:
 *     ?GetTowerBounds@CPagedFileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x1801620F0 (-GetTowerBounds@CPagedFileLayout@@W7EAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 *     ?GetTowerBounds@CPagedFileLayout@@WBA@EAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180162100 (-GetTowerBounds@CPagedFileLayout@@WBA@EAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetTowerBounds(
        CPagedFileLayout *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        struct Geometry::CRect *a5)
{
  unsigned int v5; // r10d
  int v7; // edx
  int v8; // r8d
  int v9; // ecx

  v5 = 0;
  if ( a2 || a3 >= *((_DWORD *)this + 27) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *((_DWORD *)a5 + 1) = *((_DWORD *)this + 40);
    *((_DWORD *)a5 + 3) = *((_DWORD *)this + 40)
                        + *((_DWORD *)this + 26) * *((_DWORD *)this + 33)
                        + *((_DWORD *)this + 35) * (*((_DWORD *)this + 26) - 1);
    v7 = *((_DWORD *)this + 31) + a3 * (*((_DWORD *)this + 32) + *((_DWORD *)this + 34));
    *(_DWORD *)a5 = v7;
    v8 = v7 + *((_DWORD *)this + 32);
    *((_DWORD *)a5 + 2) = v8;
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v9 = *((_DWORD *)this + 30) - v8;
      *((_DWORD *)a5 + 2) = *((_DWORD *)this + 30) - v7;
      *(_DWORD *)a5 = v9;
    }
  }
  return v5;
}
