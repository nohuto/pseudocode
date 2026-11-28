/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ @ 0x1802DB9A0
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x18021F4B4 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 * Callees:
 *     ?Initialize@PiiSafeFolderList@@QEAAXXZ @ 0x180215EB8 (-Initialize@PiiSafeFolderList@@QEAAXXZ.c)
 */

BOOL __fastcall wil::details::static_lazy<PiiSafeFolderList>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
    PiiSafeFolderList::Initialize((PiiSafeFolderList *)(*(_QWORD *)a1 + 8LL));
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
