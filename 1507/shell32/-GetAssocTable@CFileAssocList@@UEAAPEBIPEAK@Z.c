/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800C30E0
 * Callers:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x180018F4C (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(
        CFileAssocList *this,
        unsigned int *a2,
        const struct _GUID *a3)
{
  const unsigned int *result; // rax

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    result = (const unsigned int *)&unk_18060D540;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this, (unsigned int)a2, a3) )
  {
    if ( (*((_BYTE *)this + 96) & 4) != 0 )
    {
      result = (const unsigned int *)&unk_18068CC28;
      *a2 = 5;
    }
    else
    {
      result = (const unsigned int *)&unk_18068CC40;
      *a2 = 6;
    }
  }
  else
  {
    result = (const unsigned int *)&unk_180609DF8;
    *a2 = 13;
  }
  return result;
}
