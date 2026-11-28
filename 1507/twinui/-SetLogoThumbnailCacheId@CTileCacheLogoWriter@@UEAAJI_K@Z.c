/*
 * XREFs of ?SetLogoThumbnailCacheId@CTileCacheLogoWriter@@UEAAJI_K@Z @ 0x180100C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogoWriter::SetLogoThumbnailCacheId(
        CTileCacheLogoWriter *this,
        unsigned int a2,
        __int64 a3)
{
  CTileCacheLogo *v3; // rbx
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(CTileCacheLogo *); // rdi
  int v8; // edi
  __int64 (__fastcall *v9)(CTileCacheLogo *); // rbp
  unsigned int v10; // eax
  unsigned __int64 v11; // rdx

  v3 = (CTileCacheLogo *)*((_QWORD *)this + 1);
  v6 = -2147024809;
  if ( a2 < *(_DWORD *)(*((_QWORD *)v3 + 14) + 24LL) )
  {
    v6 = 0;
    v7 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v3 + 160LL);
    if ( v7 == CTileCacheLogo::_GetHeaderSlotSize )
      v8 = 568;
    else
      v8 = v7(*((CTileCacheLogo **)this + 1));
    v9 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v3 + 152LL);
    if ( v9 == CTileCacheLogo::_GetHeaderSize )
      v10 = 56;
    else
      v10 = v9(v3);
    v11 = *((_QWORD *)v3 + 14) + v10 + (unsigned __int64)(a2 * v8);
    *(_QWORD *)(v11 + 560) = a3;
    *(_DWORD *)(v11 + 556) |= 0x20u;
  }
  return v6;
}
