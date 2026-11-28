/*
 * XREFs of IPSecAttemptOffload @ 0x1402711D4
 * Callers:
 *     IPsecStartOffloadWorker @ 0x14019C0D0 (IPsecStartOffloadWorker.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x140131FA0 (IPSecReleaseLockItomIf.c)
 *     IPSecConfirmAndSetOffloadState @ 0x140271484 (IPSecConfirmAndSetOffloadState.c)
 *     IPsecStartOffloadHeurestics @ 0x14027245C (IPsecStartOffloadHeurestics.c)
 *     IPSecCanOffloadV1 @ 0x140274394 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140274670 (IPSecCanOffloadV2.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 */

__int64 __fastcall IPSecAttemptOffload(__int64 a1, __int64 a2)
{
  char v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  char v9; // si
  bool v10; // zf
  char CanOffloadV1; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+48h] BYREF

  v15 = 0LL;
  v18 = 0;
  v3 = 0;
  v17 = 0;
  memset(&v16, 0, sizeof(v16));
  v4 = IPSecFindAndRefUpInterface(a2, a2, &v15);
  v6 = v15;
  v7 = v4;
  if ( v4 )
    goto LABEL_20;
  IPSecAcquireLockItomIf(v15, &v16);
  if ( (*(_DWORD *)(a1 + 504) & 0x40000000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 184) <= 1u
      || (*(_DWORD *)(v6 + 80) != 1 ? (v10 = *(_BYTE *)(v6 + 97) == 0) : (v10 = *(_DWORD *)(v6 + 92) == 0), !v10) )
    {
      v8 = (unsigned int)(*(_DWORD *)(v6 + 80) - 1);
      if ( *(_DWORD *)(v6 + 80) == 1 )
      {
        CanOffloadV1 = IPSecCanOffloadV1(a1, v6, &v18);
LABEL_13:
        v9 = CanOffloadV1;
        if ( v3 )
          IPsecStartOffloadHeurestics(v6);
        goto LABEL_15;
      }
      if ( *(_DWORD *)(v6 + 80) == 2 )
      {
        CanOffloadV1 = IPSecCanOffloadV2(a1, v6, &v18, &v17);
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
    v7 = IPSecPlumbSa(a1, v6, v18);
  }
  else
  {
    v13 = 3LL;
    if ( !v3 )
      v13 = 4LL;
    IPSecConfirmAndSetOffloadState(a1, v12, v13, v6 + 48);
  }
LABEL_20:
  if ( v6 )
    IPSecDeRefItomIf(v5, (__int64)&v15);
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecAttemptOffload", 731);
  return v7;
}
