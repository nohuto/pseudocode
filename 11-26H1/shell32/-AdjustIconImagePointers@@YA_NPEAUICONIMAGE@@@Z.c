/*
 * XREFs of ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180586310
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805865B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1805869E0 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall AdjustIconImagePointers(struct ICONIMAGE *a1)
{
  char v2; // cl
  unsigned int *v3; // r10
  unsigned int v4; // r8d
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned int v8; // edx
  __int64 v9; // r8

  v2 = 0;
  if ( a1 )
  {
    v3 = (unsigned int *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 4) = v3;
    v4 = v3[1];
    *(_DWORD *)a1 = v4;
    v5 = (int)v3[2] / 2;
    *((_DWORD *)a1 + 1) = v5;
    if ( v4 )
    {
      if ( v5 )
      {
        v6 = *((unsigned __int16 *)v3 + 7);
        v7 = v6 * v3[1] * *((unsigned __int16 *)v3 + 6);
        *((_DWORD *)a1 + 2) = *((unsigned __int16 *)v3 + 6) * (_DWORD)v6;
        v8 = v3[8];
        if ( !v8 )
        {
          LOWORD(v8) = 0;
          switch ( *((_WORD *)v3 + 7) )
          {
            case 1:
              LOWORD(v8) = 2;
              break;
            case 4:
              LOWORD(v8) = 16;
              break;
            case 8:
              LOWORD(v8) = 256;
              break;
          }
        }
        v9 = (__int64)&v3[(unsigned __int16)v8] + *v3;
        *((_QWORD *)a1 + 6) = v9;
        *((_QWORD *)a1 + 7) = v9 + v5 * (((unsigned __int64)(v7 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
        return 1;
      }
    }
  }
  return v2;
}
