/*
 * XREFs of ?UpdateValidContentFlags@CTileCacheLogoWriter@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x180100D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogoWriter::UpdateValidContentFlags(__int64 a1, unsigned int a2, int a3, int a4)
{
  CTileCacheLogo *v4; // rdi
  unsigned __int64 v8; // rcx
  int v9; // ebx
  __int64 (__fastcall *v10)(CTileCacheLogo *); // rbp
  int v11; // ebp
  __int64 (__fastcall *v12)(CTileCacheLogo *); // r14
  unsigned int v13; // eax

  v4 = *(CTileCacheLogo **)(a1 + 8);
  if ( ((a4 | a3) & *(_DWORD *)(*((_QWORD *)v4 + 14) + 16LL)) != (a4 | a3) || (a3 & a4) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0LL;
    v9 = -2147024809;
    if ( a2 < *(_DWORD *)(*((_QWORD *)v4 + 14) + 24LL) )
    {
      v9 = 0;
      v10 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v4 + 160LL);
      if ( v10 == CTileCacheLogo::_GetHeaderSlotSize )
        v11 = 568;
      else
        v11 = v10(v4);
      v12 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v4 + 152LL);
      if ( v12 == CTileCacheLogo::_GetHeaderSize )
        v13 = 56;
      else
        v13 = v12(v4);
      v8 = *((_QWORD *)v4 + 14) + v13 + (unsigned __int64)(a2 * v11);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(v8 + 556) |= a3;
      *(_DWORD *)(v8 + 556) &= ~a4;
    }
  }
  return (unsigned int)v9;
}
