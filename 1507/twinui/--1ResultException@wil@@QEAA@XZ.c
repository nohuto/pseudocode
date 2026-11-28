/*
 * XREFs of ??1ResultException@wil@@QEAA@XZ @ 0x1801BF860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::ResultException::~ResultException(void **this)
{
  wil::details::shared_buffer::reset(this + 18);
}
