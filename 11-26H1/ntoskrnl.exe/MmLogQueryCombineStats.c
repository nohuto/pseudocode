/*
 * XREFs of MmLogQueryCombineStats
 * Callers:
 *     EtwpKernelTraceRundown
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     EtwTraceSiloDcEvent
 */

_OWORD *__fastcall MmLogQueryCombineStats(__int64 a1, int *a2, _DWORD *a3)
{
  int v5; // eax
  _OWORD *v6; // r10
  int v7; // eax
  int v8; // ecx
  _OWORD *result; // rax
  int v10; // r9d
  _QWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-30h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( a3 )
  {
    v5 = *a3;
  }
  else
  {
    v5 = 0;
  }
  v6 = v13;
  if ( a3 )
  {
    v6 = a3;
  }
  *(_DWORD *)v6 = v5 & 0xFFFFFFC0 | 1;
  *((_DWORD *)v6 + 1) = dword_140E3C6F8;
  *((_QWORD *)v6 + 1) = qword_140E3C6E8 + qword_140E3C6E0;
  *((_QWORD *)v6 + 2) = qword_140E3C6F0;
  v7 = dword_140E3C6FC;
  *((_DWORD *)v6 + 6) = dword_140E3C6FC;
  v8 = dword_140E3C700;
  *((_DWORD *)v6 + 7) = dword_140E3C700;
  if ( v7 > v8 )
  {
    *((_DWORD *)v6 + 6) = v8;
  }
  result = v13;
  if ( v6 == v13 )
  {
    if ( a1 && a2 )
    {
      v10 = *a2;
      v11[0] = v6;
      v11[1] = 32LL;
      return (_OWORD *)EtwTraceSiloDcEvent((int)v11, 1, a1, v10, 636, 5249026);
    }
    else
    {
      v12[0] = v6;
      v12[1] = 32LL;
      return (_OWORD *)EtwTraceKernelEvent((unsigned int)v12, 1, 537395200, 636, 5249026);
    }
  }
  return result;
}
