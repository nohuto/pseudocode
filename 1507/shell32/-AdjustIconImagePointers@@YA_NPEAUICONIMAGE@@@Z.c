/*
 * XREFs of ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180582E3C
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805831AC (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18058358C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall AdjustIconImagePointers(struct ICONIMAGE *a1)
{
  unsigned __int16 v1; // r9
  unsigned int *v2; // r11
  unsigned int v3; // r8d
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8

  v1 = 0;
  if ( a1 )
  {
    v2 = (unsigned int *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 4) = v2;
    v3 = v2[1];
    *(_DWORD *)a1 = v3;
    v4 = (int)v2[2] / 2;
    *((_DWORD *)a1 + 1) = v4;
    if ( v3 )
    {
      if ( v4 )
      {
        v5 = *((unsigned __int16 *)v2 + 7);
        v6 = v5 * v2[1] * *((unsigned __int16 *)v2 + 6);
        *((_DWORD *)a1 + 2) = *((unsigned __int16 *)v2 + 6) * (_DWORD)v5;
        if ( v2[8] )
        {
          v1 = *((_WORD *)v2 + 16);
        }
        else
        {
          switch ( *((_WORD *)v2 + 7) )
          {
            case 1:
              v1 = 2;
              break;
            case 4:
              v1 = 16;
              break;
            case 8:
              v1 = 256;
              break;
          }
        }
        v7 = v1;
        LOBYTE(v1) = 1;
        v8 = (__int64)&v2[v7] + *v2;
        *((_QWORD *)a1 + 6) = v8;
        *((_QWORD *)a1 + 7) = v8
                            + *((unsigned int *)a1 + 1) * (((unsigned __int64)(v6 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
      }
    }
  }
  return v1;
}
