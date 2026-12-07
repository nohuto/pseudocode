/*
 * XREFs of ??_GCapturedWindowRepresentation@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CapturedWindowRepresentation *__fastcall CapturedWindowRepresentation::`scalar deleting destructor'(
        CapturedWindowRepresentation *this,
        char a2)
{
  CapturedWindowRepresentation::~CapturedWindowRepresentation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
