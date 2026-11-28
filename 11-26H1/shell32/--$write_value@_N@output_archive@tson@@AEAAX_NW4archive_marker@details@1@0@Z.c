/*
 * XREFs of ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x1800DC704
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x1800DC134 (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x1800DCB80 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DD1A8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall tson::output_archive::write_value<bool>(tson::write_buffer **a1, bool a2, __int64 a3, char a4)
{
  _BYTE *v6; // rax
  tson::write_buffer *v7; // rbx
  char v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 10;
  LOBYTE(v6) = tson::output_archive::write_name((tson::output_archive *)a1, a2);
  if ( (_BYTE)v6 )
  {
    tson::write_buffer::push_back<unsigned char>(a1[18], v9);
    v7 = a1[18];
    if ( *((_QWORD *)v7 + 259) < *((_QWORD *)v7 + 260)
      || (LOBYTE(v6) = tson::write_buffer::reserve(v7, 1uLL), (_BYTE)v6) )
    {
      v6 = (_BYTE *)*((_QWORD *)v7 + 259);
      *v6 = a4;
      ++*((_QWORD *)v7 + 259);
    }
  }
  return (char)v6;
}
