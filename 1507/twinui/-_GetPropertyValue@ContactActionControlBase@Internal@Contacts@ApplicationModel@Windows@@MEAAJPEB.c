/*
 * XREFs of ?_GetPropertyValue@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x18023FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetPropertyValue(
        HSTRING *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  unsigned __int32 v6; // ebx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v8; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( CompareStringOrdinal(a2, -1, L"DisplayName", -1, 1) == 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
    propvar.vt = 31;
    propvar.hVal.QuadPart = (LONGLONG)StringRawBuffer;
    v6 = PropVariantToWinRTPropertyValue(&propvar, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
  }
  if ( CompareStringOrdinal(a2, -1, L"Glyph", -1, 1) == 2 )
  {
    v8 = WindowsGetStringRawBuffer(this[9], 0LL);
    propvar.vt = 31;
    propvar.hVal.QuadPart = (LONGLONG)v8;
    v6 = PropVariantToWinRTPropertyValue(&propvar, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
  }
  if ( CompareStringOrdinal(a2, -1, L"ActionEntries", -1, 1) == 2 )
    return (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))this[11])(
             this[11],
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
  return v6;
}
