/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x1800DCB80
 * Callers:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DC2E8 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x1800DC704 (--$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800DC7BC (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DD1A8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DD278 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, char a2)
{
  __int64 v2; // rax
  tson::output_archive *v5; // rsi
  tson::write_buffer *v6; // rbx
  tson::write_buffer *v8; // rbx
  char *v9; // rsi
  char *v10; // rbp
  __int64 v11; // rbx
  char v12; // cl
  __int64 v13; // rbx
  __int64 v14; // rbx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v5 = (tson::output_archive *)((char *)this + 4 * v2 - 4);
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v5 = this;
  }
  if ( *((_DWORD *)v5 + 7) == 2 )
  {
    *((_DWORD *)v5 + 7) = 3;
    v14 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v14 + 2072) < *(_QWORD *)(v14 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v14 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !*((_DWORD *)v5 + 7) )
  {
    *((_DWORD *)v5 + 7) = 1;
    v13 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v13 + 2072) < *(_QWORD *)(v13 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v13 + 2072))++ = 1;
    }
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *((_DWORD *)v5 + 7) == 3 )
    return 1;
  if ( !a2 )
  {
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v8 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v9 = (char *)this + 8;
    *((_QWORD *)this + 2) = *((_QWORD *)v8 + 259) - *((_QWORD *)v8 + 258);
    if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260) || tson::write_buffer::reserve(v8, 1uLL) )
    {
      v10 = (char *)this + 8;
      *(_BYTE *)(*((_QWORD *)v8 + 259))++ = 5;
    }
    else
    {
      v10 = (char *)this + 8;
    }
    v11 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v11 + 2072) < *(_QWORD *)(v11 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      v12 = *v9;
      v9 = v10;
      *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = v12;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), *(const void **)this, (unsigned __int8)*v9);
    *(_QWORD *)this = 0LL;
    return 1;
  }
  v6 = (tson::write_buffer *)*((_QWORD *)this + 18);
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)v6 + 259) < *((_QWORD *)v6 + 260) || tson::write_buffer::reserve(v6, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v6 + 259))++ = 6;
  return 0;
}
