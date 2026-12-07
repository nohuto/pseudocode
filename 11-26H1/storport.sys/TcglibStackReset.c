/*
 * XREFs of TcglibStackReset
 * Callers:
 *     TcglibpCheckError
 *     TcglibpGetCapabilities
 *     TcglibpOpenSessionWithRetry
 * Callees:
 *     TcglibEalExecuteCommandSync
 *     TcglibEalGetCommandPayload
 *     TcglibEalLogCommand
 *     TcglibEalReuseCommand
 *     TcglibpAllocateRequestResources
 *     TcglibpExecuteCommand
 *     TcglibpReleaseRequestResources
 *     TcglibReverseBytes
 */

__int64 __fastcall TcglibStackReset(_DWORD **a1, __int64 a2)
{
  int *v2; // rsi
  int v5; // r12d
  __int16 v6; // r8
  int v7; // ebx
  __int16 v8; // ax
  _WORD *v9; // rbx
  int v10; // edx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rbx
  _WORD *v18; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+38h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int64 v22; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+60h] BYREF

  v2 = *a1;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v5 = 4;
  v23 = 0LL;
  TcglibpReleaseRequestResources(v2, (__int64 *)(a2 + 40), (__int64 *)(a2 + 48));
  v6 = *(_WORD *)(a2 + 24);
  if ( !v6 )
  {
    v6 = *((_WORD *)a1 + 14);
    *(_WORD *)(a2 + 24) = v6;
  }
  v7 = TcglibpAllocateRequestResources(*a1, 2, v6, 512, (__int64 *)&v22, &v23);
  if ( v7 >= 0 )
  {
    TcglibEalGetCommandPayload(v2, v22, &v18, &v21);
    if ( v21 >= 8 )
    {
      LOWORD(v20) = *(_WORD *)(a2 + 24);
      TcglibReverseBytes((char *)&v20, 2u);
      v8 = v20;
      v9 = v18;
      v20 = v10;
      *v18 = v8;
      TcglibReverseBytes((char *)&v20, 4u);
      v11 = v22;
      *((_DWORD *)v9 + 1) = v20;
      v7 = TcglibpExecuteCommand(v2, v11, v12, 0);
    }
    else
    {
      v7 = -1073741789;
    }
  }
  if ( v7 >= 0 )
  {
    v13 = v23;
    while ( 1 )
    {
      TcglibEalLogCommand(v2, "ResetStack", 0, 0, 0LL, 0LL);
      v7 = TcglibEalExecuteCommandSync((__int64)v2, v13, v14);
      if ( v7 < 0 )
      {
        break;
      }
      TcglibEalGetCommandPayload(v2, v13, &v19, &v21);
      if ( v21 < 0x10 )
      {
        goto LABEL_19;
      }
      v15 = v19;
      v20 = *(_DWORD *)(v19 + 4);
      TcglibReverseBytes((char *)&v20, 4u);
      if ( v20 != 2 )
      {
        goto LABEL_19;
      }
      LOWORD(v20) = *(_WORD *)(v15 + 10);
      TcglibReverseBytes((char *)&v20, 2u);
      if ( (_WORD)v20 == 4 )
      {
        v20 = *(_DWORD *)(v15 + 12);
        TcglibReverseBytes((char *)&v20, 4u);
        if ( !v20 )
        {
          v7 = 0;
LABEL_18:
          _InterlockedExchange((volatile __int32 *)a1 + 2, 0);
          break;
        }
LABEL_19:
        v7 = -1073741435;
        break;
      }
      if ( (_WORD)v20 )
      {
        goto LABEL_19;
      }
      v7 = 259;
      TcglibEalReuseCommand(v2, v13);
      if ( !v5-- )
      {
        goto LABEL_18;
      }
    }
  }
  TcglibpReleaseRequestResources(v2, (__int64 *)&v22, &v23);
  return (unsigned int)v7;
}
