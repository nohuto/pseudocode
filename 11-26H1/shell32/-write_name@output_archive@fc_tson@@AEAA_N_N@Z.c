/*
 * XREFs of ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x1802A7E6C
 * Callers:
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802A7E2C (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1802E6130 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x1800DD340 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802A6110 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x1802E53D4 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1802E55AC (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

char __fastcall fc_tson::output_archive::write_name(fc_tson::output_archive *this, char a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  fc_tson::write_buffer *v6; // rcx
  fc_tson::write_buffer *v7; // rcx
  _BYTE *v8; // rcx
  fc_tson::write_buffer *v9; // rcx
  fc_tson::write_buffer *v11; // r8
  bool v12; // zf
  char v13; // bp
  char v14; // al
  __int64 v15; // rbx
  char v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 72);
  v5 = v4;
  if ( *v4 == 2 )
  {
    *v4 = 3;
    v6 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v16 = 3;
    fc_tson::write_buffer::push_back<unsigned char>(v6, &v16);
    fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 26, 2uLL);
    *((_WORD *)this + 13) = 0;
  }
  else
  {
    if ( *v4 )
      goto LABEL_7;
    *v4 = 1;
    v7 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v16 = 1;
    fc_tson::write_buffer::push_back<unsigned char>(v7, &v16);
  }
  if ( (*((_BYTE *)this + 200) & 8) != 0 )
    fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 204, 4uLL);
LABEL_7:
  *((_QWORD *)this + 8) = 0LL;
  if ( *v5 != 3 )
  {
    v8 = (char *)this + 200;
    if ( a2 && (*v8 & 1) == 0 )
    {
      v9 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
      *(_QWORD *)this = 0LL;
      v16 = 6;
      fc_tson::write_buffer::push_back<unsigned char>(v9, &v16);
      return 0;
    }
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v11 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v12 = (*v8 & 2) == 0;
    *((_QWORD *)this + 8) = *((_QWORD *)v11 + 259) - *((_QWORD *)v11 + 258);
    if ( !v12
      && (*((_QWORD *)this + 4) && *((_BYTE *)this + 28)
       || *((_QWORD *)this + 2) && *((_WORD *)this + 12)
       || *((_BYTE *)this + 40)) )
    {
      v13 = 1;
      v14 = 9;
    }
    else
    {
      v13 = 0;
      v14 = 5;
    }
    v16 = v14;
    fc_tson::write_buffer::push_back<unsigned char>(v11, &v16);
    fc_tson::write_buffer::push_back<unsigned char>(*((fc_tson::write_buffer **)this + 24), (_BYTE *)this + 8);
    fc_tson::write_buffer::push_back(
      *((fc_tson::write_buffer **)this + 24),
      *(const void **)this,
      *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
    if ( v13 )
    {
      fc_tson::write_buffer::push_back<unsigned char>(*((fc_tson::write_buffer **)this + 24), (_BYTE *)this + 28);
      fc_tson::write_buffer::push_back(
        *((fc_tson::write_buffer **)this + 24),
        *((const void **)this + 4),
        *((unsigned __int8 *)this + 28));
      fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 24, 2uLL);
      fc_tson::write_buffer::push_back(
        *((fc_tson::write_buffer **)this + 24),
        *((const void **)this + 2),
        *((unsigned __int16 *)this + 12));
      v15 = *((_QWORD *)this + 24);
      if ( *(_QWORD *)(v15 + 2072) < *(_QWORD *)(v15 + 2080)
        || fc_tson::write_buffer::reserve(*((fc_tson::write_buffer **)this + 24), 1uLL) )
      {
        *(_BYTE *)(*(_QWORD *)(v15 + 2072))++ = *((_BYTE *)this + 40);
      }
      *((_BYTE *)this + 28) = 0;
      *((_QWORD *)this + 4) = 0LL;
      *((_WORD *)this + 12) = 0;
      *((_QWORD *)this + 2) = 0LL;
      *((_BYTE *)this + 40) = 0;
    }
  }
  return 1;
}
