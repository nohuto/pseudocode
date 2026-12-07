/*
 * XREFs of PopFxQueryCurrentComponentPerfState
 * Callers:
 *     PoFxQueryCurrentComponentPerfState
 *     PopFxUpdateComponentPerfStateNominalChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

_BYTE *__fastcall PopFxQueryCurrentComponentPerfState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  ULONG_PTR v10; // rsi
  int v11; // eax
  __int64 v12; // rax
  _BYTE *result; // rax
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+2Ch] [rbp-3Ch]
  __int64 v17; // [rsp+30h] [rbp-38h]

  v6 = *(_QWORD *)(a2 + 424);
  v8 = 32LL * a3;
  v9 = *(_QWORD *)(v6 + 152);
  if ( *(_BYTE *)(v6 + 73) && (v10 = *(_QWORD *)(a1 + 64)) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 72);
    v11 = *(_DWORD *)(a2 + 16);
    v17 = 0LL;
    v15 = v11;
    v16 = a3;
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(34LL, &v14) )
    {
      PopFxBugCheck(0x605uLL, 0x22uLL, v10, 0LL);
    }
    v12 = (unsigned int)v17;
    if ( *(_DWORD *)(*(_QWORD *)(v8 + v9) + 28LL) )
    {
      v12 = v17;
    }
    *a5 = v12;
    if ( v12 != *(_QWORD *)(v8 + v9 + 8) )
    {
      *(_QWORD *)(v8 + v9 + 16) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v8 + v9 + 24) = a4;
      *(_QWORD *)(v8 + v9 + 8) = *a5;
      result = a6;
      if ( a6 )
      {
        *a6 = 1;
      }
      return result;
    }
  }
  else
  {
    *a5 = *(_QWORD *)(v8 + v9 + 8);
  }
  result = a6;
  if ( a6 )
  {
    *a6 = 0;
  }
  return result;
}
