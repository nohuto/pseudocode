/*
 * XREFs of ?set_position@write_buffer@fc_tson@@QEAAX_K@Z @ 0x180214A00
 * Callers:
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802E44CC (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall fc_tson::write_buffer::set_position(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 258);
  if ( a2 >= *((_QWORD *)this + 260) - v2 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(this);
  *((_QWORD *)this + 259) = v2 + a2;
}
