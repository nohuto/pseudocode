/*
 * XREFs of ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RFONT_vMakeInactive
 */

void __fastcall XDCOBJ::vDeleteCore(XDCOBJ *this)
{
  int (*v2)(void); // rax
  void (__fastcall *v3)(XDCOBJ *); // rax
  int (*v4)(void); // rax
  char *v5; // rcx
  char *v6; // rdi
  __int64 v7; // rbp
  char *v8; // rsi
  void (__fastcall *v9)(__int64); // rax

  RFONT_vMakeInactive(*(_QWORD *)(*(_QWORD *)this + 1760LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1200LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1336LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1472LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1608LL));
  DC::hpath(*(DC **)this, 0LL);
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1984LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v3 = *(void (__fastcall **)(XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1992LL);
      if ( v3 )
      {
        v3(this);
      }
    }
  }
  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1808LL);
  if ( v4 && v4() >= 0 )
  {
    v6 = *(char **)(*(_QWORD *)this + 2072LL);
    while ( v6 )
    {
      v7 = *(_QWORD *)v6;
      v8 = v6;
      v6 = (char *)*((_QWORD *)v6 + 1);
      v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1816LL);
      if ( v9 )
      {
        v9(v7);
      }
      GreDeleteFastMutex(v8);
    }
  }
  v5 = *(char **)(*(_QWORD *)this + 296LL);
  if ( v5 && v5 != (char *)(*(_QWORD *)this + 264LL) )
  {
    GreDeleteFastMutex(v5);
    *(_QWORD *)(*(_QWORD *)this + 296LL) = 0LL;
  }
  FreeObject(*((char ***)this + 2), *(char **)this, 1LL);
  *(_QWORD *)this = 0LL;
}
