/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x140041208
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     WfpFindPeerNameFromCache @ 0x140041710 (WfpFindPeerNameFromCache.c)
 *     WfpDetermineShortnameExpansion @ 0x140042F5C (WfpDetermineShortnameExpansion.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleCreatePeerInformation @ 0x140155744 (WfpAleCreatePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1401762E4 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpIsShortnameExpansionValid @ 0x1401771D8 (WfpIsShortnameExpansionValid.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  int v7; // r14d
  int v8; // r12d
  bool v10; // zf
  int v11; // edx
  __int64 PeerNameFromCache; // rbx
  __int64 v13; // rax
  int v14; // r13d
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+98h] [rbp+48h]
  __int64 v23; // [rsp+A0h] [rbp+50h]

  v23 = a3;
  v22 = a2;
  v5 = a5;
  v6 = 0LL;
  v7 = 0;
  v20 = 0LL;
  v21 = 0;
  v8 = 0;
  v18 = 0;
  v19 = 0LL;
  v10 = a2 == 48;
  v17 = 0;
  v11 = 2;
  if ( !v10 )
    LOWORD(v11) = 23;
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    PeerNameFromCache = WfpAleAcquirePeerInformation(a1, v11, a3, a4, (__int64)a5);
    if ( PeerNameFromCache )
      goto LABEL_17;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 256);
    if ( v13 && *(_QWORD *)(v13 + 64) )
    {
      *a5 = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
    }
  }
  v14 = 0;
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v21, &v18);
    if ( PeerNameFromCache )
      goto LABEL_17;
    v7 = v21;
    if ( *v5 )
    {
      if ( !v21 )
        goto LABEL_12;
    }
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v22, v23, &v20);
  if ( !PeerNameFromCache )
  {
    if ( !v20 )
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
    v16 = WfpAleCreatePeerInformation(v20, &v19);
    v6 = v19;
    PeerNameFromCache = v16;
    if ( !v16 )
    {
      if ( v7 )
      {
        PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v19, &v17);
        if ( !PeerNameFromCache )
        {
          v8 = v17;
          goto LABEL_11;
        }
        goto LABEL_17;
      }
LABEL_12:
      if ( *v5 )
        *(_BYTE *)(*v5 + 2LL) = 1;
      else
        *v5 = v6;
      if ( !v18 && *v5 && (!v7 || v14) )
        *(_BYTE *)(*v5 + 1LL) = 1;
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
    WfpAleDerefPeerInformationFromEndpoint(a1, v6);
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      PeerNameFromCache);
  }
  return PeerNameFromCache;
}
