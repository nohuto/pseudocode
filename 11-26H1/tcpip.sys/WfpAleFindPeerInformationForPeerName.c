/*
 * XREFs of WfpAleFindPeerInformationForPeerName
 * Callers:
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 * Callees:
 *     WfpAleAcquirePeerInformation
 *     WfpAleCreatePeerInformation
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpDetermineShortnameExpansion
 *     WfpFindPeerNameFromCache
 *     WfpIsShortnameExpansionValid
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned int *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  __int64 *v5; // rdi
  __int64 v6; // rsi
  int v7; // r14d
  int v8; // r12d
  bool v10; // zf
  __int16 v11; // dx
  __int64 PeerNameFromCache; // rbx
  __int64 v13; // rax
  int v14; // r13d
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  PVOID *v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+40h] BYREF
  __int16 v23; // [rsp+98h] [rbp+48h]
  unsigned int *v24; // [rsp+A0h] [rbp+50h]

  v24 = a3;
  v23 = a2;
  v5 = (__int64 *)a5;
  v6 = 0LL;
  v7 = 0;
  v21 = 0LL;
  v22 = 0;
  v8 = 0;
  v19 = 0;
  v20 = 0LL;
  v10 = a2 == 48;
  v18 = 0;
  v11 = 2;
  if ( !v10 )
  {
    v11 = 23;
  }
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    PeerNameFromCache = WfpAleAcquirePeerInformation((_LIST_ENTRY *)a1, v11, (unsigned __int8 *)a3, a4, a5);
    if ( PeerNameFromCache )
    {
      goto LABEL_17;
    }
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 256);
    if ( v13 && *(_QWORD *)(v13 + 64) )
    {
      *a5 = (ULONG_PTR *)v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
    }
  }
  v14 = 0;
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v22, &v19);
    if ( PeerNameFromCache )
    {
      goto LABEL_17;
    }
    v7 = v22;
    if ( *v5 )
    {
      if ( !v22 )
      {
        goto LABEL_12;
      }
    }
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v23, v24, &v21);
  if ( !PeerNameFromCache )
  {
    if ( !v21 )
    {
LABEL_11:
      if ( v7 && v8 )
      {
        WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
        *v5 = v6;
        v6 = 0LL;
        v14 = 1;
      }
      goto LABEL_12;
    }
    v16 = WfpAleCreatePeerInformation((__int64)v21, &v20);
    v6 = v20;
    PeerNameFromCache = v16;
    if ( !v16 )
    {
      if ( v7 )
      {
        PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v20, &v18);
        if ( !PeerNameFromCache )
        {
          v8 = v18;
          goto LABEL_11;
        }
        goto LABEL_17;
      }
LABEL_12:
      if ( *v5 )
      {
        *(_BYTE *)(*v5 + 2) = 1;
      }
      else
      {
        *v5 = v6;
      }
      if ( !v19 && *v5 && (!v7 || v14) )
      {
        *(_BYTE *)(*v5 + 1) = 1;
      }
      return PeerNameFromCache;
    }
  }
LABEL_17:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
    *v5 = 0LL;
  }
  if ( v6 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v6);
  }
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v17) = PeerNameFromCache;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAleFindPeerInformationForPeerName",
      v17);
  }
  return PeerNameFromCache;
}
