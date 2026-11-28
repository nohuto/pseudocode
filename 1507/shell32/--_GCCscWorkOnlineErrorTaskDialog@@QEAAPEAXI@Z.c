/*
 * XREFs of ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18040AA9C
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18040AD5C (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCscWorkOnlineErrorTaskDialog *__fastcall CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(
        CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 22));
  CZeroInitNew::operator delete(this);
  return this;
}
