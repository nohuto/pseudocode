/*
 * XREFs of KiTpWriteBreakpoint
 * Callers:
 *     KeSetTracepoint
 *     KiTpHandleTrap
 * Callees:
 *     KiTpWriteMemory
 *     MmWriteSystemImageTracepoint
 */

__int64 __fastcall KiTpWriteBreakpoint(__int64 a1, char a2, __int64 a3)
{
  char v4; // dl
  _BYTE *v5; // rbx
  char v6; // dl
  __int64 result; // rax
  __int64 v8; // r8
  _KPROCESS *v9; // r10
  int *v10; // r9
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a1 + 50);
  if ( v4 || !VslVsmEnabled )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = *(_KPROCESS **)(a1 + 16);
    if ( a2 )
    {
      v11 = 204;
      v10 = &v11;
    }
    else
    {
      v10 = (int *)(a1 + 51);
    }
    return KiTpWriteMemory(v9, v4, v8, (__int64)v10);
  }
  else
  {
    v5 = (_BYTE *)(a1 + 49);
    v6 = a2 && !*v5;
    result = MmWriteSystemImageTracepoint(*(_QWORD *)(a1 + 8), v6, a2, a3);
    if ( !*v5 && (int)result >= 0 )
    {
      *v5 = 1;
    }
  }
  return result;
}
