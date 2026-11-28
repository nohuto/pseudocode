/*
 * XREFs of ?ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z @ 0x180585A44
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800C4AF0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x1801AD3DC (-_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z.c)
 */

__int64 __fastcall ReadDetailsContainerSizerValuesFromStream(struct IStream *a1, unsigned int *a2, unsigned int *a3)
{
  int v6; // r8d
  int v7; // r9d
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  v7 = _ReadFailOnWrongSize(a1, &v9, (int)a3);
  if ( v7 >= 0 )
  {
    *a2 = v9;
    v7 = _ReadFailOnWrongSize(a1, &v9, v6);
    if ( v7 >= 0 )
      *a3 = v9;
  }
  return (unsigned int)v7;
}
