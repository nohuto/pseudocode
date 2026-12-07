/*
 * XREFs of SshpFlushBlockerDataCache
 * Callers:
 *     SshNotifySystemSessionChange
 * Callees:
 *     __security_check_cookie
 *     CmpFreeTransientPoolWithTag
 *     SSHSupportEtwEventEnabled
 *     SSHSupportEtwWrite
 */

void __fastcall SshpFlushBlockerDataCache(ULONG *a1, __int64 a2)
{
  ULONG v3; // esi
  ULONG i; // esi
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned int *v10; // rdx
  unsigned __int16 *v11; // r8
  ULONG *v12; // r9
  ULONG v13; // r10d
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  ULONGLONG v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // [rsp+38h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+48h] [rbp-C0h] BYREF
  ULONG *v23; // [rsp+58h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  _DWORD v25[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int64 v26; // [rsp+370h] [rbp+268h] BYREF

  v26 = a2;
  v21 = 0;
  if ( SshpTraceHandleRegistered )
  {
    if ( SSHSupportEtwEventEnabled((__int64)a1, &SLEEPSTUDY_EVT_SCENARIO_BLOCKER_DATA) )
    {
      v3 = a1[1];
      if ( v3 )
      {
        v6 = 2;
        v21 = v26;
        v7 = 0LL;
        *(_QWORD *)&v22.Size = 1LL;
        v22.Ptr = (ULONGLONG)&v21;
        v23 = a1 + 1;
        v24 = 4LL;
        do
        {
          v8 = 2LL * v6;
          v9 = 8 * v7;
          v10 = &v25[v7];
          v11 = *(unsigned __int16 **)&a1[8 * v7 + 2];
          v12 = &v25[v7 + 8];
          v13 = LOWORD(a1[8 * v7++ + 6]);
          v14 = *v11;
          *((_QWORD *)&v22.Size + v8) = 16LL;
          *v10 = v14 >> 1;
          *v12 = v13 >> 1;
          *(&v22.Ptr + v8) = *(_QWORD *)&a1[v9 + 4];
          v15 = 2LL * (v6 + 1);
          *(&v22.Ptr + v15) = (ULONGLONG)v10;
          *((_QWORD *)&v22.Size + v15) = 4LL;
          v16 = 2LL * (v6 + 2);
          LODWORD(v10) = *v11;
          *(&v22.Ptr + v16) = *((_QWORD *)v11 + 1);
          v17 = *(_QWORD *)&a1[v9 + 8];
          *(&v22.Size + 2 * v16) = (unsigned int)v10;
          *(&v22.Reserved + 2 * v16) = 0;
          v18 = 2LL * (v6 + 3);
          *(&v22.Ptr + v18) = (ULONGLONG)v12;
          *((_QWORD *)&v22.Size + v18) = 4LL;
          v19 = 2LL * (v6 + 4);
          v6 += 5;
          *(&v22.Ptr + v19) = v17;
          *(&v22.Size + 2 * v19) = v13;
          *(&v22.Reserved + 2 * v19) = 0;
          --v3;
        }
        while ( v3 );
        v20 = 2LL * v6;
        *(&v22.Ptr + v20) = (ULONGLONG)&v26;
        *((_QWORD *)&v22.Size + v20) = 8LL;
        SSHSupportEtwWrite((__int64)&v26, &SLEEPSTUDY_EVT_SCENARIO_BLOCKER_DATA, (__int64)v11, v6 + 1, &v22);
      }
    }
  }
  for ( i = 0; i < a1[1]; *(_OWORD *)((char *)a1 + v5 + 16) = 0LL )
  {
    v5 = 32LL * i;
    CmpFreeTransientPoolWithTag(*(void **)((char *)a1 + v5 + 32), *a1);
    v5 |= 8uLL;
    ++i;
    *(_OWORD *)((char *)a1 + v5) = 0LL;
  }
  a1[1] = 0;
}
