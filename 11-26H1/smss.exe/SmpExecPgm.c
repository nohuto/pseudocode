/*
 * XREFs of SmpExecPgm
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmLogFailureInt
 *     SmpDereferenceKnownSubSys
 *     SmpGetProcessMuSessionId
 *     SmpInternalLogFailure
 *     SmpLogFailure
 *     SmpSbCreateSession
 *     SmpSetCoreProcessIds
 *     SmpUnlockKnownSubSysList
 */

__int64 __fastcall SmpExecPgm(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rcx
  void *v8; // r14
  unsigned int v9; // ebx
  BOOL v10; // r12d
  __int64 v11; // r15
  __int128 *v12; // rcx
  NTSTATUS Session; // eax
  unsigned int v14; // r14d
  volatile signed __int32 *v15; // rsi
  int v16; // r12d
  _DWORD *v17; // r8
  volatile signed __int32 *v18; // rdx
  __int64 i; // rax
  __int64 v21; // r13
  _QWORD *j; // rax
  int v23; // eax
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 v24; // xmm1
  SIZE_T v25; // xmm0_8
  volatile signed __int32 *v26; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v28[3]; // [rsp+58h] [rbp-A8h] BYREF
  _PORT_MESSAGE SendMessageW; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  unsigned int v32; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v33; // [rsp+1A8h] [rbp+A8h]
  __int64 v34; // [rsp+1B0h] [rbp+B0h]
  _BYTE v35[200]; // [rsp+1C0h] [rbp+C0h] BYREF
  volatile signed __int32 *v36; // [rsp+288h] [rbp+188h]
  __int64 v37; // [rsp+290h] [rbp+190h]
  __int64 v38; // [rsp+298h] [rbp+198h]

  v4 = *a2;
  v6 = *((_QWORD *)a2 + 4);
  LODWORD(v26) = 0;
  if ( (v4 & 0x10) != 0 )
  {
    v8 = *(void **)(v6 + 32);
    v9 = *(_DWORD *)(v6 + 64);
LABEL_4:
    if ( v8 )
    {
      goto LABEL_5;
    }
LABEL_52:
    v14 = -1073741823;
    SmpLogFailure("SmpExecPgm", 165, -1073741823);
    return v14;
  }
  if ( (v4 & 8) != 0 )
  {
    v8 = *(void **)(v6 + 48);
    v9 = *(_DWORD *)(v6 + 8);
    goto LABEL_4;
  }
  if ( !v6 )
  {
    goto LABEL_52;
  }
  v8 = (void *)v6;
  if ( (int)SmpGetProcessMuSessionId((void *)v6, &v26) < 0 )
  {
    goto LABEL_52;
  }
  v9 = (unsigned int)v26;
LABEL_5:
  v10 = 0;
  if ( (*(_BYTE *)a2 & 8) != 0 )
  {
    v11 = *((_QWORD *)a2 + 4);
    v10 = **(_DWORD **)(v11 + 16) == 2;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (__int128 *)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 152) )
  {
    v12 = 0LL;
  }
  Session = SmpSbCreateSession(v9, v8, (__int128 *)(a1 + 48), a4, v12);
  v14 = Session;
  if ( v10 && Session >= 0 )
  {
    v15 = 0LL;
    memset_0(&SendMessageW, 0, 0x148uLL);
    v16 = *(_DWORD *)(a1 + 120);
    if ( v16 == 1 )
    {
LABEL_12:
      v17 = (_DWORD *)SmpCoreProcessIds;
      v28[0] = v15;
      if ( v9 == *(_DWORD *)SmpCoreProcessIds )
      {
        if ( *(_DWORD *)(a1 + 120) == 1 )
        {
          SmpCoreSubsysProcess[0] = (HANDLE)-1LL;
        }
        else
        {
          SmpCoreSubsysProcess[0] = *((HANDLE *)v15 + 4);
        }
      }
      v18 = *(volatile signed __int32 **)(a1 + 72);
      v28[1] = v18;
      if ( *(_QWORD *)(v11 + 72) != SmpUniqueProcessId )
      {
        if ( !v15 || (unsigned int)(*((_DWORD *)v15 + 6) - 2) > 1 )
        {
          v14 = -1073741823;
          SmLogFailureInt("SmpExecPgm", 297, v9, 0LL, -1073741823);
          goto LABEL_22;
        }
        if ( (*(_BYTE *)v11 & 1) != 0
          || (_m_prefetchw((const void *)v11), (_InterlockedOr((volatile signed __int32 *)v11, 1u) & 1) != 0) )
        {
          v14 = -1073741823;
          goto LABEL_33;
        }
        v23 = *(_DWORD *)(v11 + 12);
        v24 = *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)(v11 + 80);
        *(_OWORD *)&SendMessageW.u1.s1.DataLength = *(_OWORD *)(v11 + 64);
        v25 = *(_QWORD *)(v11 + 96);
        v33 = v18;
        SendMessageW.ClientViewSize = v25;
        *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)((char *)&SendMessageW.8 + 8) = v24;
        v30 = v23;
        v31 = 0;
        v32 = v9;
        v34 = *((_QWORD *)v15 + 6);
        NtAlpcSendWaitReceivePort(SmpApiConnectionPort, 0x10000u, &SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
        v17 = (_DWORD *)SmpCoreProcessIds;
      }
      if ( v9 != -1 )
      {
        for ( i = 0LL; (unsigned int)i < SmpNumberInitialSessions; i = (unsigned int)(i + 1) )
        {
          if ( v9 == v17[10 * i] )
          {
            if ( (_DWORD)i != -1 )
            {
              SmpSetCoreProcessIds(v9, v28, 0LL);
              v17 = (_DWORD *)SmpCoreProcessIds;
            }
            break;
          }
        }
      }
      if ( v9 != *v17 )
      {
LABEL_22:
        if ( !v15 )
        {
          return v14;
        }
LABEL_33:
        SmpDereferenceKnownSubSys(v15);
      }
    }
    else
    {
      v28[0] = (volatile signed __int32 *)v9;
      v27[0] = 1LL;
      v26 = 0LL;
      v21 = SmpKnownSubSysTable + 24LL * (v9 & 0x1F);
      v27[1] = v21;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v21 + 16));
      for ( j = *(_QWORD **)v21; j != (_QWORD *)v21; j = (_QWORD *)*j )
      {
        if ( *((_DWORD *)j - 2) == v9 )
        {
          v15 = (volatile signed __int32 *)(j - 9);
          if ( *((_DWORD *)j - 12) != v16 )
          {
            v15 = v26;
          }
          if ( v15 )
          {
            _InterlockedIncrement(v15);
            SmpUnlockKnownSubSysList((__int64)v27);
            goto LABEL_12;
          }
          v26 = 0LL;
        }
        else
        {
          v15 = v26;
        }
      }
      SmpUnlockKnownSubSysList((__int64)v27);
      if ( v15 )
      {
        goto LABEL_12;
      }
      memset_0(v35, 0, sizeof(v35));
      v37 = 0LL;
      v38 = 0LL;
      v36 = v28[0];
      SmpInternalLogFailure("SmpExecPgm", 242, v14, (__int64)v35);
    }
  }
  return v14;
}
