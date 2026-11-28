/*
 * XREFs of ??1CCscWorkOnlineErrorTaskDialog@@QEAA@XZ @ 0x180481104
 * Callers:
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18048118C (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscWorkOnlineErrorTaskDialog::~CCscWorkOnlineErrorTaskDialog(CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 22));
}
