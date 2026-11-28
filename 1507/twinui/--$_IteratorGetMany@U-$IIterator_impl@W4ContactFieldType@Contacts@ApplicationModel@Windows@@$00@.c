/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@W4ContactFieldType@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@123@IPEAW4ContactFieldType@Contacts@ApplicationModel@3@PEAI@Z @ 0x1803B452C
 * Callers:
 *     ?GetMany@?$IIterator_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4ContactFieldType@Contacts@ApplicationModel@4@PEAI@Z @ 0x1803C14B0 (-GetMany@-$IIterator_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<enum Windows::ApplicationModel::Contacts::ContactFieldType,1>,enum Windows::ApplicationModel::Contacts::ContactFieldType>(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  __int64 v8; // rsi
  __int64 result; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v8 = 0LL;
  memset_0(a3, 0, 4LL * a2);
  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( !v10 || (unsigned int)v8 >= a2 )
        break;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, (__int64)a3 + 4 * v8);
      if ( (int)result < 0 )
        return result;
      v8 = (unsigned int)(v8 + 1);
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *a4 = v8;
  }
  return result;
}
