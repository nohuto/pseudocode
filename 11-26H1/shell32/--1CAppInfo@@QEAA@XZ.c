/*
 * XREFs of ??1CAppInfo@@QEAA@XZ @ 0x1803EE634
 * Callers:
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803EE6E0 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppInfo::~CAppInfo(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[1]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
}
