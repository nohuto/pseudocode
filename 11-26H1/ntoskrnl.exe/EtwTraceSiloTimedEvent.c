/*
 * XREFs of EtwTraceSiloTimedEvent
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

_QWORD *__fastcall EtwTraceSiloTimedEvent(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  _QWORD *result; // rax
  unsigned int v10; // ebx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]

  result = (_QWORD *)EtwpHostSiloState;
  v22 = a4;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v23 = 32LL;
  while ( 1 )
  {
    v11 = !_BitScanForward((unsigned int *)&v12, v10);
    if ( v11 )
    {
      break;
    }
    v10 &= v10 - 1;
    result = (_QWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v12 + 4556);
    if ( result )
    {
      if ( (*(_DWORD *)result & 0x2000) != 0 )
      {
        v13 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4505) - 1LL;
        v21 = 8LL;
        v20 = a7 + 8 * v13;
        result = (_QWORD *)EtwpLogKernelEvent(
                             (unsigned int)&v20,
                             EtwpHostSiloState,
                             *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v12 + 4504),
                             2,
                             a2,
                             5249026);
      }
    }
  }
  if ( a1 )
  {
    result = PsGetServerSiloGlobals(a1);
    v19 = result[104];
    if ( v19 )
    {
      v15 = *(_DWORD *)(v19 + 4520);
      while ( 1 )
      {
        v11 = !_BitScanForward((unsigned int *)&v18, v15);
        if ( v11 )
        {
          break;
        }
        v14 = (unsigned int)v18;
        v15 &= v15 - 1;
        v16 = 32 * v18;
        result = (_QWORD *)(v16 + v19 + 4556);
        if ( result && (*(_DWORD *)(v19 + v16 + 4556) & 0x2000) != 0 )
        {
          v17 = *(unsigned __int8 *)(v19 + 2 * v14 + 4505) - 1LL;
          v21 = 8LL;
          v20 = a7 + 8 * v17;
          result = (_QWORD *)EtwpLogKernelEvent(
                               (unsigned int)&v20,
                               v19,
                               *(unsigned __int8 *)(v19 + 2 * v14 + 4504),
                               2,
                               a2,
                               5249026);
        }
      }
    }
  }
  return result;
}
