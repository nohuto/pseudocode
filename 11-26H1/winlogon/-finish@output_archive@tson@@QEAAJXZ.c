/*
 * XREFs of ?finish@output_archive@tson@@QEAAJXZ @ 0x14007E780
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x14005448C (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14005B360 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall tson::output_archive::finish(tson::output_archive *this)
{
  __int64 result; // rax
  __int64 v2; // rax
  unsigned int *v3; // r9

  result = *((unsigned int *)this + 34);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)this + 24) )
    {
      return 2147483659LL;
    }
    else
    {
      v2 = *((_QWORD *)this + 18);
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
          wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
        *v3 = (*(_DWORD *)(v2 + 2072) - (_DWORD)v3) & 0x3F | (16 * (*(_DWORD *)(v2 + 2072) - (_DWORD)v3)) & 0x3F0000 | (4 * (*(_WORD *)(v2 + 2072) - (_WORD)v3)) & 0x3F00 | ((*(_DWORD *)(v2 + 2072) - (_DWORD)v3) << 6) & 0x3F000000 | 0x80408040;
        return 0LL;
      }
    }
  }
  return result;
}
