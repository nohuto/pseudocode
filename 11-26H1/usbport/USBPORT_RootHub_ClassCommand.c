/*
 * XREFs of USBPORT_RootHub_ClassCommand @ 0x1800146A0
 * Callers:
 *     USBPORT_RootHub_Endpoint0 @ 0x180014504 (USBPORT_RootHub_Endpoint0.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x180026EBC (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_RootHub_HubRequest @ 0x18003B2CC (USBPORT_RootHub_HubRequest.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003B3A4 (USBPORT_RootHub_PortRequest.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_RootHub_ClassCommand(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  __int64 v4; // r15
  __int64 v9; // rbp
  __int64 RootHubPdoExt; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  __int64 RootHubPortStatus; // rcx
  int v17; // eax
  char v19; // cl
  __int64 v20; // rcx
  signed __int32 v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int8 *v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  signed __int32 v35; // eax
  unsigned int v36; // edx
  int v37; // eax
  __int64 v38; // rcx
  signed __int32 v39; // eax
  unsigned int v40; // edx
  int v41; // eax
  __int64 v42; // rcx
  signed __int32 v43; // eax
  unsigned int v44; // edx
  signed __int32 v45; // eax
  unsigned int v46; // edx
  __int64 v47; // rcx
  signed __int32 v48; // eax
  unsigned int v49; // edx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  signed __int32 v55; // eax
  unsigned int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rcx
  signed __int32 v61; // eax
  unsigned int v62; // edx
  int v63; // eax
  __int64 v64; // rcx
  signed __int32 v65; // eax
  unsigned int v66; // edx
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rcx
  signed __int32 v70; // eax
  unsigned int v71; // edx
  int v72; // eax
  __int64 v73; // rcx
  signed __int32 v74; // eax
  unsigned int v75; // edx
  int v76; // eax
  __int64 v77; // rcx
  signed __int32 v78; // eax
  unsigned int v79; // edx
  int v80; // eax
  __int64 v81; // rcx
  signed __int32 v82; // eax
  unsigned int v83; // edx
  int v84; // eax
  __int64 v85; // rcx
  signed __int32 v86; // eax
  unsigned int v87; // edx
  __int64 v88; // rcx
  unsigned int v89; // eax
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(v9) = 2;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = RootHubPdoExt;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v14 = *(_QWORD *)(v11 + 40);
    v13 *= 32LL;
    *(_DWORD *)(v13 + v14) = 1296253810;
    *(_QWORD *)(v13 + v14 + 8) = a2;
    *(_QWORD *)(v13 + v14 + 16) = 0LL;
    *(_QWORD *)(v13 + v14 + 24) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 1) )
  {
    if ( *(_BYTE *)(a2 + 1) != 1 )
    {
      if ( *(_BYTE *)(a2 + 1) != 3 )
      {
        if ( *(_BYTE *)(a2 + 1) != 6 )
          return (unsigned int)v9;
        if ( !a3 )
          return (unsigned int)v9;
        if ( !v12 )
          return (unsigned int)v9;
        v19 = *(_BYTE *)(a2 + 3);
        if ( v19 )
        {
          if ( v19 != *(_BYTE *)(*(_QWORD *)(v12 + 1064) + 1LL) )
            return (unsigned int)v9;
        }
        if ( *(char *)a2 >= 0 )
          return (unsigned int)v9;
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
          v22 = *(_DWORD *)(v20 + 32);
          v23 = *(_QWORD *)(v20 + 40);
          v24 = 32LL * ((v21 - 1) & v22);
          *(_DWORD *)(v24 + v23) = 1145587570;
          *(_QWORD *)(v24 + v23 + 8) = a2;
          *(_QWORD *)(v24 + v23 + 16) = *(unsigned __int16 *)(a2 + 6);
          *(_QWORD *)(v24 + v23 + 24) = 0LL;
        }
        v25 = *(unsigned __int8 **)(v12 + 1064);
        v26 = *a4;
        if ( *a4 >= *v25 )
          v26 = *v25;
        v27 = v26;
        memmove(a3, v25, v26);
        *a4 = v27;
LABEL_28:
        LODWORD(v9) = 0;
        return (unsigned int)v9;
      }
      if ( (*(_BYTE *)a2 & 3) != 3 )
        return (unsigned int)v9;
      switch ( *(_WORD *)(a2 + 2) )
      {
        case 1:
          v41 = USBPORT_RootHub_PortRequest(a1, a2, 2LL);
          v42 = *(_QWORD *)(a1 + 64);
          v9 = v41;
          if ( !*(_QWORD *)(v42 + 40) )
            return (unsigned int)v9;
          v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 24), 0xFFFFFFFF);
          v44 = *(_DWORD *)(v42 + 32);
          v31 = *(_QWORD *)(v42 + 40);
          v32 = 32LL * ((v43 - 1) & v44);
          *(_DWORD *)(v32 + v31) = 1162897011;
          break;
        case 2:
          v37 = USBPORT_RootHub_PortRequest(a1, a2, 3LL);
          v38 = *(_QWORD *)(a1 + 64);
          v9 = v37;
          if ( !*(_QWORD *)(v38 + 40) )
            return (unsigned int)v9;
          v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 24), 0xFFFFFFFF);
          v40 = *(_DWORD *)(v38 + 32);
          v31 = *(_QWORD *)(v38 + 40);
          v32 = 32LL * ((v39 - 1) & v40);
          *(_DWORD *)(v32 + v31) = 1397778035;
          break;
        case 4:
          v33 = USBPORT_RootHub_PortRequest(a1, a2, 0LL);
          v34 = *(_QWORD *)(a1 + 64);
          v9 = v33;
          if ( !*(_QWORD *)(v34 + 40) )
            return (unsigned int)v9;
          v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
          v36 = *(_DWORD *)(v34 + 32);
          v31 = *(_QWORD *)(v34 + 40);
          v32 = 32LL * ((v35 - 1) & v36);
          *(_DWORD *)(v32 + v31) = 1381000819;
          break;
        case 8:
          v28 = USBPORT_RootHub_PortRequest(a1, a2, 1LL);
          v29 = *(_QWORD *)(a1 + 64);
          v9 = v28;
          if ( !*(_QWORD *)(v29 + 40) )
            return (unsigned int)v9;
          v30 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32);
          v31 = *(_QWORD *)(v29 + 40);
          v32 = 32 * v30;
          *(_DWORD *)(v32 + v31) = 1347446387;
          break;
        default:
          return (unsigned int)v9;
      }
LABEL_42:
      *(_QWORD *)(v32 + v31 + 8) = *(unsigned __int16 *)(a2 + 4);
      *(_QWORD *)(v32 + v31 + 16) = 0LL;
      *(_QWORD *)(v32 + v31 + 24) = v9;
      return (unsigned int)v9;
    }
    v47 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v47 + 40) )
    {
      v48 = _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 24), 0xFFFFFFFF);
      v49 = *(_DWORD *)(v47 + 32);
      v50 = *(_QWORD *)(v47 + 40);
      v51 = 32LL * ((v48 - 1) & v49);
      *(_DWORD *)(v51 + v50) = 1380336498;
      v52 = *(_BYTE *)a2 & 3;
      *(_QWORD *)(v51 + v50 + 16) = 0LL;
      *(_QWORD *)(v51 + v50 + 8) = v52;
      *(_QWORD *)(v51 + v50 + 24) = 0LL;
    }
    v53 = *(_QWORD *)(a1 + 64);
    v54 = *(_QWORD *)(v53 + 40);
    if ( (*(_BYTE *)a2 & 3) != 3 )
    {
      if ( v54 )
      {
        v86 = _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 24), 0xFFFFFFFF);
        v87 = *(_DWORD *)(v53 + 32);
        v88 = *(_QWORD *)(v53 + 40);
        v54 = 32LL * ((v86 - 1) & v87);
        *(_DWORD *)(v54 + v88) = 1380467570;
        *(_QWORD *)(v54 + v88 + 8) = *(unsigned __int16 *)(a2 + 2);
        *(_QWORD *)(v54 + v88 + 16) = 0LL;
        *(_QWORD *)(v54 + v88 + 24) = 0LL;
      }
      if ( *(_WORD *)(a2 + 2) )
      {
        if ( *(_WORD *)(a2 + 2) != 1 )
          return (unsigned int)v9;
        v17 = USBPORT_RootHub_HubRequest(a1, v54, v12);
        goto LABEL_12;
      }
      goto LABEL_28;
    }
    if ( v54 )
    {
      v55 = _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 24), 0xFFFFFFFF);
      v56 = *(_DWORD *)(v53 + 32);
      v57 = *(_QWORD *)(v53 + 40);
      v58 = 32LL * ((v55 - 1) & v56);
      *(_DWORD *)(v58 + v57) = 1380991858;
      *(_QWORD *)(v58 + v57 + 8) = *(unsigned __int16 *)(a2 + 2);
      *(_QWORD *)(v58 + v57 + 16) = 0LL;
      *(_QWORD *)(v58 + v57 + 24) = 0LL;
    }
    if ( *(_WORD *)(a2 + 2) == 1 )
    {
      v84 = USBPORT_RootHub_PortRequest(a1, a2, 4LL);
      v85 = *(_QWORD *)(a1 + 64);
      v9 = v84;
      if ( !*(_QWORD *)(v85 + 40) )
        return (unsigned int)v9;
      v45 = _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 24), 0xFFFFFFFF);
      v46 = *(_DWORD *)(v85 + 32);
      v31 = *(_QWORD *)(v85 + 40);
      v32 = 32LL * ((v45 - 1) & v46);
      *(_DWORD *)(v32 + v31) = 1349731442;
      goto LABEL_42;
    }
    if ( *(_WORD *)(a2 + 2) == 2 )
    {
      v67 = 6LL;
    }
    else
    {
      switch ( *(_WORD *)(a2 + 2) )
      {
        case 8:
          v80 = USBPORT_RootHub_PortRequest(a1, a2, 5LL);
          v81 = *(_QWORD *)(a1 + 64);
          v9 = v80;
          if ( !*(_QWORD *)(v81 + 40) )
            return (unsigned int)v9;
          v82 = _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 24), 0xFFFFFFFF);
          v83 = *(_DWORD *)(v81 + 32);
          v31 = *(_QWORD *)(v81 + 40);
          v32 = 32LL * ((v82 - 1) & v83);
          *(_DWORD *)(v32 + v31) = 1349534834;
          goto LABEL_42;
        case 0x10:
          v76 = USBPORT_RootHub_PortRequest(a1, a2, 8LL);
          v77 = *(_QWORD *)(a1 + 64);
          v9 = v76;
          if ( !*(_QWORD *)(v77 + 40) )
            return (unsigned int)v9;
          v78 = _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 24), 0xFFFFFFFF);
          v79 = *(_DWORD *)(v77 + 32);
          v31 = *(_QWORD *)(v77 + 40);
          v32 = 32LL * ((v78 - 1) & v79);
          *(_DWORD *)(v32 + v31) = 1128490595;
          goto LABEL_42;
        case 0x11:
          v72 = USBPORT_RootHub_PortRequest(a1, a2, 7LL);
          v73 = *(_QWORD *)(a1 + 64);
          v9 = v72;
          if ( !*(_QWORD *)(v73 + 40) )
            return (unsigned int)v9;
          v74 = _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 24), 0xFFFFFFFF);
          v75 = *(_DWORD *)(v73 + 32);
          v31 = *(_QWORD *)(v73 + 40);
          v32 = 32LL * ((v74 - 1) & v75);
          *(_DWORD *)(v32 + v31) = 1128621667;
          goto LABEL_42;
      }
      if ( *(_WORD *)(a2 + 2) != 18 )
      {
        if ( *(_WORD *)(a2 + 2) == 19 )
        {
          v63 = USBPORT_RootHub_PortRequest(a1, a2, 11LL);
          v64 = *(_QWORD *)(a1 + 64);
          v9 = v63;
          if ( !*(_QWORD *)(v64 + 40) )
            return (unsigned int)v9;
          v65 = _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 24), 0xFFFFFFFF);
          v66 = *(_DWORD *)(v64 + 32);
          v31 = *(_QWORD *)(v64 + 40);
          v32 = 32LL * ((v65 - 1) & v66);
          *(_DWORD *)(v32 + v31) = 1129277027;
        }
        else
        {
          if ( *(_WORD *)(a2 + 2) != 20 )
            return (unsigned int)v9;
          v59 = USBPORT_RootHub_PortRequest(a1, a2, 9LL);
          v60 = *(_QWORD *)(a1 + 64);
          v9 = v59;
          if ( !*(_QWORD *)(v60 + 40) )
            return (unsigned int)v9;
          v61 = _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 24), 0xFFFFFFFF);
          v62 = *(_DWORD *)(v60 + 32);
          v31 = *(_QWORD *)(v60 + 40);
          v32 = 32LL * ((v61 - 1) & v62);
          *(_DWORD *)(v32 + v31) = 1129473635;
        }
        goto LABEL_42;
      }
      v67 = 10LL;
    }
    v68 = USBPORT_RootHub_PortRequest(a1, a2, v67);
    v69 = *(_QWORD *)(a1 + 64);
    v9 = v68;
    if ( !*(_QWORD *)(v69 + 40) )
      return (unsigned int)v9;
    v70 = _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 24), 0xFFFFFFFF);
    v71 = *(_DWORD *)(v69 + 32);
    v31 = *(_QWORD *)(v69 + 40);
    v32 = 32LL * ((v70 - 1) & v71);
    *(_DWORD *)(v32 + v31) = 1397778019;
    goto LABEL_42;
  }
  if ( a3 )
  {
    if ( (*(_BYTE *)a2 & 3) != 3 )
    {
      *a3 = 0;
      v89 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)(v4 + 1096) + 328LL))(
              *(_QWORD *)(v4 + 1088),
              a3,
              v12);
      v90 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v90 + 40) )
      {
        v91 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32);
        v92 = *(_QWORD *)(v90 + 40);
        v91 *= 32LL;
        *(_DWORD *)(v91 + v92) = 1397245810;
        *(_QWORD *)(v91 + v92 + 8) = (unsigned int)*a3;
        *(_QWORD *)(v91 + v92 + 16) = 0LL;
        *(_QWORD *)(v91 + v92 + 24) = 0LL;
      }
      RootHubPortStatus = v89;
      goto LABEL_11;
    }
    v15 = *(_WORD *)(a2 + 4);
    if ( v15 && v15 <= *(unsigned __int8 *)(*(_QWORD *)(v12 + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
    {
      *a3 = 0;
      RootHubPortStatus = (unsigned int)USBPORT_GetRootHubPortStatus(v4, *(_WORD *)(a2 + 4), a3);
LABEL_11:
      v17 = USBPORT_MiniportStatus_TO_RHStatus(RootHubPortStatus);
LABEL_12:
      LODWORD(v9) = v17;
    }
  }
  return (unsigned int)v9;
}
