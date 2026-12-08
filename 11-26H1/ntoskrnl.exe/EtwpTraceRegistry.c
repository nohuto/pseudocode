/*
 * XREFs of EtwpTraceRegistry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogSystemEventUnsafe
 */

void __fastcall EtwpTraceRegistry(unsigned __int8 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int16 v8; // r12
  unsigned int v10; // ebx
  bool i; // zf
  __int64 v12; // r10
  _DWORD *v13; // r8
  __int64 v14; // rax
  unsigned int v15; // r9d
  unsigned int v16; // edx
  __int64 v17; // rax
  struct _KTHREAD *CurrentThread; // r8
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // [rsp+38h] [rbp-90h]
  __int64 *v22; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-78h]
  int v24; // [rsp+60h] [rbp-68h]
  int v25; // [rsp+64h] [rbp-64h]
  __int64 v26; // [rsp+78h] [rbp-50h] BYREF
  int v27; // [rsp+80h] [rbp-48h]
  int v28; // [rsp+84h] [rbp-44h]
  __int64 v29; // [rsp+88h] [rbp-40h]
  __int64 v30; // [rsp+90h] [rbp-38h]

  v8 = a1;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v12, v10); !i; i = !_BitScanForward((unsigned int *)&v12, v10) )
  {
    v10 &= v10 - 1;
    v13 = (_DWORD *)(32LL * (unsigned int)v12 + EtwpHostSiloState + 4556);
    if ( v13 && (*v13 & 0x20000) != 0 )
    {
      v14 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4505);
      v15 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4504);
      v30 = 0LL;
      v16 = 1;
      v27 = a3;
      v26 = *(_QWORD *)(a2 + 8 * v14 - 8);
      v22 = &v26;
      v28 = a4;
      v29 = a5;
      v23[0] = 24LL;
      if ( a6 && *(_QWORD *)(a6 + 8) )
      {
        v20 = *(_WORD *)a6 & 0xFFFE;
        if ( v20 )
        {
          v23[1] = *(_QWORD *)(a6 + 8);
          v16 = 2;
          v24 = v20;
          v25 = 0;
        }
      }
      v17 = 2LL * v16;
      LOBYTE(v21) = 0;
      v23[v17 - 1] = &EtwpNull;
      CurrentThread = KeGetCurrentThread();
      v19 = EtwpHostSiloState;
      v23[v17] = 2LL;
      EtwpLogSystemEventUnsafe(v19, (__int64)&v22, (__int64)CurrentThread, v15, v16 + 1, v8 | 0x900, 0x601902u, v21);
    }
  }
}
