/*
 * XREFs of ??_ECTextureCollection@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTextureCollection@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTextureCollection *__fastcall CTextureCollection::`vector deleting destructor'(CTextureCollection *this, char a2)
{
  CTextureCollection::~CTextureCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
