/*
 * XREFs of ?tson_size_to_marker@tson@@YAI_K@Z
 * Callers:
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 */

__int64 __fastcall tson::tson_size_to_marker(tson *this)
{
  if ( (unsigned __int64)this > 0xFFFFFF )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(this);
  }
  return (unsigned __int8)this & 0x3F | (16 * (_DWORD)this) & 0x3F0000 | (4 * (_WORD)this) & 0x3F00 | ((_DWORD)this << 6) & 0x3F000000 | 0x80408040;
}
