/*
 * XREFs of AnFwConfigureProgressResources
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoGetFontHandle
 *     BgpGetBitsPerPixel
 *     BgpGxRectangleSize
 *     BgpTxtCreateRegion
 *     BgpTxtRegionSize
 *     KeInitializeEvent
 */

__int64 __fastcall AnFwConfigureProgressResources(__int64 a1)
{
  int BitsPerPixel; // eax
  _DWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+48h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = 0LL;
  KeInitializeEvent(&stru_140E653D0, NotificationEvent, 1u);
  if ( !a1 || (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    return 0LL;
  }
  if ( dword_140EF4A9C == 1 )
  {
    word_140E0F07C = -7936;
    word_140E0F080 = -7818;
    word_140E0F084 = -7937;
    word_140E0F088 = 0;
  }
  if ( (int)BgpFoGetFontHandle(0LL, &v5) < 0 )
  {
    return 0LL;
  }
  v4[0] = HIDWORD(qword_140EF4A90);
  v4[1] = dword_140EF4A98;
  v6 = *(_DWORD *)(a1 + 20);
  v7 = 1;
  if ( (int)BgpTxtCreateRegion((unsigned int *)a1, (_DWORD *)(a1 + 8), (__int64)v4, (_QWORD *)(a1 + 28), &v8, 10) < 0 )
  {
    return 0LL;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  dword_140EF4934 = ((BgpGxRectangleSize(*(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 8), BitsPerPixel) + 15) & 0xFFFFFFF0)
                  + 128;
  dword_140EF4930 = dword_140EF4934 * ((unsigned __int16)word_140E0F080 - (unsigned __int16)word_140E0F07C + 1);
  dword_140EF4938 = BgpTxtRegionSize(v8);
  return v8;
}
