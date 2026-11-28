/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@W4ContactFieldType@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@123@IPEAW4ContactFieldType@Contacts@ApplicationModel@3@@Z @ 0x1803B53A4
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4ContactFieldType@Contacts@ApplicationModel@4@@Z @ 0x1803C7170 (-ReplaceAll@-$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<enum Windows::ApplicationModel::Contacts::ContactFieldType,1>,enum Windows::ApplicationModel::Contacts::ContactFieldType>(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3)
{
  int v6; // ebp
  unsigned int v7; // edi

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, *a3);
        if ( v6 < 0 )
          break;
        ++v7;
        ++a3;
        if ( v7 >= a2 )
          return (unsigned int)v6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
    }
  }
  return (unsigned int)v6;
}
