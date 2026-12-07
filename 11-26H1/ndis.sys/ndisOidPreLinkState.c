/*
 * XREFs of ?ndisOidPreLinkState@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreLinkState(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // eax
  _DWORD *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  char v10[8]; // [rsp+30h] [rbp-58h]
  char v11[4]; // [rsp+38h] [rbp-50h]
  __int128 v12; // [rsp+40h] [rbp-48h]
  __int128 v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x93u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1,
      *((_QWORD *)a1 + 4));
  }
  v5 = *(_DWORD *)(v4 + 4);
  if ( !v5 || v5 == 2 )
  {
    v6 = (_DWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v4 + 48) < 0x28u )
    {
      *(_DWORD *)(v4 + 56) = 40;
      *v6 = -1073676268;
    }
    else
    {
      HIDWORD(v12) = 0;
      LODWORD(v12) = 2621824;
      if ( *((_QWORD *)a1 + 2) )
      {
        DWORD1(v12) = *(_DWORD *)(v3 + 380);
        v13 = *(_OWORD *)(v3 + 392);
        DWORD2(v12) = *(_DWORD *)(v3 + 384);
        LODWORD(v14) = *(_DWORD *)(v3 + 408);
        v7 = *(_DWORD *)(v3 + 412);
      }
      else
      {
        DWORD1(v12) = *(_DWORD *)(v1 + 480);
        v13 = *(_OWORD *)(v1 + 792);
        DWORD2(v12) = *(_DWORD *)(v1 + 488);
        LODWORD(v14) = *(_DWORD *)(v1 + 808);
        v7 = *(_DWORD *)(v1 + 468);
      }
      HIDWORD(v14) = v7;
      v8 = *(_QWORD *)(v4 + 40);
      *(_OWORD *)v8 = v12;
      *(_OWORD *)(v8 + 16) = v13;
      *(_QWORD *)(v8 + 32) = v14;
      *v6 = 0;
      *(_QWORD *)(v4 + 52) = 40LL;
    }
  }
  else
  {
    v6 = (_DWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = *v6;
    *(_DWORD *)v10 = 1;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x94u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1,
      *(_QWORD *)v10,
      *(_DWORD *)v11);
  }
  return 1;
}
