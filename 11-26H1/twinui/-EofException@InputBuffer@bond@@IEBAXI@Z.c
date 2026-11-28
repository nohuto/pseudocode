/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18024141C
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x180239B20 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18023AC6C (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18023BB10 (--$ReadStringData@VInputBuffer@bond@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x18024226C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z @ 0x1802434B0 (-Skip@InputBuffer@bond@@QEAAXI@Z.c)
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z @ 0x180239450 (--$-6I@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z.c)
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023EC4C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18023EE60 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802401A4 (--6-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, unsigned int a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const char *v10; // rax
  unsigned int v11; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[24]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD pExceptionObject[9]; // [rsp+40h] [rbp-48h] BYREF

  v11 = a2;
  v3 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>((__int64)v12);
  v4 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v3, "Read or skip out of bounds: ");
  v5 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(v4, &v11);
  v6 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v5, " bytes requested, offset: ");
  v7 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
         v6,
         (unsigned int *)this + 6);
  v8 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v7, ", length: ");
  v11 = *((_DWORD *)this + 4);
  v9 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(v8, &v11);
  v10 = (const char *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->(v9);
  bond::Exception::Exception((bond::Exception *)pExceptionObject, v10);
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
