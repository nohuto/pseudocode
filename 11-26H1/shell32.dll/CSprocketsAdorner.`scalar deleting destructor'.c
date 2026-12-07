/*
 * XREFs of ??_GCSprocketsAdorner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSprocketsAdorner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSprocketsAdorner *__fastcall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x250);
  }
  return this;
}
