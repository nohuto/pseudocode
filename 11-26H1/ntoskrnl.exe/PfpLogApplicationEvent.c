/*
 * XREFs of PfpLogApplicationEvent
 * Callers:
 *     PfCalculateProcessHash
 *     PfProcessExitNotification
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MmGetDirectoryFrameFromProcess
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsGetSessionId
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PfpLogApplicationEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v5; // r8
  __int64 v6; // rsi
  unsigned int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 DirectoryFrameFromProcess; // rax
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 SessionId; // r8
  int v18; // edx
  unsigned int v19; // r14d
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  unsigned __int16 v32; // [rsp+7Ch] [rbp-84h]
  _WORD v33[989]; // [rsp+7Eh] [rbp-82h] BYREF
  __int64 v34; // [rsp+838h] [rbp+738h]

  v3 = *(_QWORD *)(a1 + 1880);
  if ( PsReferencePartitionSafe(v3, a2, a3, a2) )
  {
    if ( v3 )
    {
      v6 = *(_QWORD *)(v3 + 32);
      if ( v6 )
      {
        if ( *(_DWORD *)(v6 + 600) < *(_DWORD *)(v6 + 604) )
        {
          v9 = *(_QWORD *)(a1 + 504);
          v34 = 0LL;
          if ( v5 )
          {
            v18 = 14;
            v21 = *(_QWORD *)(a1 + 464) ^ v9;
            v22 = *(unsigned int *)(a1 + 464);
            v24 = v22;
            v19 = 24;
            v20 = *(_DWORD *)(a1 + 900);
            v23 = v21 & 0x1FFFFFFFFFFFFFFFLL;
          }
          else
          {
            HIDWORD(v22) = 0;
            v31 = 0;
            v10 = *(_QWORD *)(a1 + 464) ^ v9;
            v33[0] = 0;
            v30 = *(unsigned int *)(a1 + 464);
            v27 = v30;
            v11 = *(_DWORD *)(a1 + 900);
            v28 = v10 & 0x1FFFFFFFFFFFFFFFLL;
            v26 = v11;
            DirectoryFrameFromProcess = MmGetDirectoryFrameFromProcess(a1);
            v14 = *v13;
            v15 = 1984;
            v29 = DirectoryFrameFromProcess;
            if ( (unsigned __int16)v14 <= 0x7C0u )
            {
              v15 = v14;
            }
            v16 = v14 + *((_QWORD *)v13 + 1);
            v32 = v15 >> 1;
            memmove(v33, (const void *)(v16 - v15), v15);
            v33[v32] = 0;
            LODWORD(v22) = PsGetSessionId(a1);
            SessionId = (unsigned int)PsGetSessionId(a1);
            v18 = 1;
            v19 = v15 + 64;
            v24 = (int)PsIdleProcess;
            v20 = HIDWORD(PsIdleProcess);
            v23 = SessionId;
          }
          v25 = v20;
          v7 = PfLogEvent(
                 v6,
                 v18,
                 dword_140E6746C
               + (unsigned int)((((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                               + ((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
                 &v22,
                 v19);
          goto LABEL_5;
        }
      }
    }
  }
  else
  {
    v3 = 0LL;
  }
  v7 = -1073741637;
  if ( v3 )
  {
LABEL_5:
    PsDereferencePartition(v3, 1951426128LL);
  }
  return v7;
}
