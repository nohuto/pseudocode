/*
 * XREFs of EtwTracePriQEnqueueWork
 * Callers:
 *     KeInsertPriQueue
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTracePriQEnqueueWork(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  result = HIDWORD(xmmword_140FC1C10);
  if ( (BYTE12(xmmword_140FC1C10) & 8) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 1296);
    v6 = a2;
    v7 = v5;
    v8 = a3;
    v9[0] = &v6;
    v9[1] = 16LL;
    return EtwTraceKernelEvent((unsigned int)v9, 1, 553648128, 1359, a4 != 0 ? 6299138 : 6292994);
  }
  return result;
}
