/*
 * XREFs of EtwpTraceImageUnload
 * Callers:
 *     EtwpCancelTraceImageUnloadApc
 *     EtwpEnumerateAddressSpace
 *     EtwpTraceImageUnloadApc
 *     PerfLogImageUnload
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwpPsProvTraceImage
 *     EtwTraceKernelEvent
 *     PsGetServerSiloGlobals
 */

void __fastcall EtwpTraceImageUnload(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7,
        char a8,
        __int64 a9,
        int a10)
{
  int v12; // eax
  int v13; // edi
  __int64 v14; // rsi
  unsigned int v15; // ebx
  bool v16; // zf
  __int64 v17; // rcx
  _DWORD *v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD v24[2]; // [rsp+40h] [rbp-81h] BYREF
  int v25; // [rsp+50h] [rbp-71h]
  int v26; // [rsp+54h] [rbp-6Dh]
  int v27; // [rsp+58h] [rbp-69h]
  char v28; // [rsp+5Ch] [rbp-65h]
  char v29; // [rsp+5Dh] [rbp-64h]
  __int16 v30; // [rsp+5Eh] [rbp-63h]
  __int64 v31; // [rsp+60h] [rbp-61h]
  __int128 v32; // [rsp+68h] [rbp-59h]
  __int64 v33; // [rsp+78h] [rbp-49h]
  _QWORD v34[3]; // [rsp+80h] [rbp-41h] BYREF
  int v35; // [rsp+98h] [rbp-29h]
  int v36; // [rsp+9Ch] [rbp-25h]
  __int64 *v37; // [rsp+A0h] [rbp-21h]
  __int64 v38; // [rsp+A8h] [rbp-19h]

  v33 = 0LL;
  if ( a1 && *a1 && *((_QWORD *)a1 + 1) )
  {
    if ( a2 )
    {
      v12 = *(_DWORD *)(a2 + 464);
    }
    else
    {
      v12 = 0;
    }
    v25 = v12;
    v26 = a5;
    v27 = a6;
    v28 = a7;
    v29 = a8;
    v24[0] = a3;
    v24[1] = a4;
    v30 = 0;
    v31 = a9;
    v32 = 0LL;
    if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 4) != 0 )
    {
      EtwpPsProvTraceImage(a1, (ULONGLONG)v24, 5122, a10);
    }
    v34[1] = 56LL;
    v36 = 0;
    v34[0] = v24;
    v34[2] = *((_QWORD *)a1 + 1);
    v13 = a10 != 0 ? 22026499 : 5249283;
    v35 = *a1;
    v37 = &EtwpNull;
    v38 = 2LL;
    if ( a2 )
    {
      v14 = *(_QWORD *)(a2 + 1520);
      v15 = *(_DWORD *)(EtwpHostSiloState + 4520);
      while ( 1 )
      {
        v16 = !_BitScanForward((unsigned int *)&v17, v15);
        if ( v16 )
        {
          break;
        }
        v15 &= v15 - 1;
        v18 = (_DWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v17 + 4556);
        if ( v18 )
        {
          if ( (*v18 & 4) != 0 )
          {
            EtwpLogKernelEvent(
              (unsigned int)v34,
              EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2 * v17 + 4504),
              3,
              5122,
              v13);
          }
        }
      }
      if ( v14 )
      {
        v19 = *((_QWORD *)PsGetServerSiloGlobals(v14) + 104);
        if ( v19 )
        {
          v20 = *(_DWORD *)(v19 + 4520);
          while ( 1 )
          {
            v16 = !_BitScanForward((unsigned int *)&v21, v20);
            if ( v16 )
            {
              break;
            }
            v22 = (unsigned int)v21;
            v20 &= v20 - 1;
            v23 = 32 * v21;
            if ( v23 + v19 + 4556 && (*(_DWORD *)(v19 + v23 + 4556) & 4) != 0 )
            {
              EtwpLogKernelEvent((unsigned int)v34, v19, *(unsigned __int8 *)(v19 + 2 * v22 + 4504), 3, 5122, v13);
            }
          }
        }
      }
    }
    else
    {
      EtwTraceKernelEvent((unsigned int)v34, 3, 4, 5122, v13);
    }
  }
}
