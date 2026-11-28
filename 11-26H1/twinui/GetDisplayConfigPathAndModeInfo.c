/*
 * XREFs of GetDisplayConfigPathAndModeInfo @ 0x1803819E0
 * Callers:
 *     PopulateAdapterInfoList @ 0x180381E84 (PopulateAdapterInfoList.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetDisplayConfigPathAndModeInfo(
        UINT32 *a1,
        DISPLAYCONFIG_PATH_INFO **a2,
        _DWORD *a3,
        DISPLAYCONFIG_MODE_INFO **a4)
{
  DISPLAYCONFIG_PATH_INFO *v4; // rdi
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rax
  LONG v16; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-28h] BYREF
  UINT32 numModeInfoArrayElements[9]; // [rsp+34h] [rbp-24h] BYREF

  v4 = 0LL;
  numPathArrayElements = 0;
  numModeInfoArrayElements[0] = 0;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &numPathArrayElements, numModeInfoArrayElements);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  if ( v11 >= 0 )
  {
    v12 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v12 = -1LL;
    v4 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v4 )
      goto LABEL_10;
    v13 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v13 = -1LL;
    modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v9 = modeInfoArray;
    if ( modeInfoArray )
    {
      v16 = QueryDisplayConfig(0x11u, &numPathArrayElements, v4, numModeInfoArrayElements, modeInfoArray, 0LL);
      v11 = v16;
      if ( v16 > 0 )
        v11 = (unsigned __int16)v16 | 0x80070000;
      if ( v11 >= 0 )
      {
        *a1 = numPathArrayElements;
        *a3 = numModeInfoArrayElements[0];
        *a2 = v4;
        *a4 = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v4);
  operator delete(v9);
  return (unsigned int)v11;
}
