/*
 * XREFs of EnumTableClear @ 0x18004CFE0
 * Callers:
 *     RegKrnInitialize @ 0x18000BFB8 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18004C830 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18004D0BC (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18004D900 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_1801B8778);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&qword_1801B87A0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_1801B8758;
    if ( !qword_1801B87B8 )
      v7 = 0;
    dword_1801B8758 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&qword_1801B87A0, KeyStateListDestroy);
  dword_1801B8758 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_1801B8778);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_1801B8778);
  return v3;
}
