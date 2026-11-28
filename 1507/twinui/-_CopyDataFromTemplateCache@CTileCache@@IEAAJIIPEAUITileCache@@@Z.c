/*
 * XREFs of ?_CopyDataFromTemplateCache@CTileCache@@IEAAJIIPEAUITileCache@@@Z @ 0x18031EA6C
 * Callers:
 *     ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C (-_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

__int64 __fastcall CTileCache::_CopyDataFromTemplateCache(
        CTileCache *this,
        unsigned int a2,
        unsigned int a3,
        struct ITileCache *a4)
{
  int v8; // eax
  int v9; // edi
  __int64 v10; // rax
  int v11; // ebx
  unsigned int Size; // [rsp+20h] [rbp-20h] BYREF
  size_t Size_4; // [rsp+24h] [rbp-1Ch] BYREF
  void *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  void *Src; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, void **, size_t *))(*(_QWORD *)a4 + 104LL))(
         a4,
         a3,
         &Src,
         &Size_4);
  v15 = 0LL;
  v9 = v8;
  Size = 0;
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CTileCache *, _QWORD, void **, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           &v15,
           &Size);
    if ( v9 >= 0 && *((_DWORD *)Src + 135) == *((_DWORD *)v15 + 135) )
    {
      v10 = *(_QWORD *)a4;
      v16 = 0LL;
      v18 = 0;
      v9 = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, __int64 *, unsigned int *))(v10 + 112))(
             a4,
             a3,
             &v16,
             &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CTileCache *, _QWORD, __int64, _QWORD))(*(_QWORD *)this + 96LL))(
               this,
               a2,
               v16,
               v18);
        if ( v9 >= 0 )
        {
          v11 = *((_DWORD *)v15 + 134);
          memcpy_0(v15, Src, Size);
          *((_DWORD *)v15 + 134) = v11;
        }
      }
    }
  }
  return (unsigned int)v9;
}
