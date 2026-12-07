/*
 * XREFs of ??$write_string@Uansistring_tag@tson@@@output_archive@tson@@AEAAXW4archive_marker@details@1@Uansistring_tag@1@@Z
 * Callers:
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     memcpy_s_3
 */

char __fastcall tson::output_archive::write_string<tson::ansistring_tag>(__int64 a1, char a2, const void **a3)
{
  char result; // al
  rsize_t v6; // rsi
  const void *v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  char v10; // bp
  __int64 v11; // rbx
  char v12; // ah
  __int64 v13; // rcx
  char v14; // [rsp+48h] [rbp+10h] BYREF
  char v15; // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  result = tson::output_archive::write_type(a1, *a3 == 0LL, 23);
  if ( result )
  {
    v6 = (rsize_t)a3[1];
    v7 = *a3;
    v8 = v6 + 1;
    if ( v6 + 1 > 0x7F )
    {
      if ( v8 > 0x7FFF && *(int *)(a1 + 136) >= 0 )
      {
        *(_DWORD *)(a1 + 136) = -2147483637;
      }
      v12 = BYTE1(v8) | 0x80;
      v15 = v6 + 1;
      v13 = *(_QWORD *)(a1 + 144);
      v14 = v12;
      tson::write_buffer::push_back<unsigned char>(v13, &v14);
      tson::write_buffer::push_back<unsigned char>(*(_QWORD *)(a1 + 144), &v15);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 144);
      v10 = v7 != 0LL ? v8 : 0;
      if ( *(_QWORD *)(v9 + 2072) < *(_QWORD *)(v9 + 2080)
        || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
      {
        *(_BYTE *)(*(_QWORD *)(v9 + 2072))++ = v10;
      }
    }
    v11 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v11 + 2080) - *(_QWORD *)(v11 + 2072) >= v6
      || (result = tson::write_buffer::reserve((tson::write_buffer *)v11, v6)) != 0 )
    {
      result = memcpy_s_3(*(void *const *)(v11 + 2072), *(_QWORD *)(v11 + 2080) - *(_QWORD *)(v11 + 2072), v7, v6);
      *(_QWORD *)(v11 + 2072) += v6;
    }
  }
  return result;
}
