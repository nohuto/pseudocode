/*
 * XREFs of EtwpTraceFileIo
 * Callers:
 *     <none>
 * Callees:
 *     EtwpLogKernelEvent
 *     EtwWriteEx
 *     PsGetServerSiloGlobals
 *     PsIsServerSilo
 */

void __fastcall EtwpTraceFileIo(
        __int64 a1,
        struct _EVENT_DATA_DESCRIPTOR *a2,
        ULONG a3,
        unsigned int a4,
        __int16 a5,
        const GUID *ActivityId)
{
  unsigned __int64 v6; // rbp
  _EJOB *v9; // rdi
  unsigned int v10; // ebx
  bool i; // zf
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG v20; // r9d
  __int64 *v21; // r10
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // rdx

  v6 = a4;
  if ( a1 )
  {
    v9 = *(_EJOB **)(a1 + 1688);
    if ( v9 == (_EJOB *)-3LL )
    {
      v9 = *(_EJOB **)(*(_QWORD *)(a1 + 544) + 1520LL);
    }
    else if ( v9 )
    {
      if ( !PsIsServerSilo(*(_QWORD *)(a1 + 1688)) )
      {
        do
        {
          v9 = v9->ParentJob;
        }
        while ( !PsIsServerSilo((__int64)v9) );
      }
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x6000000) != 0 )
  {
    if ( a5 == 1100 )
    {
      v21 = KFileEvt_OperationEnd;
    }
    else
    {
      if ( a5 != 1091 )
      {
        v20 = 0;
        switch ( a5 )
        {
          case 1088:
            v21 = KFileEvt_Create;
            goto LABEL_24;
          case 1089:
            v21 = KFileEvt_Cleanup;
            goto LABEL_24;
          case 1090:
            v21 = KFileEvt_Close;
            goto LABEL_24;
          case 1092:
            v21 = KFileEvt_Write;
            goto LABEL_23;
          case 1093:
            v21 = KFileEvt_SetInformation;
            goto LABEL_24;
          case 1094:
            v21 = KFileEvt_Delete;
            goto LABEL_24;
          case 1095:
            v21 = KFileEvt_Rename;
            goto LABEL_24;
          case 1096:
            v21 = KFileEvt_DirEnum;
            goto LABEL_24;
          case 1097:
            v21 = KFileEvt_Flush;
            goto LABEL_24;
          case 1098:
            v21 = (__int64 *)&KFileEvt_QueryInformation;
            goto LABEL_24;
          case 1099:
            v21 = KFileEvt_FSCTL;
            goto LABEL_24;
          case 1101:
            v21 = KFileEvt_DirNotify;
            goto LABEL_24;
          case 1102:
            v21 = KFileEvt_CreateNewFile;
            goto LABEL_24;
          case 1103:
            v21 = KFileEvt_DeletePath;
            goto LABEL_24;
          case 1104:
            v21 = KFileEvt_RenamePath;
            goto LABEL_24;
          case 1105:
            v21 = KFileEvt_SetLinkPath;
            goto LABEL_24;
          case 1106:
            v21 = KFileEvt_SetLink;
            goto LABEL_24;
          case 1107:
            v21 = KFileEvt_SetSecurity;
            goto LABEL_24;
          case 1108:
            v21 = KFileEvt_QuerySecurity;
            goto LABEL_24;
          case 1109:
            v21 = KFileEvt_SetEA;
            goto LABEL_24;
          case 1110:
            v21 = KFileEvt_QueryEA;
            goto LABEL_24;
          default:
            goto LABEL_5;
        }
        goto LABEL_5;
      }
      v21 = KFileEvt_Read;
    }
LABEL_23:
    v20 = 1;
LABEL_24:
    if ( EtwpFileProvRegHandle )
    {
      if ( (v22 = *(_QWORD *)(EtwpFileProvRegHandle + 32), *(_DWORD *)(v22 + 96))
        && ((v23 = *(_BYTE *)(v22 + 100), *((_BYTE *)v21 + 4) <= v23) || !v23)
        && ((v24 = v21[1], (*(_DWORD *)(v22 + 104) & 0x40) != 0) && !v24
         || (v24 & *(_QWORD *)(v22 + 112)) != 0 && (v24 & *(_QWORD *)(v22 + 120)) == *(_QWORD *)(v22 + 120))
        || *(_WORD *)(EtwpFileProvRegHandle + 102)
        && (v25 = *(_QWORD *)(EtwpFileProvRegHandle + 40), *(_DWORD *)(v25 + 96))
        && ((v26 = *(_BYTE *)(v25 + 100), *((_BYTE *)v21 + 4) <= v26) || !v26)
        && ((v27 = v21[1], (*(_DWORD *)(v25 + 104) & 0x40) != 0) && !v27
         || (v27 & *(_QWORD *)(v25 + 112)) != 0 && (v27 & *(_QWORD *)(v25 + 120)) == *(_QWORD *)(v25 + 120)) )
      {
        EtwWriteEx(EtwpFileProvRegHandle, (PCEVENT_DESCRIPTOR)v21, 0LL, v20, ActivityId, 0LL, a3, a2);
      }
    }
  }
LABEL_5:
  if ( a5 != 1102 )
  {
    v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
    for ( i = !_BitScanForward((unsigned int *)&v12, v10); !i; i = !_BitScanForward((unsigned int *)&v12, v10) )
    {
      v13 = (unsigned int)v12;
      v10 &= v10 - 1;
      v14 = EtwpHostSiloState + 32 * v12;
      if ( v14 != -4556 && ((unsigned int)v6 & *(_DWORD *)(v14 + 4 * (v6 >> 29) + 4556) & 0x1FFFFFFF) != 0 )
      {
        EtwpLogKernelEvent(
          (__int64)a2,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v13 + 4504),
          a3,
          a5,
          0x601903u);
      }
    }
    if ( v9 )
    {
      v15 = *((_QWORD *)PsGetServerSiloGlobals(v9) + 104);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v15 + 4520);
        for ( i = !_BitScanForward((unsigned int *)&v17, v16); !i; i = !_BitScanForward((unsigned int *)&v17, v16) )
        {
          v18 = (unsigned int)v17;
          v19 = 32 * v17;
          v16 &= v16 - 1;
          if ( v15 + v19 + 4556 )
          {
            if ( ((unsigned int)v6 & *(_DWORD *)(v15 + 4 * (v6 >> 29) + v19 + 4556) & 0x1FFFFFFF) != 0 )
            {
              EtwpLogKernelEvent((__int64)a2, v15, *(unsigned __int8 *)(v15 + 2 * v18 + 4504), a3, a5, 0x601903u);
            }
          }
        }
      }
    }
  }
}
