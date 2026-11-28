/*
 * XREFs of ??_GCByteStream@@UEAAPEAXI@Z @ 0x1800CED70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CByteStream *__fastcall CByteStream::`scalar deleting destructor'(CByteStream *this, char a2)
{
  *(_QWORD *)this = &CByteStream::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
