/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x180246F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 28) == a2 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 16) + 40LL))(a1 - 16, a2);
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 28) = a2;
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}
