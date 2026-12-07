/*
 * XREFs of ?ndisOidPreIovVfSerialNumber@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovVfSerialNumber(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  unsigned __int8 v3; // bl
  __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // eax
  _DWORD *v7; // rdx
  _DWORD *v9; // rcx
  char v10[8]; // [rsp+30h] [rbp-A8h]
  __int128 v11; // [rsp+40h] [rbp-98h]
  __int128 v12; // [rsp+60h] [rbp-78h]
  __int64 v13; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = 0;
  v4 = ndisCaptureIovOidContext((__int64)&v13, a1);
  v11 = *(_OWORD *)v4;
  v12 = *(_OWORD *)(v4 + 32);
  v5 = *(_QWORD *)(v4 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x58u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v5,
      v1);
  }
  v6 = *(_DWORD *)(v1 + 4);
  if ( v6 && v6 != 2 )
  {
    v7 = (_DWORD *)((char *)a1 + 40);
LABEL_6:
    *v7 = -1073741637;
LABEL_7:
    v3 = 1;
    goto LABEL_8;
  }
  v7 = (_DWORD *)((char *)a1 + 40);
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 8u )
  {
    *(_DWORD *)(v1 + 56) = 8;
    *v7 = -1073676268;
    goto LABEL_7;
  }
  if ( (_BYTE)v11 )
  {
    if ( *((_QWORD *)&v12 + 1) && (*(_BYTE *)(*((_QWORD *)&v12 + 1) + 8LL) & 5) == 5 && *(_QWORD *)(v5 + 4872) )
    {
      v9 = *(_DWORD **)(v1 + 40);
      *v9 = 524672;
      v9[1] = *(_DWORD *)(v5 + 4880);
      *(_DWORD *)(v1 + 52) = 8;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_8:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v3;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x59u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v5,
      *(_QWORD *)v10,
      *v7);
  }
  return v3;
}
