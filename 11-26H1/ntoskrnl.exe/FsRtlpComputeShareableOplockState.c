/*
 * XREFs of FsRtlpComputeShareableOplockState
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckUpperOplock
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall FsRtlpComputeShareableOplockState(__int64 a1)
{
  char v1; // r15
  _QWORD *v3; // rdi
  _QWORD *v4; // r9
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  int v7; // r14d
  _QWORD *v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  bool v11; // zf
  int v12; // eax
  _QWORD *v13; // r8
  NTSTATUS result; // eax
  _QWORD *v15; // rdx
  char v16; // r10
  char v17; // r8
  int v18; // r8d
  _QWORD *i; // rdi
  int v20; // esi
  int v21; // eax
  int v22; // [rsp+30h] [rbp-69h] BYREF
  __int64 v23; // [rsp+38h] [rbp-61h] BYREF
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v26[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  int *v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+88h] [rbp-11h]
  __int64 *v31; // [rsp+90h] [rbp-9h]
  __int64 v32; // [rsp+98h] [rbp-1h]
  __int64 *v33; // [rsp+A0h] [rbp+7h]
  __int64 v34; // [rsp+A8h] [rbp+Fh]

  v1 = 0;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v23 = a1;
    v27 = &v23;
    v22 = *(_DWORD *)(a1 + 144);
    v28 = 8LL;
    v29 = &v22;
    v30 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_14005DB00, 0LL, 0LL, 4u, v26);
  }
  v3 = (_QWORD *)(a1 + 40);
  v4 = *(_QWORD **)(a1 + 40);
  v5 = (_QWORD *)(a1 + 56);
  v6 = *(_QWORD **)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 144) & 0x1010000;
  if ( v4 == (_QWORD *)(a1 + 40) )
  {
    if ( v6 == v5 )
    {
      v8 = (_QWORD *)(a1 + 72);
      if ( (_QWORD *)*v8 == v8 )
      {
        v9 = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
        goto LABEL_10;
      }
    }
    v5 = (_QWORD *)(a1 + 56);
    v10 = (_QWORD *)(a1 + 56);
    v8 = (_QWORD *)(a1 + 72);
LABEL_8:
    v11 = *v10 == (_QWORD)v10;
    v12 = *(_DWORD *)(a1 + 144);
    if ( v11 )
    {
      v18 = 0;
      *(_DWORD *)(a1 + 144) = v12 & 0x8000020 | 0x3000;
      for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
      {
        if ( i == v8 )
        {
          goto LABEL_11;
        }
        v20 = *((_DWORD *)i + 12);
        if ( (v20 & 0x8000000) != 0 )
        {
          v1 = 1;
        }
        if ( v18 && (v20 & 0xF00000) != v18 )
        {
          break;
        }
        v18 = v20 & 0xF00000;
        *(_DWORD *)(a1 + 144) |= v20 & 0xF00000;
      }
      v12 = *(_DWORD *)(a1 + 144);
    }
    v9 = v12 & 0x8000020 | 0x3000;
    goto LABEL_10;
  }
  if ( v6 != v5 || (v8 = (_QWORD *)(a1 + 72), v10 = (_QWORD *)(a1 + 56), (_QWORD *)*v8 != v8) )
  {
    v8 = (_QWORD *)(a1 + 72);
    v9 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0xB000;
    goto LABEL_10;
  }
  if ( v4 == v3 )
  {
    goto LABEL_8;
  }
  v16 = 0;
  v17 = 0;
  do
  {
    if ( *(_DWORD *)(v4[2] + 24LL) == 590400 )
    {
      v16 = 1;
    }
    else
    {
      v17 = 1;
      if ( !v16 )
      {
        goto LABEL_43;
      }
    }
    if ( v17 )
    {
      goto LABEL_46;
    }
LABEL_43:
    v4 = (_QWORD *)*v4;
  }
  while ( v4 != v3 );
  if ( v16 && v17 )
  {
LABEL_46:
    v9 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x1010;
    goto LABEL_10;
  }
  v21 = *(_DWORD *)(a1 + 144) & 0x8000020;
  if ( v16 )
  {
    v9 = v21 | 0x1000;
  }
  else
  {
    v9 = v21 | 0x10;
  }
LABEL_10:
  *(_DWORD *)(a1 + 144) = v9;
LABEL_11:
  *(_DWORD *)(a1 + 144) |= v7;
  if ( v1 )
  {
LABEL_16:
    result = *(_DWORD *)(a1 + 144) | 0x8000000;
  }
  else
  {
    v13 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 != v5 )
    {
      while ( (v13[6] & 0x8000000) == 0 )
      {
        v13 = (_QWORD *)*v13;
        if ( v13 == v5 )
        {
          goto LABEL_22;
        }
      }
      goto LABEL_16;
    }
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
LABEL_22:
      v15 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 != v8 )
      {
        while ( v15 != v8 )
        {
          if ( (v15[6] & 0x8000000) != 0 )
          {
            goto LABEL_16;
          }
          v15 = (_QWORD *)*v15;
        }
      }
    }
    result = *(_DWORD *)(a1 + 144) & 0xF7FFFFFF;
  }
  *(_DWORD *)(a1 + 144) = result;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v23 = a1;
    v27 = &v23;
    v22 = *(_DWORD *)(a1 + 144);
    v28 = 8LL;
    v29 = &v22;
    v24 = *(_QWORD *)(a1 + 88);
    v31 = &v24;
    v25 = *(_QWORD *)(a1 + 96);
    v33 = &v25;
    v30 = 4LL;
    v32 = 8LL;
    v34 = 8LL;
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_140E06B20,
             (unsigned __int8 *)byte_14005DB51,
             0LL,
             0LL,
             6u,
             v26);
  }
  return result;
}
