/*
 * XREFs of ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1803DFEA8
 * Callers:
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801CD150 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemThumbnail_CreateSingleImageInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const struct _GUID *a5,
        void **ppv)
{
  int v7; // r9d
  float v8; // xmm0_4
  int v9; // r10d
  __int64 v10; // rdx
  const struct _GUID *v12; // [rsp+28h] [rbp-20h]

  v7 = a4 - 1;
  v8 = (float)a1 * 0.00390625;
  v9 = (int)(float)(v8 * 7.0);
  v10 = (unsigned int)(a1 - v7 * v9);
  if ( (int)v10 <= a1 - v7 * (int)(float)(v8 * 9.0) )
    v9 = (int)(float)(v8 * 9.0);
  return CItemThumbnail_CreateInstance(a1 - v9 * v7, v10, (unsigned int)(int)(float)(v8 * 9.0), a4, 0, v12, ppv);
}
