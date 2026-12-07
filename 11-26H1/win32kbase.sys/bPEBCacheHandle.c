/*
 * XREFs of bPEBCacheHandle
 * Callers:
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 * Callees:
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall bPEBCacheHandle(__int64 a1, _DWORD *a2, unsigned int *a3, HANDLELOCK *a4, __int64 a5)
{
  __int64 v7; // r13
  unsigned int v8; // esi
  _QWORD *v9; // r12
  _QWORD *v10; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessPeb; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  BOOL v15; // edx
  __int64 v16; // r9
  _QWORD *v17; // rcx
  _QWORD *v18; // r9
  signed __int32 v20[8]; // [rsp+0h] [rbp-68h] BYREF
  int v21; // [rsp+20h] [rbp-48h]
  BOOL v22; // [rsp+24h] [rbp-44h]
  _QWORD *v23; // [rsp+28h] [rbp-40h]
  signed __int64 v24; // [rsp+30h] [rbp-38h]

  v7 = (int)a1;
  v8 = 0;
  v21 = 0;
  v9 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 8LL);
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 96LL))(*v9, *a3);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v9 + 80LL))(*v9, v10);
  CurrentProcess = PsGetCurrentProcess();
  ProcessPeb = PsGetProcessPeb(CurrentProcess);
  v13 = ProcessPeb;
  if ( ProcessPeb )
  {
    v14 = *(_QWORD *)(ProcessPeb + 320);
    v15 = 0;
    v22 = 0;
    if ( !v14 )
    {
      v24 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(ProcessPeb + 320),
              (signed __int64)KeGetPcr()->NtTib.Self,
              0LL);
      v15 = v24 == 0;
      v22 = v15;
    }
    if ( v15 )
    {
      v16 = (unsigned int)dword_14027ABC0[v7];
      if ( *(_DWORD *)(ProcessPeb + 4 * v7 + 328) < (unsigned int)v16 )
      {
        v17 = (_QWORD *)(ProcessPeb + 8 * ((unsigned int)dword_14027ABB0[v7] + 43LL));
        v23 = v17;
        v18 = &v17[v16];
        while ( v17 != v18 )
        {
          if ( !*v17 )
          {
            *v17 = *v10;
            ++*(_DWORD *)(ProcessPeb + 4 * v7 + 328);
            *a2 &= 0xFFFFFFF5;
            *a2 |= 1u;
            _InterlockedOr(v20, 0);
            v8 = 1;
            v21 = 1;
            HANDLELOCK::vUnlock(a4);
            if ( a5 )
            {
              _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)a5 + 12LL));
              *(_QWORD *)a5 = 0LL;
            }
            break;
          }
          v23 = ++v17;
        }
      }
      *(_QWORD *)(v13 + 320) = 0LL;
    }
  }
  if ( !v8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v9 + 88LL))(*v9, v10);
  }
  return v8;
}
