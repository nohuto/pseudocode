/*
 * XREFs of ?_InvalidateAll@CTileLayout@@AEAAXXZ @ 0x1801BB2D0
 * Callers:
 *     ?SetScaleFactor@CTileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180596E70 (-SetScaleFactor@CTileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileLayout::_InvalidateAll(CTileLayout *this)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rdx

  v1 = 0LL;
  for ( *((_BYTE *)this + 28) = 1; v1 < *((_QWORD *)this + 9); *(_BYTE *)(v2 + 72) = 1 )
    v2 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v1++);
}
