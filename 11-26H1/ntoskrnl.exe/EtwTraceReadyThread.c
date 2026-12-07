/*
 * XREFs of EtwTraceReadyThread
 * Callers:
 *     KiDirectSwitchThread
 *     KiFastReadyThread
 *     KiProcessThreadWaitList
 *     KiReadyOutSwappedThreads
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerReadyThread
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

_QWORD *__fastcall EtwTraceReadyThread(__int64 a1, char a2, char a3, char a4)
{
  char v5; // al
  char v6; // r8
  char v7; // r8
  __int64 v8; // rax
  int v9; // esi
  _QWORD *result; // rax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  bool i; // zf
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdi
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void (__fastcall __noreturn *v22)(); // rax
  int v23; // [rsp+30h] [rbp-58h] BYREF
  char v24; // [rsp+34h] [rbp-54h]
  char v25; // [rsp+35h] [rbp-53h]
  __int16 v26; // [rsp+36h] [rbp-52h]
  __int128 v27; // [rsp+40h] [rbp-48h] BYREF

  v23 = *(_DWORD *)(a1 + 1296);
  v24 = a2;
  v5 = 0;
  v25 = a3;
  v26 = 0;
  v27 = 0LL;
  v6 = KeGetPcr()->Prcb.DpcRequestSummary & 1;
  if ( (*(_DWORD *)(a1 + 120) & 0x20000) == 0 )
  {
    v5 = 2;
  }
  v7 = v5 | v6;
  v8 = *(_QWORD *)(a1 + 184);
  LOBYTE(v26) = v7;
  LOBYTE(v26) = (8 * (a4 & 1)) | v7 & 0xF3 | ((*(_DWORD *)(v8 + 264) & 7) != 0 ? 4 : 0);
  if ( (a4 & 2) != 0
    || (v22 = *(void (__fastcall __noreturn **)())(a1 + 1376), v22 == KeSwapProcessOrStack)
    || (char *)v22 == (char *)EtwpLogger )
  {
    v9 = 6294018;
  }
  else
  {
    v9 = 6298114;
    if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4848) & 0x200) != 0 )
    {
      EtwpCoverageSamplerReadyThread(a1);
    }
  }
  *((_QWORD *)&v27 + 1) = 8LL;
  *(_QWORD *)&v27 = &v23;
  result = *(_QWORD **)(a1 + 544);
  v11 = result[190];
  v12 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v14, v12); !i; i = !_BitScanForward((unsigned int *)&v14, v12) )
  {
    v12 &= v12 - 1;
    v15 = (unsigned int)v14;
    v16 = 32 * v14;
    result = (_QWORD *)(v16 + EtwpHostSiloState + 4556);
    if ( result && (*(_DWORD *)(v16 + EtwpHostSiloState + 4560) & 0x200) != 0 )
    {
      result = (_QWORD *)EtwpLogKernelEvent(
                           (unsigned int)&v27,
                           EtwpHostSiloState,
                           *(unsigned __int8 *)(EtwpHostSiloState + 2 * v15 + 4504),
                           1,
                           1330,
                           v9);
    }
  }
  if ( v11 )
  {
    result = PsGetServerSiloGlobals(v11);
    v17 = result[104];
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v19, v18); !i; i = !_BitScanForward((unsigned int *)&v19, v18) )
      {
        v20 = (unsigned int)v19;
        v18 &= v18 - 1;
        v21 = 32 * v19;
        result = (_QWORD *)(v21 + v17 + 4556);
        if ( result )
        {
          if ( (*(_DWORD *)(v17 + v21 + 4560) & 0x200) != 0 )
          {
            result = (_QWORD *)EtwpLogKernelEvent(
                                 (unsigned int)&v27,
                                 v17,
                                 *(unsigned __int8 *)(v17 + 2 * v20 + 4504),
                                 1,
                                 1330,
                                 v9);
          }
        }
      }
    }
  }
  return result;
}
