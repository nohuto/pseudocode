/*
 * XREFs of PpmEventWpsInitTableSnapshots
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroCheckInitTableBitIntel
 *     PpmHeteroCompleteInitTablePhase
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventWpsInitTableSnapshots(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rbx
  _BYTE *Pool2; // rdi
  unsigned int v3; // edx
  unsigned int v4; // r15d
  unsigned int v5; // r9d
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  __int64 v8; // rsi
  unsigned int v9; // r10d
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-45h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-41h] BYREF
  int v17; // [rsp+3Ch] [rbp-3Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+58h] [rbp-21h]
  unsigned int *v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+68h] [rbp-11h]
  int *v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+78h] [rbp-1h]
  _BYTE *v25; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]

  v16 = 0;
  v1 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_INIT_TABLE_RUNDOWN;
  v17 = 0;
  if ( !a1 )
  {
    v1 = &PPM_ETW_WPS_INIT_TABLE_CHANGED;
  }
  v14 = 0;
  v15 = 0;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, v1) )
    {
      if ( PpmHeteroInitTableCollection )
      {
        v15 = *(_DWORD *)PpmHeteroInitTableCollection;
        v14 = *(_DWORD *)(PpmHeteroInitTableCollection + 4);
        v16 = *(_DWORD *)(PpmHeteroInitTableCollection + 8);
        v17 = v16 * v14 * v15;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(15 * v17), 'eMPP');
        if ( Pool2 )
        {
          v3 = v16;
          UserData.Ptr = (ULONGLONG)&v16;
          v19 = &v15;
          v21 = &v14;
          v23 = &v17;
          v4 = 0;
          *(_QWORD *)&UserData.Size = 4LL;
          v5 = 0;
          v20 = 4LL;
          v22 = 4LL;
          v24 = 4LL;
          if ( v16 )
          {
            v6 = v14;
            v7 = v15;
            do
            {
              v8 = PpmHeteroInitTableCollection;
              if ( *(_QWORD *)(PpmHeteroInitTableCollection + 24LL * v5 + 24) )
              {
                if ( *(_QWORD *)(PpmHeteroInitTableCollection + 24LL * v5 + 32) )
                {
                  if ( *(_QWORD *)(PpmHeteroInitTableCollection + 24LL * v5 + 40) )
                  {
                    v9 = 0;
                    if ( v6 )
                    {
                      do
                      {
                        v10 = 0;
                        if ( v7 )
                        {
                          do
                          {
                            v11 = v4++;
                            v12 = 15 * v11;
                            v13 = v9 + v10 * v6;
                            *(_DWORD *)&Pool2[v12 + 4] = v10++;
                            *(_DWORD *)&Pool2[v12] = v5;
                            *(_DWORD *)&Pool2[v12 + 8] = v9;
                            Pool2[v12 + 12] = *(_BYTE *)(v13 + *(_QWORD *)(v8 + 24LL * v5 + 24));
                            Pool2[v12 + 13] = *(_BYTE *)((unsigned int)v13 + *(_QWORD *)(v8 + 24LL * v5 + 32));
                            Pool2[v12 + 14] = *(_BYTE *)((unsigned int)v13 + *(_QWORD *)(v8 + 24LL * v5 + 40));
                            v7 = v15;
                            v6 = v14;
                          }
                          while ( v10 < v15 );
                        }
                        ++v9;
                      }
                      while ( v9 < v6 );
                      v3 = v16;
                    }
                  }
                }
              }
              ++v5;
            }
            while ( v5 < v3 );
          }
          v25 = Pool2;
          v27 = 0;
          v26 = 15 * v17;
          EtwWrite(PpmEtwHandle, v1, 0LL, 5u, &UserData);
          ExFreePoolWithTag(Pool2, 'eMPP');
        }
      }
    }
  }
}
