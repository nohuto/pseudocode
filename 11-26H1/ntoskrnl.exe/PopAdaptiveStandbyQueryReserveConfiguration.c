/*
 * XREFs of PopAdaptiveStandbyQueryReserveConfiguration
 * Callers:
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbySessionStart
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetActivityIdThread
 *     memset_0
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopAdaptiveStandbyQueryReserveConfiguration(__int64 a1)
{
  __int64 result; // rax
  LPCGUID ActivityIdThread; // rax
  bool v4; // zf
  __int64 v5; // rcx
  int v6; // edi
  LPCGUID v7; // rax
  __int64 v8; // [rsp+28h] [rbp-91h]
  int v9; // [rsp+40h] [rbp-79h] BYREF
  int v10; // [rsp+44h] [rbp-75h] BYREF
  __int64 v11; // [rsp+48h] [rbp-71h] BYREF
  __int64 v12; // [rsp+50h] [rbp-69h] BYREF
  __int128 v13; // [rsp+58h] [rbp-61h] BYREF
  __int128 v14; // [rsp+68h] [rbp-51h]
  __int128 v15; // [rsp+78h] [rbp-41h]
  __int64 v16; // [rsp+88h] [rbp-31h]
  int Src; // [rsp+90h] [rbp-29h] BYREF
  __int64 v18; // [rsp+98h] [rbp-21h]
  __int64 *v19; // [rsp+B0h] [rbp-9h]
  __int64 v20; // [rsp+B8h] [rbp-1h]
  __int64 *v21; // [rsp+C0h] [rbp+7h]
  __int64 v22; // [rsp+C8h] [rbp+Fh]
  __int64 *v23; // [rsp+D0h] [rbp+17h]
  __int64 v24; // [rsp+D8h] [rbp+1Fh]

  v9 = 0;
  v16 = 0LL;
  result = *(_QWORD *)(a1 + 208);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( result )
  {
    if ( (unsigned int)dword_140E081F8 > 5 )
    {
      v11 = result;
      v19 = &v11;
      v20 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, byte_140051D51, ActivityIdThread, 0LL, 3, &Src);
    }
    v4 = *(_BYTE *)(a1 + 120) == 0;
    result = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 112) = 0;
    if ( v4 )
    {
      v5 = *(_QWORD *)(a1 + 560);
      if ( !v5 )
      {
        goto LABEL_9;
      }
      v16 = 0LL;
      *((_QWORD *)&v14 + 1) = 0LL;
      *(_QWORD *)&v14 = L"Reserve Configuration Update";
      LODWORD(v8) = 0;
      v15 = 0LL;
      v13 = 0x12C00000001uLL;
      result = Pdcv2ActivationClientActivate(
                 v5,
                 (__int64)&v13,
                 0LL,
                 1LL,
                 (__int64)L"AdaptiveStandby",
                 v8,
                 a1 + 128,
                 (__int64)&v9);
      v6 = result;
      if ( (unsigned int)dword_140E081F8 > 5 )
      {
        v10 = result;
        v19 = (__int64 *)&v10;
        v21 = &v11;
        v12 = *(_QWORD *)(a1 + 128);
        v23 = &v12;
        v20 = 4LL;
        LODWORD(v11) = v9;
        v22 = 4LL;
        v24 = 8LL;
        v7 = IoGetActivityIdThread();
        result = tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, &dword_140051CDC, v7, 0LL, 5, &Src);
      }
      if ( v6 >= 0 )
      {
LABEL_9:
        *(_BYTE *)(a1 + 120) = 1;
        memset_0(&Src, 0, 0x48uLL);
        v18 = *(_QWORD *)(a1 + 208);
        Src = 20;
        return PopUmpoSendPowerMessage(&Src, 0x48uLL);
      }
    }
  }
  return result;
}
