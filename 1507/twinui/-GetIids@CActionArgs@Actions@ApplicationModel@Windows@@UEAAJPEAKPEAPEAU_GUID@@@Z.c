/*
 * XREFs of ?GetIids@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801D5050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::GetIids(
        Windows::ApplicationModel::Actions::CActionArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_828e7693_094b_4c6c_979b_5b6fdfec9a0c;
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
