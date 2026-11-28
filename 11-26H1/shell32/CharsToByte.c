/*
 * XREFs of CharsToByte @ 0x18031B564
 * Callers:
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x18031DA78 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CharsToByte(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // eax

  v2 = a1;
  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = a1 - 55;
  v3 = 16 * v2;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v4 = ((_BYTE)a2 - 55) & 0xF;
  else
    v4 = a2 - 48;
  return v3 | (unsigned int)v4;
}
