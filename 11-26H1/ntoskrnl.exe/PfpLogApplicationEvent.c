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

__int64 __fastcall PfpLogApplicationEvent(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // r8
  __int64 v4; // rsi
  unsigned int v5; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 DirectoryFrameFromProcess; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rdx
  __int64 SessionId; // r8
  int v16; // edx
  unsigned int v17; // r14d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+50h] [rbp-B0h]
  int v23; // [rsp+54h] [rbp-ACh]
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  unsigned __int16 v30; // [rsp+7Ch] [rbp-84h]
  _WORD v31[989]; // [rsp+7Eh] [rbp-82h] BYREF
  __int64 v32; // [rsp+838h] [rbp+738h]

  v1 = *(_QWORD *)(a1 + 1880);
  if ( PsReferencePartitionSafe(v1) )
  {
    if ( v1 )
    {
      v4 = *(_QWORD *)(v1 + 32);
      if ( v4 )
      {
        if ( *(_DWORD *)(v4 + 600) < *(_DWORD *)(v4 + 604) )
        {
          v7 = *(_QWORD *)(a1 + 504);
          v32 = 0LL;
          if ( v3 )
          {
            v16 = 14;
            v19 = *(_QWORD *)(a1 + 464) ^ v7;
            v20 = *(unsigned int *)(a1 + 464);
            v22 = v20;
            v17 = 24;
            v18 = *(_DWORD *)(a1 + 900);
            v21 = v19 & 0x1FFFFFFFFFFFFFFFLL;
          }
          else
          {
            HIDWORD(v20) = 0;
            v29 = 0;
            v8 = *(_QWORD *)(a1 + 464) ^ v7;
            v31[0] = 0;
            v28 = *(unsigned int *)(a1 + 464);
            v25 = v28;
            v9 = *(_DWORD *)(a1 + 900);
            v26 = v8 & 0x1FFFFFFFFFFFFFFFLL;
            v24 = v9;
            DirectoryFrameFromProcess = MmGetDirectoryFrameFromProcess(a1);
            v12 = *v11;
            v13 = 1984;
            v27 = DirectoryFrameFromProcess;
            if ( (unsigned __int16)v12 <= 0x7C0u )
            {
              v13 = v12;
            }
            v14 = v12 + *((_QWORD *)v11 + 1);
            v30 = v13 >> 1;
            memmove(v31, (const void *)(v14 - v13), v13);
            v31[v30] = 0;
            LODWORD(v20) = PsGetSessionId(a1);
            SessionId = (unsigned int)PsGetSessionId(a1);
            v16 = 1;
            v17 = v13 + 64;
            v22 = (int)PsIdleProcess;
            v18 = HIDWORD(PsIdleProcess);
            v21 = SessionId;
          }
          v23 = v18;
          v5 = PfLogEvent(
                 v4,
                 v16,
                 dword_140E6746C
               + (unsigned int)((((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                               + ((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
                 &v20,
                 v17);
          goto LABEL_5;
        }
      }
    }
  }
  else
  {
    v1 = 0LL;
  }
  v5 = -1073741637;
  if ( v1 )
  {
LABEL_5:
    PsDereferencePartition(v1);
  }
  return v5;
}
