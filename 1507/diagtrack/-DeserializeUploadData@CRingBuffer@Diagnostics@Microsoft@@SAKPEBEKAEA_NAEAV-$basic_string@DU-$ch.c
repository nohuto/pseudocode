/*
 * XREFs of ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAIAEAW4TriggerPersistence@@@Z @ 0x180073380
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180072F5C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18002EEB0 (--$_Construct@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXPEBE0@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006489C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1800737FC (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBE0Uforwa.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        __m128i *a1,
        unsigned int a2,
        _BYTE *a3,
        void **a4,
        __int64 a5,
        __int32 *a6,
        _BYTE *a7)
{
  unsigned int v10; // edi
  __m128i v11; // xmm0
  __int32 v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // r8
  unsigned int v15; // esi
  void *v16; // rcx
  __m128i v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  void *Src[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v10 = 22;
  if ( a2 < 0x16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      972LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v18 = *a1;
  v11 = v18;
  v12 = a1[1].m128i_i32[0];
  WORD2(v19) = a1[1].m128i_i16[2];
  *a7 = BYTE4(v19);
  *a6 = v12;
  *a3 = BYTE5(v19);
  v13 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
  if ( v13 )
  {
    v10 = v13 + 22;
    if ( v13 + 22 > a2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        986LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    v21 = 15LL;
    Src[2] = 0LL;
    LOBYTE(Src[0]) = 0;
    std::string::_Construct<unsigned char const *>(
      Src,
      &a1[1].m128i_u16[3],
      (char *)&a1[1].m128i_u16[3] + v13,
      a7,
      -2LL,
      v18.m128i_i64[0],
      v18.m128i_i64[1]);
    if ( a4 != Src )
      std::string::operator=(a4, Src);
    if ( v21 >= 0x10 )
      operator delete(Src[0]);
  }
  v14 = v18.m128i_u32[3];
  v15 = v18.m128i_i32[3] + v10;
  if ( v18.m128i_i32[3] + v10 > a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      995LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v18 = 0LL;
  v19 = 0LL;
  std::vector<unsigned char>::_Construct<unsigned char const *>(
    &v18,
    (__int64)a1->m128i_i64 + v10,
    (__int64)a1->m128i_i64 + v10 + v14);
  if ( (__m128i *)a5 == &v18 )
  {
    v16 = (void *)v18.m128i_i64[0];
  }
  else
  {
    if ( *(_QWORD *)a5 )
    {
      operator delete(*(void **)a5);
      *(_QWORD *)a5 = 0LL;
      *(_QWORD *)(a5 + 8) = 0LL;
      *(_QWORD *)(a5 + 16) = 0LL;
    }
    *(__m128i *)a5 = v18;
    *(_QWORD *)(a5 + 16) = v19;
    v16 = 0LL;
  }
  if ( v16 )
    operator delete(v16);
  return v15;
}
