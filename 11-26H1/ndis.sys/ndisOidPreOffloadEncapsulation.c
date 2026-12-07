/*
 * XREFs of ?ndisOidPreOffloadEncapsulation@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPreQueryOffloadEncapsulation@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPreSetOffloadEncapsulation@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall ndisOidPreOffloadEncapsulation(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbp
  int v5; // eax
  unsigned __int8 OffloadEncapsulation; // al
  unsigned __int8 v7; // di
  char v9[8]; // [rsp+38h] [rbp-30h]
  char v10[4]; // [rsp+40h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = *((_QWORD *)a1 + 3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xAAu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1,
      v4,
      *((_QWORD *)a1 + 4));
  }
  *((_DWORD *)a1 + 10) = -1073741637;
  v5 = *(_DWORD *)(v3 + 4);
  if ( v5 == 1 )
  {
    OffloadEncapsulation = ndisOidPreSetOffloadEncapsulation(a1);
LABEL_5:
    v7 = OffloadEncapsulation;
    goto LABEL_6;
  }
  if ( !v5 || v5 == 2 )
  {
    OffloadEncapsulation = ndisOidPreQueryOffloadEncapsulation(a1);
    goto LABEL_5;
  }
  v7 = 1;
LABEL_6:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *((_DWORD *)a1 + 10);
    *(_DWORD *)v9 = v7;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xABu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1,
      v4,
      *(_QWORD *)v9,
      *(_DWORD *)v10);
  }
  return v7;
}
