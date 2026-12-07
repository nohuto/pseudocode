/*
 * XREFs of MiImageCfgEnumNextImageExtensionRva
 * Callers:
 *     MiCopyToCfgBitMap
 *     MiImageCfgEnumRvaListFirst
 *     MiUpdateCfgSystemWideBitmapWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall MiImageCfgEnumNextImageExtensionRva(_DWORD *a1)
{
  int v1; // r8d
  __int64 v3; // rdx
  _DWORD v4[6]; // [rsp+0h] [rbp-18h]

  v1 = a1[5];
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = (unsigned int)a1[6];
  v4[0] = 64;
  v4[1] = 192;
  v4[2] = 320;
  v4[3] = 448;
  if ( (unsigned int)v3 >= 4 )
  {
    return 0LL;
  }
  a1[1] = 1;
  a1[6] = v3 + 1;
  return (unsigned int)(v1 + v4[v3]);
}
