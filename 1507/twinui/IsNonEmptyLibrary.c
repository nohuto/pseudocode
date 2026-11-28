/*
 * XREFs of IsNonEmptyLibrary @ 0x1805234C4
 * Callers:
 *     IsValidLibraryLocation @ 0x18052355C (IsValidLibraryLocation.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetAccessibleLibraryLocationCount @ 0x1805226A4 (GetAccessibleLibraryLocationCount.c)
 */

_BOOL8 __fastcall IsNonEmptyLibrary(__int64 a1)
{
  BOOL v1; // esi
  int v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v4) >= 0 )
  {
    if ( (int)GetAccessibleLibraryLocationCount(v4, &v3) >= 0 )
      v1 = v3 != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
