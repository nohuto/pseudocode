/*
 * XREFs of FsRtlpReleaseIrpsWaitingForRH
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpOplockKeysEqual
 *     FsRtlpRemoveAndCompleteWaitingIrp
 */

void __fastcall FsRtlpReleaseIrpsWaitingForRH(__int64 a1)
{
  int v2; // r12d
  int v3; // ecx
  int v4; // r14d
  int v5; // r13d
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD **v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // rdx
  int v12; // [rsp+30h] [rbp-A9h] BYREF
  int v13; // [rsp+34h] [rbp-A5h] BYREF
  _QWORD **v14; // [rsp+38h] [rbp-A1h] BYREF
  int v15; // [rsp+40h] [rbp-99h] BYREF
  PVOID P; // [rsp+48h] [rbp-91h] BYREF
  __int64 v17; // [rsp+50h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+60h] [rbp-79h] BYREF
  int *v19; // [rsp+80h] [rbp-59h]
  __int64 v20; // [rsp+88h] [rbp-51h]
  int *v21; // [rsp+90h] [rbp-49h]
  __int64 v22; // [rsp+98h] [rbp-41h]
  int *v23; // [rsp+A0h] [rbp-39h]
  __int64 v24; // [rsp+A8h] [rbp-31h]
  PVOID *p_P; // [rsp+B0h] [rbp-29h]
  __int64 v26; // [rsp+B8h] [rbp-21h]
  __int64 *v27; // [rsp+C0h] [rbp-19h]
  __int64 v28; // [rsp+C8h] [rbp-11h]
  _QWORD *v29; // [rsp+D0h] [rbp-9h]
  __int64 v30; // [rsp+D8h] [rbp-1h]

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v14 = (_QWORD **)a1;
    v19 = (int *)&v14;
    v13 = *(_DWORD *)(a1 + 144);
    v20 = 8LL;
    v21 = &v13;
    v22 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046A93, 0LL, 0LL, 4u, v18);
    v3 = 0;
  }
  v6 = *(_QWORD **)(a1 + 88);
  if ( v6 != (_QWORD *)(a1 + 88) )
  {
    v7 = (_QWORD *)(a1 + 72);
    while ( 1 )
    {
      ++v3;
      P = v6;
      v12 = v3;
      if ( (_QWORD *)*v7 == v7 && (*(_DWORD *)(a1 + 144) & 0x10000) == 0 )
      {
        break;
      }
      if ( !*((_BYTE *)v6 + 52) )
      {
        v9 = (_QWORD **)(((*(_DWORD *)(a1 + 144) & 0x10000) != 0 ? 0x30 : 0) + a1 + 72);
        v14 = v9;
        v10 = *v9;
        while ( v10 != v9 )
        {
          v11 = v10 - 7;
          if ( (*(_DWORD *)(a1 + 144) & 0x10000) == 0 )
          {
            v11 = v10;
          }
          if ( !FsRtlpOplockKeysEqual((struct _FILE_OBJECT *)v6[7], (struct _FILE_OBJECT *)v11[3], 0) )
          {
            ++v2;
            ++v5;
            goto LABEL_18;
          }
          v10 = (_QWORD *)*v10;
          v9 = v14;
        }
        v8 = P;
        goto LABEL_17;
      }
LABEL_19:
      v6 = (_QWORD *)*v6;
      v7 = (_QWORD *)(a1 + 72);
      if ( v6 == (_QWORD *)(a1 + 88) )
      {
        goto LABEL_20;
      }
    }
    v8 = v6;
LABEL_17:
    v6 = (_QWORD *)v6[1];
    FsRtlpRemoveAndCompleteWaitingIrp(v8);
    ++v4;
LABEL_18:
    v3 = v12;
    goto LABEL_19;
  }
LABEL_20:
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v13 = v3;
    v28 = 8LL;
    v19 = &v13;
    v20 = 4LL;
    v21 = &v12;
    v12 = v2;
    v23 = &v15;
    v22 = 4LL;
    p_P = &P;
    v27 = &v17;
    LODWORD(v14) = *(_DWORD *)(a1 + 144);
    v29 = &v14;
    v15 = v4;
    v24 = 4LL;
    LODWORD(P) = v5;
    v26 = 4LL;
    v17 = a1;
    v30 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046BE9, 0LL, 0LL, 8u, v18);
  }
}
