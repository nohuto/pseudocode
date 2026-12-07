/*
 * XREFs of RtlpApplyGenericRetpolineFixup
 * Callers:
 *     RtlApplyImportRelocationToImage
 *     RtlApplyIndirectRelocationToImage
 *     RtlApplySwitchJumpRelocationToImage
 * Callees:
 *     <none>
 */

char __fastcall RtlpApplyGenericRetpolineFixup(unsigned __int64 a1, unsigned int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rbx
  _BYTE *v8; // r8
  int v9; // eax

  v5 = a1 + a2;
  v6 = 0LL;
  v7 = a1 + a4;
  do
  {
    v8 = (_BYTE *)(v6 + v7);
    if ( v6 + v7 >= a1 )
    {
      if ( (unsigned __int64)v8 >= v5 )
      {
        return v9;
      }
      v9 = *a3;
      if ( _bittest(&v9, v6) )
      {
        LOBYTE(v9) = *((_BYTE *)a3 + v6 + 2);
        *v8 = v9;
      }
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < 0xC );
  return v9;
}
