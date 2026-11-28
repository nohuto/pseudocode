/*
 * XREFs of ?GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319AB0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qtq @ 0x18012E684 (Template_qtq.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetDIBFromCache@CTileCache@@IEAAJIIIPEAPEAUHBITMAP__@@@Z @ 0x1801B9D4C (-_GetDIBFromCache@CTileCache@@IEAAJIIIPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetBitmap(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        LONG *a4,
        int *a5,
        struct TileCacheGenericEntry *a6,
        int *a7)
{
  __int64 v7; // rdi
  int v10; // r8d
  const EVENT_DESCRIPTOR *v11; // rdx
  struct TileCacheGenericEntry *v12; // r13
  unsigned __int64 v13; // rcx
  int BaseHeaderEntry; // esi
  LONG v15; // ebp
  int v16; // r14d
  int DataOffset; // eax
  HGDIOBJ v18; // rcx
  int *v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  int v22; // [rsp+30h] [rbp-48h]
  HGDIOBJ ho; // [rsp+38h] [rbp-40h] BYREF
  BOOL v24; // [rsp+90h] [rbp+18h]
  LONG *v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v7 = a3;
  v22 = a3 & 0x380;
  if ( (a3 & 0x380) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      v10 = a2;
      v11 = (const EVENT_DESCRIPTOR *)&StartView_Cache_GetLogoBitmap_Start;
LABEL_6:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v11, v10);
      a4 = v25;
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v10 = a2;
    v11 = (const EVENT_DESCRIPTOR *)&StartView_Cache_GetBitmap_Start;
    goto LABEL_6;
  }
  v12 = a6;
  if ( a6 )
    *(_QWORD *)a6 = 0LL;
  ho = 0LL;
  v24 = 0;
  a6 = 0LL;
  *a7 = 0;
  v13 = v7 & ((v7 & 0xFFFFFFFFFFFF7BC0uLL) - 1);
  *a4 = 0;
  *a5 = 0;
  LOBYTE(v13) = (v13 & 0x17BC0) == 0;
  if ( ((unsigned __int8)v13 & ((v7 & 0x17BC0) != 0)) == 0 )
    goto LABEL_13;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 44), a2, &a6);
  if ( BaseHeaderEntry < 0 )
    goto LABEL_14;
  if ( ((unsigned int)v7 & *((_DWORD *)a6 + 136)) == (_DWORD)v7 )
  {
    BaseHeaderEntry = 0;
    v24 = ((unsigned int)v7 & *((_DWORD *)a6 + 139)) != 0;
  }
  else
  {
LABEL_13:
    BaseHeaderEntry = -2147024809;
  }
LABEL_14:
  v15 = 0;
  v16 = 0;
  switch ( (_DWORD)v7 )
  {
    case 0x80:
      v15 = a1[16];
      v16 = a1[17];
      break;
    case 0x100:
      v15 = a1[18];
      v16 = a1[19];
      break;
    case 0x200:
      v15 = a1[20];
      v16 = a1[21];
      break;
    case 0x800:
      v15 = a1[6];
      v16 = a1[7];
      break;
    case 0x1000:
      v15 = a1[8];
      v16 = a1[9];
      break;
    case 0x2000:
      v15 = a1[10];
      v16 = a1[11];
      break;
    case 0x4000:
      v15 = a1[12];
      v16 = a1[13];
      break;
    case 0x10000:
      v15 = a1[14];
      v16 = a1[15];
      break;
  }
  if ( BaseHeaderEntry < 0 )
    goto LABEL_38;
  if ( v12 )
  {
    DataOffset = CTileCacheStartView::_GetDataOffset((CTileCache *)(a1 - 44), a2, v7);
    BaseHeaderEntry = CTileCache::_GetDIBFromCache(
                        (CTileCache *)(a1 - 44),
                        v15,
                        v16,
                        *((_DWORD *)a6 + 134) + DataOffset,
                        (HBITMAP *)&ho);
  }
  if ( BaseHeaderEntry < 0 )
  {
LABEL_38:
    v19 = a7;
  }
  else
  {
    v18 = ho;
    *v25 = v15;
    *a5 = v16;
    if ( v12 )
      *(_QWORD *)v12 = v18;
    else
      DeleteObject(v18);
    v19 = a7;
    v13 = v24;
    *a7 = v24;
  }
  if ( v22 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      v20 = (const EVENT_DESCRIPTOR *)&StartView_Cache_GetLogoBitmap_Stop;
LABEL_44:
      Template_qtq(v13, v20, a2, *v19, BaseHeaderEntry);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v20 = (const EVENT_DESCRIPTOR *)&StartView_Cache_GetBitmap_Stop;
    goto LABEL_44;
  }
  return (unsigned int)BaseHeaderEntry;
}
