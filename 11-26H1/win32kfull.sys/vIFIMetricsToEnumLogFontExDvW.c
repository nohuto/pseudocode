/*
 * XREFs of vIFIMetricsToEnumLogFontExDvW
 * Callers:
 *     bInitOneStockFontInternal
 *     bInitSystemFont
 * Callees:
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     ?vIFIMetricsToEnumLogFontW@@YAXPEAUtagENUMLOGFONTW@@PEAU_IFIMETRICS@@@Z
 *     ?vLookupScript@@YAXKPEAGK@Z
 *     memmove
 */

char __fastcall vIFIMetricsToEnumLogFontExDvW(__int64 a1, struct _IFIMETRICS *a2)
{
  __int64 v4; // rbx
  char result; // al
  unsigned int *v6; // rdx
  __int64 v7; // rdi

  vIFIMetricsToEnumLogFontW((struct tagENUMLOGFONTW *)a1, a2);
  vLookupScript(a2->jWinCharSet, (unsigned __int16 *)(a1 + 284));
  LODWORD(v4) = 0;
  if ( ((a2->flInfo & 0x4000) != 0 || (result = IsVariableFont(a2)) != 0) && (result = HasValidDesignVector(a2)) != 0 )
  {
    v6 = (ULONG *)((char *)&a2->cjThis + a2[1].dpwszStyleName);
    v7 = a1 + 348;
    v4 = v6[1];
    if ( (unsigned int)v4 > 0x10 )
    {
      v4 = 16LL;
    }
    result = (unsigned __int8)memmove((void *)(a1 + 348), v6, 4 * v4 + 8);
  }
  else
  {
    v7 = a1 + 348;
    *(_DWORD *)(a1 + 348) = 134248036;
  }
  *(_DWORD *)(v7 + 4) = v4;
  return result;
}
