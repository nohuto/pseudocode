/*
 * XREFs of ?ndisOidPreIovCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovCaps(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  unsigned __int8 v4; // di
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  char v11[8]; // [rsp+30h] [rbp-A8h]
  char v12[4]; // [rsp+38h] [rbp-A0h]
  __int128 v13; // [rsp+40h] [rbp-98h]
  __int128 v14; // [rsp+60h] [rbp-78h]
  __int64 v15; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v4 = 0;
  v5 = ndisCaptureIovOidContext((__int64)&v15, a1);
  v13 = *(_OWORD *)v5;
  v14 = *(_OWORD *)(v5 + 32);
  v6 = *(_QWORD *)(v5 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x19u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v6,
      v1);
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) >= 0xCu )
  {
    v7 = *(_DWORD *)(v1 + 4);
    if ( v7 != 2 && v7 )
    {
      goto LABEL_7;
    }
    if ( !(_BYTE)v13 )
    {
      goto LABEL_14;
    }
    v8 = *(_DWORD *)(v1 + 32) == 66121 ? v14 : *((_QWORD *)&v14 + 1);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v1 + 40);
      *(_QWORD *)v9 = *(_QWORD *)v8;
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(v8 + 8);
      *(_DWORD *)(v1 + 52) = 12;
    }
    else
    {
LABEL_7:
      v2 = -1073741637;
    }
  }
  else
  {
    *(_DWORD *)(v1 + 56) = 12;
    v2 = -1073676268;
  }
  *((_DWORD *)a1 + 10) = v2;
  v4 = 1;
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v2;
    *(_DWORD *)v11 = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x1Au,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v6,
      *(_QWORD *)v11,
      *(_DWORD *)v12);
  }
  return v4;
}
