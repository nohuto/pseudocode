/*
 * XREFs of ?ndisOidPreIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreIovAllocateVF(struct _NDIS_REQ_TRACKER *a1)
{
  _DWORD *v1; // rsi
  _OWORD *v3; // rax
  unsigned __int8 VF; // bl
  int v5; // edx
  char v7[8]; // [rsp+38h] [rbp-A0h]
  char v8[4]; // [rsp+40h] [rbp-98h]
  struct _NDIS_MINIPORT_BLOCK *v9[2]; // [rsp+50h] [rbp-88h]
  __int128 v10; // [rsp+60h] [rbp-78h]
  __int128 v11; // [rsp+70h] [rbp-68h]
  __int64 v12; // [rsp+90h] [rbp-48h] BYREF

  v1 = (_DWORD *)*((_QWORD *)a1 + 4);
  v3 = (_OWORD *)ndisCaptureIovOidContext((__int64)&v12, a1);
  *(_OWORD *)v9 = *v3;
  v10 = v3[1];
  v11 = v3[2];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x24u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      v1);
  }
  if ( v1[1] != 12 )
  {
    goto LABEL_14;
  }
  VF = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( v1[12] >= 0x660u )
  {
    if ( v1[13] < 0x660u )
    {
      v5 = -1073676266;
      goto LABEL_8;
    }
    if ( !LOBYTE(v9[0]) )
    {
      goto LABEL_16;
    }
    if ( *((_QWORD *)&v11 + 1) && *((_QWORD *)&v10 + 1) && (*(_BYTE *)(*((_QWORD *)&v11 + 1) + 8LL) & 3) == 3 )
    {
      VF = ndisIovAllocateVF(a1, v9[1]);
      goto LABEL_16;
    }
LABEL_14:
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_15;
  }
  v5 = -1073676268;
LABEL_8:
  v1[17] = 1632;
  *((_DWORD *)a1 + 10) = v5;
LABEL_15:
  VF = 1;
LABEL_16:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = *((_DWORD *)a1 + 10);
    *(_DWORD *)v7 = VF;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x25u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      *(_QWORD *)v7,
      *(_DWORD *)v8);
  }
  return VF;
}
