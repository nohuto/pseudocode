/*
 * XREFs of ??_GCStartMenuFolderViewCB@@UEAAPEAXI@Z @ 0x1805A6670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStartMenuFolderViewCB *__fastcall CStartMenuFolderViewCB::`scalar deleting destructor'(
        CStartMenuFolderViewCB *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
