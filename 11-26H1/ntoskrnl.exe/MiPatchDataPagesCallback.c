/*
 * XREFs of MiPatchDataPagesCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiSetImageProtection
 *     RtlAreBitsClearEx
 *     RtlAreBitsSetEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiPatchDataPagesCallback(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6)
{
  unsigned __int64 v8; // rdi
  unsigned int v9; // esi

  *a6 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v8 = (unsigned __int64)a2 >> 12;
  v9 = (a4 + 4095LL + (unsigned __int64)(a2 & 0xFFF)) >> 12;
  if ( RtlAreBitsSetEx((unsigned __int64 *)(a1 + 48), v8, v9) )
  {
    *a6 = 1;
    if ( !RtlAreBitsSetEx((unsigned __int64 *)(a1 + 64), v8, v9) )
    {
      MiSetImageProtection(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 48LL) + (a2 & 0xFFFFF000), v9 << 12, 4u);
      RtlSetBitsEx((_RTL_BITMAP_EX *)(a1 + 64), v8, v9);
    }
    return 0LL;
  }
  return !RtlAreBitsClearEx((unsigned __int64 *)(a1 + 48), v8, v9) ? 0xC000007B : 0;
}
