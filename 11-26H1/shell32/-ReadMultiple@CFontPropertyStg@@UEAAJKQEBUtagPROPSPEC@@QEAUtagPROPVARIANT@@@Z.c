/*
 * XREFs of ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180199570
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1801995F0 (-_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFontPropertyStg::ReadMultiple(
        CFontPropertyStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        struct tagPROPVARIANT *const a4)
{
  unsigned int v8; // ebx
  int v9; // esi
  __int64 v10; // rbp
  int Prop; // eax
  int v12; // ecx

  v8 = -2147024809;
  if ( a2 )
  {
    v9 = 0;
    v10 = 0LL;
    v8 = 1;
    do
    {
      Prop = CFontPropertyStg::_ReadProp(this, &a3[(unsigned int)v10], &a4[v10]);
      v12 = v9 + 1;
      if ( Prop )
        v12 = v9;
      v10 = (unsigned int)(v10 + 1);
      v9 = v12;
    }
    while ( (unsigned int)v10 < a2 );
    if ( v12 )
      return 0;
  }
  return v8;
}
