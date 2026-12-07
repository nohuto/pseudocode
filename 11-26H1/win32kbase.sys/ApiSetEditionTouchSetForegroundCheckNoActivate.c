/*
 * XREFs of ApiSetEditionTouchSetForegroundCheckNoActivate
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionTouchSetForegroundCheckNoActivate(__int64 a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(__int64); // rax

  v2 = 1;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4712LL);
  if ( v3 && v3() >= 0 )
  {
    v5 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 4720LL);
    if ( v5 )
    {
      return v5(a1);
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
