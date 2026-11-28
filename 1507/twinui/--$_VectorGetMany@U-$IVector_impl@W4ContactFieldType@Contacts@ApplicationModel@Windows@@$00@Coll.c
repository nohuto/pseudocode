/*
 * XREFs of ??$_VectorGetMany@U?$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@W4ContactFieldType@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@123@IIPEAW4ContactFieldType@Contacts@ApplicationModel@3@PEAI@Z @ 0x1803B52C8
 * Callers:
 *     ?GetMany@?$IVectorView_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAW4ContactFieldType@Contacts@ApplicationModel@4@PEAI@Z @ 0x1803C14E0 (-GetMany@-$IVectorView_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collection.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<enum Windows::ApplicationModel::Contacts::ContactFieldType,1>,enum Windows::ApplicationModel::Contacts::ContactFieldType>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  void *v8; // rdi
  _DWORD *v9; // r12
  __int64 result; // rax
  unsigned int v11; // ecx
  __int64 v12; // rsi
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  void *v14; // [rsp+78h] [rbp+20h]

  v14 = a4;
  v13 = 0;
  v8 = a4;
  memset_0(a4, 0, 4LL * a3);
  v9 = a5;
  *a5 = 0;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v13);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    if ( a2 <= v13 )
    {
      v12 = 0LL;
      if ( a3 )
      {
        while ( (unsigned int)v12 + a2 < v11 )
        {
          result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 48LL))(
                     a1,
                     (unsigned int)v12 + a2,
                     (__int64)v8 + 4 * v12);
          if ( (int)result < 0 )
            return result;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= a3 )
            break;
          v11 = v13;
          v8 = v14;
        }
      }
      *v9 = v12;
    }
    else
    {
      return 2147483659LL;
    }
  }
  return result;
}
