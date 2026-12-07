/*
 * XREFs of ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v3; // r10
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __m128i *string_tag; // rax
  void *v7; // rbp
  unsigned __int64 v8; // xmm0_8
  __m128i v9; // [rsp+20h] [rbp-58h]
  _BYTE v10[64]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(a2 + 16);
  tson::output_archive::operator()<tson::size_tag>((__int64)this, (__int64)&v11);
  v4 = *(__int64 **)v3;
  v5 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 16);
  while ( v4 != (__int64 *)v5 )
  {
    string_tag = (__m128i *)tson::make_string_tag((__int64)v10, *v4);
    v9 = *string_tag;
    v7 = (void *)string_tag->m128i_i64[0];
    if ( tson::output_archive::write_type((tson::write_buffer **)this, string_tag->m128i_i64[0] == 0, 23) )
    {
      v8 = _mm_srli_si128(v9, 8).m128i_u64[0];
      tson::output_archive::write_string_bytes(this, v8, v7, v8);
    }
    ++v4;
  }
}
