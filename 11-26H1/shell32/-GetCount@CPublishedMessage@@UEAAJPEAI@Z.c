/*
 * XREFs of ?GetCount@CPublishedMessage@@UEAAJPEAI@Z @ 0x1804AC2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedMessage::GetCount(CPublishedMessage *this, unsigned int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (unsigned int)v2;
  return 0LL;
}
