/*
 * XREFs of NtUserGetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

HWINSTA NtUserGetProcessWindowStation(void)
{
  void (__fastcall *v0)(HWINSTA *); // rax
  HWINSTA v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v0 = *(void (__fastcall **)(HWINSTA *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 744LL);
  if ( v0 )
  {
    v0(&v2);
  }
  return v2;
}
