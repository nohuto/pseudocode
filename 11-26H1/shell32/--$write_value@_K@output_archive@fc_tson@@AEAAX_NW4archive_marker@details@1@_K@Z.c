/*
 * XREFs of ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z @ 0x180331A6C
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z @ 0x18034E8B0 (-serialize_config@-$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDA.c)
 * Callees:
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x1802E53D4 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1802E6130 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

char fc_tson::output_archive::write_value<unsigned __int64>(__int64 a1, char a2, __int64 a3, ...)
{
  char result; // al
  __int64 *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h] BYREF
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  result = fc_tson::output_archive::write_type(a1, a2, 20);
  if ( result )
  {
    v5 = *(__int64 **)(a1 + 48);
    if ( v5 )
    {
      v6 = *v5;
      v7 = **(_QWORD **)(a1 + 56);
      fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), &v6, 8uLL);
      fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), &v7, 8uLL);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    return fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), va, 8uLL);
  }
  return result;
}
