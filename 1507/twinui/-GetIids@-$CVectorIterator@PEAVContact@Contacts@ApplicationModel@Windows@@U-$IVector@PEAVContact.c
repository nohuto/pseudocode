/*
 * XREFs of ?GetIids@?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803C03B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_a572c173_800a_58bb_ab24_179959df2813;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
