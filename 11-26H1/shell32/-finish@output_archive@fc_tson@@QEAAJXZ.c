/*
 * XREFs of ?finish@output_archive@fc_tson@@QEAAJXZ @ 0x1802E4418
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x18034E090 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall fc_tson::output_archive::finish(fc_tson::output_archive *this)
{
  __int64 result; // rax
  __int64 v2; // rax
  unsigned int *v3; // r9

  result = *((unsigned int *)this + 46);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)this + 72) )
    {
      return 2147483659LL;
    }
    else
    {
      v2 = *((_QWORD *)this + 24);
      if ( *(_BYTE *)(v2 + 8) )
      {
        *(_QWORD *)(v2 + 2064) = 0LL;
        *(_QWORD *)(v2 + 2072) = 0LL;
        *(_QWORD *)(v2 + 2080) = 0LL;
        return 2147942414LL;
      }
      else
      {
        v3 = *(unsigned int **)(v2 + 2064);
        if ( (unsigned int)(*(_DWORD *)(v2 + 2072) - (_DWORD)v3) > 0xFFFFFFuLL )
          wil::details::in1diag3::FailFastImmediate_Unexpected(this);
        *v3 = (*(_DWORD *)(v2 + 2072) - (_DWORD)v3) & 0x3F | (16 * (*(_DWORD *)(v2 + 2072) - (_DWORD)v3)) & 0x3F0000 | (4 * (*(_WORD *)(v2 + 2072) - (_WORD)v3)) & 0x3F00 | ((*(_DWORD *)(v2 + 2072) - (_DWORD)v3) << 6) & 0x3F000000 | 0x80408040;
        return 0LL;
      }
    }
  }
  return result;
}
