/*
 * XREFs of ?SetOrder@CFileSystemElement@@UEAAX_KI@Z @ 0x1801559C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileSystemElement::SetOrder(CFileSystemElement *this, __int64 a2, int a3)
{
  *((_QWORD *)this + 66) = a2;
  *((_DWORD *)this + 134) = a3;
}
