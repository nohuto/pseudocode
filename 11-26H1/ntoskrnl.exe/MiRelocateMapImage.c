/*
 * XREFs of MiRelocateMapImage
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     MiMapImageInSystemSpace
 *     MiParseImageLoadConfig
 *     MiSetDeleteOnClose
 *     PsSetSystemPagePriorityThread
 */

__int64 __fastcall MiRelocateMapImage(__int64 a1)
{
  _DWORD *v1; // rsi
  char *v3; // rbx
  int v4; // eax
  int v5; // r9d
  __int64 v6; // r8
  __int64 result; // rax

  v1 = *(_DWORD **)a1;
  if ( (int)MiMapImageInSystemSpace(*(_QWORD *)a1, 1, a1 + 64) < 0 )
  {
    MiSetDeleteOnClose(v1, 0);
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 32) |= 1u;
    v3 = *(char **)(a1 + 64);
    v4 = PsSetSystemPagePriorityThread((__int64)KeGetCurrentThread(), 1);
    v5 = *(_DWORD *)(a1 + 72);
    v6 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 52) = v4;
    result = MiParseImageLoadConfig((__int64)v1, v3, v6, v5 << 12, *(_QWORD *)(a1 + 56) + 72LL);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 32) |= 0x400u;
      return 3221225494LL;
    }
  }
  return result;
}
