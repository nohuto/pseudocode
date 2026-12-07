/*
 * XREFs of RotBarInit
 * Callers:
 *     DisplayBootBitmap
 * Callees:
 *     <none>
 */

__int64 RotBarInit()
{
  char *v0; // rax
  __int64 v2; // [rsp+20h] [rbp-18h]
  __int64 v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]
  __int64 v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  v0 = (char *)pbih;
  PltRotBarStatus = 1;
  PaletteNum = 0;
  AnimBarPos = 0;
  *((_DWORD *)pbih + 1) = 1;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 6) = 2834;
  *(_QWORD *)(v0 + 28) = 2834LL;
  LODWORD(v6) = 4;
  LODWORD(v2) = 9;
  *(_DWORD *)v0 = 40;
  *(_QWORD *)(v0 + 12) = 262145LL;
  *((_DWORD *)v0 + 5) = 4;
  *((_DWORD *)v0 + 9) = 0;
  VidScreenToBufferBlt((__int64)&Square1, 0LL, 0LL, 6LL, v2, v6);
  LODWORD(v7) = 4;
  LODWORD(v3) = 9;
  VidScreenToBufferBlt((__int64)&Square2, 8LL, 0LL, 6LL, v3, v7);
  LODWORD(v8) = 4;
  LODWORD(v4) = 9;
  VidScreenToBufferBlt((__int64)&Square3, 16LL, 0LL, 6LL, v4, v8);
  LODWORD(v5) = 0;
  return VidSolidColorFill(0LL, 0LL, 22LL, 9LL, v5);
}
