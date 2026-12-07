/*
 * XREFs of ??1CStackComposer@@QEAA@XZ
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CStackComposer::~CStackComposer(HGDIOBJ *this)
{
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(this[3 * (int)i + 1]);
  }
  DeleteObject(this[14]);
}
