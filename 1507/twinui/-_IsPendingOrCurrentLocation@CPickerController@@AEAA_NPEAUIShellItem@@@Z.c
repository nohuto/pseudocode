/*
 * XREFs of ?_IsPendingOrCurrentLocation@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CAA4
 * Callers:
 *     ?GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z @ 0x180414D40 (-GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z.c)
 *     ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x180418840 (-ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CPickerController::_IsPendingOrCurrentLocation(CPickerController *this, struct IShellItem *a2)
{
  __int64 v2; // rsi
  char v3; // di
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 108);
  v3 = 0;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, struct IShellItem *, __int64, char *))(*(_QWORD *)v2 + 56LL))(
             v2,
             a2,
             0x10000000LL,
             &v5) == 0;
  v2 = *((_QWORD *)this + 81);
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, struct IShellItem *, __int64, char *))(*(_QWORD *)v2 + 56LL))(
             v2,
             a2,
             0x10000000LL,
             &v5) == 0;
  return v3;
}
