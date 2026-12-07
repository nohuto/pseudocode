/*
 * XREFs of ?ndisOidPrePMCapabilities@@YAEPEAU_NDIS_REQ_TRACKER@@E@Z
 * Callers:
 *     ?ndisOidPrePMCurrentCapabilities@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPrePMHardwareCapabilities@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisOidPrePMCapabilities(struct _NDIS_REQ_TRACKER *a1, char a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  unsigned __int8 v6; // di
  __int64 v7; // rax
  int v8; // eax
  int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-28h]

  v2 = *(_QWORD *)a1;
  v4 = *((_QWORD *)a1 + 4);
  v6 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Eu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v2,
      v4);
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( !v7
    || (v11 = *(_QWORD *)(v7 + 24), *(_BYTE *)(v11 + 56) > 6u)
    || *(_BYTE *)(v11 + 56) == 6 && *(_BYTE *)(v11 + 57) >= 0x14u )
  {
    v8 = *(_DWORD *)(v4 + 4);
    if ( !v8 || v8 == 2 )
    {
      v9 = 0;
      *((_DWORD *)a1 + 10) = 0;
      if ( *(_DWORD *)(v4 + 48) < 0x34u )
      {
        *(_DWORD *)(v4 + 56) = 52;
        v9 = -1073676268;
      }
      else
      {
        if ( !*(_QWORD *)a1 )
        {
          v6 = 0;
          goto LABEL_8;
        }
        v12 = 1000LL;
        v13 = *(_QWORD *)(v4 + 40);
        if ( *(_DWORD *)(v4 + 48) >= 0x3Cu )
        {
          if ( !a2 )
          {
            v12 = 1060LL;
          }
          *(_OWORD *)v13 = *(_OWORD *)(v12 + v2);
          *(_OWORD *)(v13 + 16) = *(_OWORD *)(v12 + v2 + 16);
          *(_OWORD *)(v13 + 32) = *(_OWORD *)(v12 + v2 + 32);
          *(_QWORD *)(v13 + 48) = *(_QWORD *)(v12 + v2 + 48);
          *(_DWORD *)(v13 + 56) = *(_DWORD *)(v12 + v2 + 56);
          v14 = 60;
        }
        else
        {
          if ( !a2 )
          {
            v12 = 1060LL;
          }
          *(_OWORD *)v13 = *(_OWORD *)(v12 + v2);
          *(_OWORD *)(v13 + 16) = *(_OWORD *)(v12 + v2 + 16);
          *(_OWORD *)(v13 + 32) = *(_OWORD *)(v12 + v2 + 32);
          *(_DWORD *)(v13 + 48) = *(_DWORD *)(v12 + v2 + 48);
          v14 = 52;
          *(_WORD *)(v13 + 2) = 52;
          *(_BYTE *)(v13 + 1) = 1;
        }
        *(_DWORD *)(v4 + 52) = v14;
        *(_DWORD *)(v4 + 56) = 0;
      }
    }
    else
    {
      v9 = -1073741637;
    }
  }
  else
  {
    v9 = -1073741637;
  }
  *((_DWORD *)a1 + 10) = v9;
LABEL_8:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v9;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Fu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v2,
      v15,
      v6);
  }
  return v6;
}
