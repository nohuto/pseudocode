/*
 * XREFs of ??1CStackComposer@@QEAA@XZ @ 0x18053B994
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x18053BF60 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CStackComposer::~CStackComposer(HGDIOBJ *this)
{
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  for ( i = 0; i < 3; ++i )
    DeleteObject(this[3 * (int)i + 1]);
  DeleteObject(this[14]);
}
