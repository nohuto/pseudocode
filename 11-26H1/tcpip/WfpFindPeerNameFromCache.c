/*
 * XREFs of WfpFindPeerNameFromCache @ 0x140041710
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x140176314 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAleIsEquivilentUser @ 0x140176508 (WfpAleIsEquivilentUser.c)
 */

__int64 __fastcall WfpFindPeerNameFromCache(__int64 a1, __int16 a2, unsigned int *a3, __int64 a4)
{
  __int64 PeerNameFromFilter; // rbx
  unsigned __int16 v8; // di
  int v10; // eax
  __int64 v11; // rcx
  int NextFilter; // edi
  __int64 v13; // rsi
  __int64 v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h] BYREF
  __int64 v16; // [rsp+38h] [rbp-29h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-21h] BYREF
  __int128 v18; // [rsp+60h] [rbp-1h] BYREF
  __int128 v19; // [rsp+70h] [rbp+Fh]
  __int128 v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned int *v22; // [rsp+D8h] [rbp+77h]

  v22 = a3;
  v16 = 0LL;
  v21 = 0;
  v14 = 0LL;
  PeerNameFromFilter = 0LL;
  v15 = 0LL;
  memset(v17, 0, 30);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 == 48 )
  {
    v8 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_3;
    LODWORD(v19) = _byteswap_ulong(*a3);
    DWORD2(v18) = 3;
  }
  else
  {
    v8 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_3;
    DWORD2(v18) = 11;
    *(_QWORD *)&v19 = __PAIR64__(HIDWORD(v22), (unsigned int)a3);
  }
  DWORD1(v18) = 0;
  LOWORD(v18) = 2;
  *(_QWORD *)&v17[1] = &v18;
  *(_QWORD *)((char *)v17 + 4) = 0x200000001LL;
  DWORD2(v17[1]) = -1;
  LOWORD(v17[0]) = v8;
  HIDWORD(v17[0]) = 1;
  v10 = KfdEnumLayer(v8, v17, &v16, &v21);
  NextFilter = v10;
  if ( v10 )
  {
    PeerNameFromFilter = WfpReportSysErrorAsNtStatus(v11, (int)"KfdEnumLayer", v10);
    goto LABEL_10;
  }
  if ( v21 )
  {
    v13 = *(_QWORD *)(a1 + 488);
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v16, &v14, &v15);
      if ( NextFilter < 0 )
        break;
      if ( (unsigned int)WfpAleIsEquivilentUser(**(PSID **)(*(_QWORD *)(v13 + 224) + 8LL)) )
      {
        PeerNameFromFilter = WfpAleExtractPeerNameFromFilter(v14, a4);
        KfdDerefFilterContext(v15);
        goto LABEL_3;
      }
      KfdDerefFilterContext(v15);
    }
LABEL_10:
    if ( NextFilter == -2147483622 )
      goto LABEL_5;
  }
LABEL_3:
  if ( v16 )
    KfdFreeEnumHandle();
LABEL_5:
  if ( PeerNameFromFilter )
    WfpReportError(PeerNameFromFilter, "WfpFindPeerNameFromCache");
  return PeerNameFromFilter;
}
