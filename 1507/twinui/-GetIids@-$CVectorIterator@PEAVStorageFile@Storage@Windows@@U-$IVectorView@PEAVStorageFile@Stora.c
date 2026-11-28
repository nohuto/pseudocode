/*
 * XREFs of ?GetIids@?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1804067A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::GetIids(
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
    *v6 = GUID_43e29f53_0298_55aa_a6c8_4edd323d9598;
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
