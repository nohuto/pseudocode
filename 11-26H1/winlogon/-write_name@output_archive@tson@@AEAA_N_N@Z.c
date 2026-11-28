/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x140080280
 * Callers:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1400801E0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x140080464 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x14006F044 (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x14007F414 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x140080220 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, char a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  tson::write_buffer *v6; // rcx
  tson::write_buffer *v7; // rcx
  tson::write_buffer *v8; // rcx
  tson::write_buffer *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 24);
  v5 = v4;
  if ( *v4 == 2 )
  {
    *v4 = 3;
    v6 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v11 = 3;
    tson::write_buffer::push_back<unsigned char>(v6, &v11);
    tson::write_buffer::push_back(*((void ***)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !*v4 )
  {
    *v4 = 1;
    v7 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v11 = 1;
    tson::write_buffer::push_back<unsigned char>(v7, &v11);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *v5 != 3 )
  {
    if ( a2 )
    {
      v8 = (tson::write_buffer *)*((_QWORD *)this + 18);
      *(_QWORD *)this = 0LL;
      v11 = 6;
      tson::write_buffer::push_back<unsigned char>(v8, &v11);
      return 0;
    }
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v10 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v11 = 5;
    *((_QWORD *)this + 2) = *((_QWORD *)v10 + 259) - *((_QWORD *)v10 + 258);
    tson::write_buffer::push_back<unsigned char>(v10, &v11);
    tson::write_buffer::push_back<unsigned char>(*((tson::write_buffer **)this + 18), (_BYTE *)this + 8);
    tson::write_buffer::push_back(*((void ***)this + 18), *(const void **)this, *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
  }
  return 1;
}
