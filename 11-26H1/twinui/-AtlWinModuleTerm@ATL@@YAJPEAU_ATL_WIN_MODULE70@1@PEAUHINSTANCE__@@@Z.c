/*
 * XREFs of ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z @ 0x1803BC52C
 * Callers:
 *     ??1CAtlWinModule@ATL@@QEAA@XZ @ 0x1803BC4A0 (--1CAtlWinModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ @ 0x1803BC6BC (-RemoveAll@-$CSimpleArray@GV-$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x1803BC6F0 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

__int64 __fastcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *a1, HINSTANCE a2)
{
  int v5; // ebp
  __int64 v6; // rdi

  if ( a1 )
  {
    if ( !*(_DWORD *)a1 )
      return 0LL;
    if ( *(_DWORD *)a1 == 72 )
    {
      v5 = 0;
      if ( *((int *)a1 + 16) > 0 )
      {
        v6 = 0LL;
        do
        {
          if ( v6 < 0 || v5 >= *((_DWORD *)a1 + 16) )
          {
            ATL::_AtlRaiseException((unsigned int)a1, (unsigned int)a2);
            JUMPOUT(0x1803BC5DALL);
          }
          UnregisterClassA((LPCSTR)*(unsigned __int16 *)(*((_QWORD *)a1 + 7) + v6), a2);
          ++v5;
          v6 += 2LL;
        }
        while ( v5 < *((_DWORD *)a1 + 16) );
      }
      ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll((char *)a1 + 56);
      DeleteCriticalSection((LPCRITICAL_SECTION)((char *)a1 + 8));
      *(_DWORD *)a1 = 0;
      return 0LL;
    }
  }
  return 2147942487LL;
}
