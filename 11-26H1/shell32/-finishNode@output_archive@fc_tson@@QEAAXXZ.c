/*
 * XREFs of ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802E44CC
 * Callers:
 *     ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x1802D95E0 (--$-RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_co.c)
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x180330280 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x18034E87C (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x1800DD340 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ?set_position@write_buffer@fc_tson@@QEAAX_K@Z @ 0x180214A00 (-set_position@write_buffer@fc_tson@@QEAAX_K@Z.c)
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802A6110 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x1802E53D4 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall fc_tson::output_archive::finishNode(fc_tson::output_archive *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rdi
  fc_tson::write_buffer *v7; // rcx
  fc_tson::write_buffer *v8; // rcx
  unsigned __int64 v9; // rdx
  fc_tson::write_buffer *v10; // rcx
  __int64 v11; // rax
  char v12; // [rsp+50h] [rbp+28h] BYREF

  v2 = *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 72);
  if ( !v2 )
  {
    v9 = *((_QWORD *)this + 8);
    v10 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    if ( v9 )
    {
      fc_tson::write_buffer::set_position(v10, v9);
      *((_QWORD *)this + 8) = 0LL;
      v12 = 8;
      goto LABEL_17;
    }
    v12 = 1;
    fc_tson::write_buffer::push_back<unsigned char>(v10, &v12);
    if ( (*((_BYTE *)this + 200) & 8) != 0 )
      fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 204, 4uLL);
LABEL_16:
    v12 = 2;
    goto LABEL_17;
  }
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_16;
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = *((_QWORD *)this + 8);
    v6 = (char *)this + 200;
    if ( v5 && (*v6 & 1) == 0 )
    {
      fc_tson::write_buffer::set_position(*((fc_tson::write_buffer **)this + 24), v5);
      *((_QWORD *)this + 8) = 0LL;
      v12 = 7;
LABEL_17:
      fc_tson::write_buffer::push_back<unsigned char>(*((fc_tson::write_buffer **)this + 24), &v12);
      goto LABEL_18;
    }
    v7 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v12 = 3;
    fc_tson::write_buffer::push_back<unsigned char>(v7, &v12);
    v8 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    *((_WORD *)this + 13) = 0;
    fc_tson::write_buffer::push_back(v8, (char *)this + 26, 2uLL);
    if ( (*v6 & 8) != 0 )
      fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 204, 4uLL);
LABEL_11:
    v12 = 4;
    goto LABEL_17;
  }
  if ( v4 == 1 )
    goto LABEL_11;
LABEL_18:
  v11 = *((_QWORD *)this + 22);
  if ( v11 )
    *((_QWORD *)this + 22) = v11 - 1;
  else
    *((_BYTE *)this + 72) = 1;
}
