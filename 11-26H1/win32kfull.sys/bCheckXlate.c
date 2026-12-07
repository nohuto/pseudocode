/*
 * XREFs of ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngTransparentBlt
 * Callees:
 *     <none>
 */

__int64 __fastcall bCheckXlate(struct _SURFOBJ *a1, struct _XLATEOBJ *a2)
{
  unsigned int v2; // r8d
  ULONG v4; // ecx
  ULONG v5; // ecx
  ULONG cEntries; // eax

  v2 = 1;
  if ( a1 && a2 && (a2->flXlate & 1) == 0 )
  {
    v4 = a1->iBitmapFormat - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          return a2->cEntries <= 0x100;
        }
      }
      else
      {
        cEntries = a2->cEntries;
        if ( cEntries != 16 )
        {
          return cEntries == 8;
        }
      }
    }
    else
    {
      return a2->cEntries == 2;
    }
  }
  return v2;
}
