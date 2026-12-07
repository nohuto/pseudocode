/*
 * XREFs of RaspGetXExtent
 * Callers:
 *     BcpGetCharacterMaxResourceProfile
 *     BgpRasGetGlyphAdvanceWidth
 * Callees:
 *     memset_0
 *     RaspAddCacheEntry
 *     RaspAllocateMemory
 *     RaspFreeMemory
 *     RaspGetCacheEntry
 *     RaspRasterize
 */

__int64 RaspGetXExtent(unsigned __int16 a1, __int64 a2, _DWORD *a3, ...)
{
  __int64 *v6; // r14
  __int64 v7; // rsi
  int v8; // edx
  int v9; // edi
  __int64 v10; // r15
  int v11; // r8d
  __int64 v12; // r8
  int v13; // r9d
  _BYTE *Memory; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  _BYTE *v19; // [rsp+58h] [rbp-59h] BYREF
  __int128 v20; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+70h] [rbp-41h]
  _BYTE v22[128]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v24; // [rsp+118h] [rbp+67h] BYREF
  __int64 v25; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va; // [rsp+120h] [rbp+6Fh]
  __int64 v27; // [rsp+128h] [rbp+77h] BYREF
  va_list va1; // [rsp+128h] [rbp+77h]
  __int64 v29; // [rsp+130h] [rbp+7Fh]
  va_list va2; // [rsp+138h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  v29 = va_arg(va2, _QWORD);
  memset_0(v22, 0, 0x46uLL);
  v6 = (__int64 *)v29;
  v7 = 0LL;
  v8 = 0;
  LODWORD(v25) = 0;
  v24 = 0LL;
  v9 = 0;
  v19 = 0LL;
  v10 = *(_QWORD *)v29;
  LODWORD(v27) = 0;
  v21 = 0LL;
  v20 = 0LL;
  if ( a1 < 0x20u )
  {
LABEL_11:
    *a3 = v8;
    if ( !v10 && v9 >= 0 )
    {
      return (unsigned int)v9;
    }
    goto LABEL_13;
  }
  v11 = *(_DWORD *)(a2 + 16);
  v29 = *(_QWORD *)(a2 + 8);
  RaspGetCacheEntry((__int64 **)&RaspBitmapCache, a1, v11, *(_DWORD *)(v29 + 40), v29, &v19);
  Memory = v19;
  if ( v19 )
  {
LABEL_10:
    v8 = *((_DWORD *)Memory + 11);
    v6[2] = *(_QWORD *)(Memory + 62);
    goto LABEL_11;
  }
  v9 = RaspRasterize(a2, a1, v12, v13, 0, &v24, (__int64 *)va1, (int *)va, v6);
  if ( v9 < 0 )
  {
    v7 = v24;
    v8 = v27;
    goto LABEL_11;
  }
  if ( v10 )
  {
    Memory = v22;
LABEL_8:
    v15 = v6[2];
    v16 = v29;
    v17 = *(_DWORD *)(v29 + 40);
    *((_DWORD *)Memory + 10) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)Memory + 11) = v27;
    *((_DWORD *)Memory + 12) = v25;
    *((_WORD *)Memory + 30) = a1;
    v7 = v24;
    *((_DWORD *)Memory + 13) = 4;
    *((_DWORD *)Memory + 14) = 4;
    *((_DWORD *)Memory + 9) = v17;
    *((_QWORD *)Memory + 3) = v16;
    *((_QWORD *)Memory + 2) = v7;
    *(_QWORD *)(Memory + 62) = v15;
    if ( !v10 )
    {
      RaspAddCacheEntry(&RaspBitmapCache, Memory);
    }
    goto LABEL_10;
  }
  Memory = (_BYTE *)RaspAllocateMemory(0x46uLL, (__int64 *)&v20);
  if ( Memory )
  {
    goto LABEL_8;
  }
  v9 = -1073741801;
  v7 = v24;
  *a3 = v27;
LABEL_13:
  if ( v7 )
  {
    RaspFreeMemory(v7, v6);
  }
  return (unsigned int)v9;
}
