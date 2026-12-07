/*
 * XREFs of PopEtEnergyTrackerQueryDxgProcessEnergyValues
 * Callers:
 *     PopEtProcessEnumSnapshotCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 *     PsAcquireProcessExitSynchronization
 */

char __fastcall PopEtEnergyTrackerQueryDxgProcessEnergyValues(__int64 a1, __int64 a2, _QWORD *a3)
{
  _EX_RUNDOWN_REF *v3; // rsi
  __int64 v4; // r15
  char v5; // di
  int v6; // eax
  HANDLE v8; // rbx
  __int64 v9; // r13
  unsigned int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // r12
  unsigned int v13; // ebx
  __int64 v14; // r14
  unsigned int v15; // r12d
  unsigned int v16; // esi
  __int64 v17; // r14
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  _EX_RUNDOWN_REF *v27; // [rsp+98h] [rbp-68h]
  _QWORD *v28; // [rsp+A0h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B4h] [rbp-4Ch]
  HANDLE v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int16 v33; // [rsp+3D0h] [rbp+2D0h]
  __int16 v34; // [rsp+3D2h] [rbp+2D2h]
  int v35; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v36; // [rsp+3E4h] [rbp+2E4h]
  HANDLE v37; // [rsp+3F0h] [rbp+2F0h]
  unsigned int v38; // [rsp+3FCh] [rbp+2FCh]
  __int16 v39; // [rsp+700h] [rbp+600h]
  _BYTE v40[4]; // [rsp+710h] [rbp+610h] BYREF
  __int64 v41; // [rsp+714h] [rbp+614h]
  HANDLE v42; // [rsp+720h] [rbp+620h]

  v28 = a3;
  v3 = (_EX_RUNDOWN_REF *)a2;
  v27 = (_EX_RUNDOWN_REF *)a2;
  v4 = a1;
  v26 = a1;
  v5 = 0;
  if ( *(int *)(PopEtGlobals + 1096) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 648) )
    {
      v6 = *(_DWORD *)(a2 + 500) & 0x4000008;
      Handle = 0LL;
      if ( v6 == 0x4000000 && (int)PsAcquireProcessExitSynchronization((_EX_RUNDOWN_REF *)a2) >= 0 )
      {
        if ( ObOpenObjectByPointer(v3, 0, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &Handle) >= 0 )
        {
          v8 = Handle;
          if ( Handle )
          {
            v9 = 0LL;
            v10 = 0;
            v5 = 1;
            v20 = 0;
            if ( *(_DWORD *)(v4 + 648) )
            {
              do
              {
                memset_0(v40, 0, 0x328uLL);
                v11 = *(_QWORD *)(PopEtGlobals + 1088);
                v25 = 0LL;
                v18 = 0;
                v24 = 0LL;
                v23 = v11;
                v12 = 5LL * v10;
                v21 = *(_QWORD *)(v4 + 656);
                v22 = v12;
                v41 = *(_QWORD *)(v21 + 20LL * v10 + 4);
                v42 = v8;
                if ( (int)guard_dispatch_icall_no_overrides((__int64)v40) >= 0 )
                {
                  LODWORD(v24) = *(_DWORD *)(v21 + 20LL * v10);
                  *((_QWORD *)&v24 + 1) = &v18;
                  DWORD1(v24) = 30;
                  LODWORD(v25) = 4;
                  if ( (int)guard_dispatch_icall_no_overrides((__int64)&v24, 0LL, 0LL) >= 0 )
                  {
                    v13 = 0;
                    if ( v18 )
                    {
                      v14 = v21;
                      do
                      {
                        memset_0(&v35, 0, 0x328uLL);
                        v36 = *(_QWORD *)(v14 + 4 * v12 + 4);
                        v37 = Handle;
                        v35 = 11;
                        v39 = v13;
                        if ( (int)guard_dispatch_icall_no_overrides((__int64)&v35) >= 0 )
                        {
                          v15 = 0;
                          if ( v38 )
                          {
                            v16 = v38;
                            v17 = v22;
                            do
                            {
                              memset_0(&v29, 0, 0x328uLL);
                              v29 = 19;
                              v33 = v13;
                              v34 = v15;
                              v30 = *(_QWORD *)(v21 + 4 * v17 + 4);
                              v31 = Handle;
                              if ( (int)guard_dispatch_icall_no_overrides((__int64)&v29) >= 0 )
                              {
                                v9 += v32;
                              }
                              ++v15;
                            }
                            while ( v15 < v16 );
                            v12 = v17;
                            v14 = v21;
                          }
                          else
                          {
                            v12 = v22;
                          }
                        }
                        ++v13;
                      }
                      while ( v13 < v18 );
                      v10 = v20;
                      v4 = v26;
                    }
                  }
                }
                v8 = Handle;
                v20 = ++v10;
              }
              while ( v10 < *(_DWORD *)(v4 + 648) );
              v3 = v27;
            }
            ObCloseHandle(v8, 1);
            *v28 = v9;
          }
        }
        ExReleaseRundownProtection_0(v3 + 61);
      }
    }
  }
  return v5;
}
