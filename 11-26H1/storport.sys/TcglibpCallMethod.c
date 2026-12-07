/*
 * XREFs of TcglibpCallMethod
 * Callers:
 *     TcglibpActivateLockingSp
 *     TcglibpAssignNamespaceLocking
 *     TcglibpAuthenticateSession
 *     TcglibpDeassignNamespaceLocking
 *     TcglibpEraseBand
 *     TcglibpGetBandMetadata
 *     TcglibpGetLockingObjectInfo
 *     TcglibpGetSecretProtection
 *     TcglibpGetTableColumns
 *     TcglibpGetTPerProperties
 *     TcglibpOpenSession
 *     TcglibpRevertLockingSp
 *     TcglibpSetACEBooleanExpr
 *     TcglibpSetBandMetadata
 *     TcglibpSetMaxPacketSizes
 *     TcglibpSetTableColumns
 * Callees:
 *     _guard_dispatch_icall
 *     GenCallMethodBegin
 *     GenCallMethodEnd
 *     GenTCGHeaders
 *     InitTcgParser
 *     ParseTcgMethodData
 *     ParseTcgReceivedPayload
 *     TcglibEalGetCommandPayload
 *     TcglibEalLogError
 *     TcglibpExecuteCommand
 *     TcglibpReinitRequestResources
 */

__int64 __fastcall TcglibpCallMethod(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64 *, __int64),
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 (__fastcall *a9)(__int64, __int64, __int64, __int64),
        __int64 a10)
{
  int *v10; // r12
  unsigned __int64 v12; // rax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // r8d
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  const char *v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  const char *v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  unsigned __int64 v30; // [rsp+30h] [rbp-20h]
  unsigned __int64 v31; // [rsp+38h] [rbp-18h]
  __int64 v32; // [rsp+40h] [rbp-10h] BYREF
  int v33; // [rsp+48h] [rbp-8h]
  unsigned int v34; // [rsp+4Ch] [rbp-4h]
  __int64 v35; // [rsp+90h] [rbp+40h] BYREF
  __int64 v36; // [rsp+98h] [rbp+48h] BYREF

  v10 = *(int **)a1;
  v12 = *(_QWORD *)(a2 + 48);
  v31 = *(_QWORD *)(a2 + 40);
  v36 = 0LL;
  LODWORD(v35) = 0;
  v30 = v12;
  TcglibEalGetCommandPayload(v10, v31, &v36, &v35);
  v34 = 0;
  v32 = v36 + 56;
  v33 = v35 - 56;
  LODWORD(v16) = GenCallMethodBegin((__int64)&v32, a3, a4);
  if ( (int)v16 >= 0 )
  {
    if ( !a5 || (LODWORD(v16) = a5(a1, a2, &v32, a6), (int)v16 >= 0) )
    {
      LODWORD(v16) = GenCallMethodEnd((__int64)&v32);
      if ( (int)v16 >= 0 )
      {
        v17 = 0;
        v18 = 0;
        if ( a3 != 255 )
        {
          v17 = *(_DWORD *)(a2 + 8);
          v18 = *(_DWORD *)(a2 + 4);
        }
        LODWORD(v16) = GenTCGHeaders(v36, v35, a2, v34, v17, v18);
        if ( (int)v16 >= 0 )
        {
          v20 = TcglibpExecuteCommand(v10, v31, v19, 0);
          v16 = v20;
          if ( v20 < 0 )
          {
            v22 = "TcglibpCallMethod-SEND failed";
LABEL_12:
            TcglibEalLogError(*(int **)a1, v22, a3, a4, v16, 0LL);
            goto LABEL_23;
          }
          v23 = TcglibpExecuteCommand(v10, v30, v21, 1);
          v16 = v23;
          if ( v23 < 0 )
          {
            v22 = "TcglibpCallMethod-RECV failed";
            goto LABEL_12;
          }
          TcglibEalGetCommandPayload(v10, v30, &v36, &v35);
          if ( !(unsigned int)InitTcgParser(a1, v36, v35) )
          {
            v35 = 0LL;
            v24 = ParseTcgReceivedPayload(a1);
            v16 = v24;
            if ( v24 < 0 )
            {
              v25 = *(unsigned __int8 *)(a1 + 88);
              v26 = "ParseTcgReceivedPayload failed";
              v27 = v16;
            }
            else
            {
              LODWORD(v25) = ParseTcgMethodData(a1, a7, a8, &v35);
              LODWORD(v16) = v25;
              if ( (int)v25 >= 0 )
              {
                if ( a9 )
                {
                  v28 = a9(a1, a2, v35, a10);
                  LODWORD(v16) = v28;
                  if ( v28 < 0 )
                  {
                    TcglibEalLogError(*(int **)a1, "TcglibpCallMethod-Parsing data failed", a3, a4, v28, 0LL);
                  }
                }
                goto LABEL_22;
              }
              v26 = "ParseTcgMethodData failed";
              v25 = (int)v25;
              v27 = 0LL;
            }
            TcglibEalLogError(*(int **)a1, v26, a3, a4, v25, v27);
          }
LABEL_22:
          _InterlockedExchange((volatile __int32 *)(a1 + 52), 0);
        }
      }
    }
  }
LABEL_23:
  TcglibpReinitRequestResources(v10, v31, v30);
  return (unsigned int)v16;
}
