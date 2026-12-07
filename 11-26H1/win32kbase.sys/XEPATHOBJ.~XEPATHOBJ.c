/*
 * XREFs of ??1XEPATHOBJ@@QEAA@XZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     HmgCheckDCForPrivateReferences
 * Callees:
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

void __fastcall XEPATHOBJ::~XEPATHOBJ(XEPATHOBJ *this)
{
  int (*v2)(void); // rax
  void (__fastcall *v3)(XEPATHOBJ *); // rax

  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2016LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v3 = *(void (__fastcall **)(XEPATHOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2024LL);
      if ( v3 )
      {
        v3(this);
      }
    }
  }
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((_QWORD *)this + 10);
    *((_DWORD *)this + 28) = 0;
  }
}
