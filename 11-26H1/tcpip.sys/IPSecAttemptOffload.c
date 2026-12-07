/*
 * XREFs of IPSecAttemptOffload
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecStartOffloadWorker
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecConfirmAndSetOffloadState
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecPlumbSa
 *     IPSecReleaseLockItomIf
 *     IPsecStartOffloadHeurestics
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAttemptOffload(__int64 a1, _QWORD *a2)
{
  char v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  char v9; // si
  bool v10; // zf
  char CanOffloadV1; // al
  __int64 v12; // rdx
  int v13; // r8d
  __int64 *v15; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+48h] BYREF

  v15 = 0LL;
  v18 = 0;
  v3 = 0;
  v17 = 0;
  memset(&v16, 0, sizeof(v16));
  v4 = IPSecFindAndRefUpInterface(a2, (int)a2, &v15);
  v6 = v15;
  v7 = v4;
  if ( v4 )
  {
    goto LABEL_20;
  }
  IPSecAcquireLockItomIf((__int64)v15, &v16);
  if ( (*(_DWORD *)(a1 + 504) & 0x40000000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 184) <= 1u
      || (*((_DWORD *)v6 + 20) != 1 ? (v10 = *((_BYTE *)v6 + 97) == 0) : (v10 = *((_DWORD *)v6 + 23) == 0), !v10) )
    {
      v8 = (unsigned int)(*((_DWORD *)v6 + 20) - 1);
      if ( *((_DWORD *)v6 + 20) == 1 )
      {
        CanOffloadV1 = IPSecCanOffloadV1(a1, (__int64)v6, (int *)&v18);
LABEL_13:
        v9 = CanOffloadV1;
        if ( v3 )
        {
          IPsecStartOffloadHeurestics((__int64)v6);
        }
        goto LABEL_15;
      }
      if ( *((_DWORD *)v6 + 20) == 2 )
      {
        CanOffloadV1 = IPSecCanOffloadV2(a1, (__int64)v6, &v18, &v17);
        v3 = v17;
        goto LABEL_13;
      }
    }
  }
  v9 = 0;
LABEL_15:
  IPSecReleaseLockItomIf(v8, &v16);
  if ( v9 )
  {
    v7 = IPSecPlumbSa((volatile signed __int32 *)a1, (volatile signed __int32 *)v6, v18);
  }
  else
  {
    v13 = 3;
    if ( !v3 )
    {
      v13 = 4;
    }
    IPSecConfirmAndSetOffloadState(a1, v12, v13, v6 + 6);
  }
LABEL_20:
  if ( v6 )
  {
    IPSecDeRefItomIf(v5, (PVOID *)&v15);
  }
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPSecAttemptOffload", 731LL);
  }
  return v7;
}
