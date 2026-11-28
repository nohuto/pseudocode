/*
 * XREFs of EnumTableGetRootState @ 0x18004D2A0
 * Callers:
 *     EnumTableAddKey @ 0x18004CD84 (EnumTableAddKey.c)
 *     EnumTableGetKeyState @ 0x18004D714 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListFind @ 0x18004D938 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 56;
  return 0LL;
}
