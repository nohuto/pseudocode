/*
 * XREFs of ??1CCheckDiskDialog@@AEAA@XZ @ 0x1802D38CC
 * Callers:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1802D6460 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCheckDiskDialog::~CCheckDiskDialog(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *this = &CCheckDiskDialog::`vftable';
  CoTaskMemFree(this[4]);
  v2 = this[6];
  if ( v2 )
    CloseHandle(v2);
  v3 = this[17];
  if ( v3 )
    LocalFree(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 12);
}
