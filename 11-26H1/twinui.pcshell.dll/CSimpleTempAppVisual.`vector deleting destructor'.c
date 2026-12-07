/*
 * XREFs of ??_ECSimpleTempAppVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleTempAppVisual@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CSimpleTempAppVisual *__fastcall CSimpleTempAppVisual::`vector deleting destructor'(
        CSimpleTempAppVisual *this,
        char a2)
{
  CSimpleTempAppVisual::~CSimpleTempAppVisual(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
