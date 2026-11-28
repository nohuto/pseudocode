/*
 * XREFs of INamedPropertyStore_GetGUID @ 0x180519B6C
 * Callers:
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x1805231D0 (IsLibraryLocationOwnedByAnotherMachine.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 */

__int64 __fastcall INamedPropertyStore_GetGUID(__int64 a1, __int64 a2, GUID *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = GUID_NULL;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(
         a1,
         L"MachineGUID",
         &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToGUID(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear_0(&propvar);
  }
  return (unsigned int)v4;
}
