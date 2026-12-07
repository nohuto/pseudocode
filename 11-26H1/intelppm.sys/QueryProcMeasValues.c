/*
 * XREFs of QueryProcMeasValues
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall QueryProcMeasValues(int a1, _DWORD *a2, __int64 a3)
{
  ULONG64 InterruptTimePrecise; // rax
  __int64 v7; // rbx
  int v8; // esi
  ULONG64 v9; // r13
  unsigned int v10; // r15d
  __int64 v11; // r9
  int v12; // edi
  unsigned __int64 v14[11]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+98h] [rbp+10h] BYREF

  v14[0] = 0LL;
  v15 = 0;
  if ( a2 && a1 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v14);
    v7 = qword_140019C60;
    v8 = 0;
    v9 = InterruptTimePrecise;
    v15 = 0;
    v10 = 0;
    while ( (__int64 *)v7 != &qword_140019C60 )
    {
      if ( (a1 & *(_DWORD *)(v7 + 24)) == *(_DWORD *)(v7 + 24) && *(_QWORD *)(v7 + 40) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
          WdfDriverGlobals,
          *(_QWORD *)(v7 + 16));
        if ( a3 )
        {
          v11 = a3 + v10;
        }
        else
        {
          v11 = 0LL;
        }
        v12 = (*(__int64 (__fastcall **)(ULONG64, __int64, int *, __int64))(v7 + 40))(v9, v7, &v15, v11);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
          WdfDriverGlobals,
          *(_QWORD *)(v7 + 16));
        if ( v12 < 0 )
        {
          return (unsigned int)v12;
        }
        v8 += v15;
        v10 += 24 * v15;
      }
      v7 = *(_QWORD *)v7;
    }
    *a2 = v8;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
