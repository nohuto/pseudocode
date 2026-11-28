/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x18046F878
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIItemCommand@Storage@Internal@4@PEAI@Z @ 0x180471350 (-GetMany@-$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIItemCommand@Storage@Internal@3@I@Z @ 0x18046F644 (--$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YAX.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Internal::Storage::IItemCommand *,1>,Windows::Internal::Storage::IItemCommand *>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rsi
  int v9; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF

  LOBYTE(SecuritySet) = 0;
  v8 = 0LL;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)a1 + 56LL))(a1, &SecuritySet);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !SecuritySet || (unsigned int)v8 >= a2 )
      break;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, &a3[v8]);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)a1 + 64LL))(a1, &SecuritySet);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Storage::IItemCommand,unsigned int>(a3, *a4);
  else
    *a4 = v8;
  return (unsigned int)v9;
}
