/*
 * XREFs of ??_GCTranscodeBitmap@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTranscodeBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTranscodeBitmap *__fastcall CTranscodeBitmap::`scalar deleting destructor'(CTranscodeBitmap *this, char a2)
{
  CTranscodeBitmap::~CTranscodeBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
