/*
 * XREFs of ?ndisOidPreIovReadVFConfigBlock@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovReadVFConfigBlock(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // rbp
  unsigned __int8 v5; // bl
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // r9d
  int v9; // edx
  __int64 v10; // r10
  char v12[8]; // [rsp+30h] [rbp-A8h]
  __int128 v13; // [rsp+40h] [rbp-98h]
  __int64 v14; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = ndisCaptureIovOidContext((__int64)&v14, a1);
  v13 = *(_OWORD *)v3;
  v4 = *(struct _NDIS_MINIPORT_BLOCK **)(v3 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x48u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v4,
      v1);
  }
  if ( *(_DWORD *)(v1 + 4) != 12 )
  {
    goto LABEL_4;
  }
  v5 = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v6 = -1073676268;
LABEL_9:
    *(_DWORD *)(v1 + 68) = 20;
LABEL_10:
    *((_DWORD *)a1 + 10) = v6;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v1 + 52) < 0x14u )
  {
    v6 = -1073676266;
    goto LABEL_9;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 12LL) + *(_DWORD *)(*(_QWORD *)(v1 + 40) + 16LL);
  v8 = v7;
  if ( v7 < 0x14 )
  {
    v8 = 20;
  }
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v6 = -1073676268;
LABEL_17:
    *(_DWORD *)(v1 + 68) = v8;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v1 + 52) < v7 )
  {
    v6 = -1073676266;
    goto LABEL_17;
  }
  if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) != &ndisIntReqGeneric )
  {
LABEL_4:
    *((_DWORD *)a1 + 10) = -1073741637;
LABEL_22:
    v5 = 1;
    goto LABEL_23;
  }
  if ( (_BYTE)v13 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = v9;
    if ( !ndisIovFindVFByVFId(v4, *(_WORD *)(v10 + 4)) )
    {
      *((_DWORD *)a1 + 10) = -1073741811;
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x49u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v4,
      *(_QWORD *)v12,
      *((_DWORD *)a1 + 10));
  }
  return v5;
}
