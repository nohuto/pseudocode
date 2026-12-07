/*
 * XREFs of ?vLoadAndConvert8ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMSRC129315_Enabled@@YAHXZ
 */

void __fastcall vLoadAndConvert8ToBGRA(unsigned int *a1, unsigned __int8 *a2, int a3, int a4, struct _XLATEOBJ *a5)
{
  unsigned __int8 *v6; // rdi
  unsigned __int8 *v7; // rsi
  ULONG v8; // ebx
  int v9; // eax
  ULONG cEntries; // ecx

  if ( (a5->flXlate & 2) != 0 )
  {
    v6 = &a2[a3];
    v7 = &v6[a4];
    while ( 1 )
    {
      if ( v6 == v7 )
      {
        return;
      }
      v8 = *v6;
      v9 = IsMSRC129315_Enabled();
      cEntries = a5->cEntries;
      if ( v9 )
      {
        if ( v8 < cEntries )
        {
          goto LABEL_8;
        }
      }
      else if ( v8 <= cEntries )
      {
        goto LABEL_8;
      }
      v8 %= cEntries;
LABEL_8:
      *a1++ = *(&a5[3].cEntries + v8) | 0xFF000000;
      ++v6;
    }
  }
}
