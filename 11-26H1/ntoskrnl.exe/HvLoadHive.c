/*
 * XREFs of HvLoadHive
 * Callers:
 *     HvHiveStartFileBacked
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpFileFlush
 *     CmpInitializeActualFileSizes
 *     CmpTraceHiveMountBaseFileMounted
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpAdjustHiveFreeDisplay
 *     HvpGetHiveHeader
 *     HvpInitMap
 *     HvpMapHiveImageFromFile
 *     HvpMapHiveImageFromViewMap
 *     HvpPerformLogFileRecovery
 *     HvpRemapAndEnlistHiveBins
 *     HvpViewMapStart
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvLoadHive(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, __int64 a4)
{
  int v4; // r12d
  __int64 v6; // r13
  NTSTATUS v8; // eax
  int HiveHeader; // eax
  int v10; // r14d
  int v11; // r9d
  unsigned int v12; // ebx
  __int64 v13; // r15
  __int64 v14; // rdx
  ULONG v15; // r12d
  unsigned int v16; // ebx
  char v17; // zf
  int v18; // r9d
  int inited; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ebx
  int v24; // r8d
  const GUID *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  __int64 v31; // r8
  char v32; // r12
  int v33; // ecx
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h]
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-60h] BYREF
  PPRIVILEGE_SET v46[2]; // [rsp+B0h] [rbp-50h]
  _DWORD v47[24]; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v48[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  __int64 *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]

  v40 = a3;
  v39 = 0LL;
  v4 = a3;
  v38 = 0;
  v37 = 0LL;
  v6 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v45 = 0LL;
  *(_OWORD *)v46 = 0LL;
  memset_0(v47, 0, 0x5CuLL);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
  {
    v8 = CmpFileFlush(BugCheckParameter2, 0);
    if ( v8 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v8, 8);
    }
  }
  HiveHeader = HvpGetHiveHeader(BugCheckParameter2, &v37, &v39);
  v10 = HiveHeader;
  switch ( HiveHeader )
  {
    case 2:
      v11 = -1073741670;
      v35 = 0;
LABEL_6:
      v12 = v11;
LABEL_7:
      SetFailureLocation(a4, 0, 6, v11, v35);
      v13 = v37;
      goto LABEL_79;
    case 7:
      v12 = -1073741491;
      v35 = 8;
LABEL_10:
      v11 = v12;
      goto LABEL_7;
    case 0:
      v12 = -1073741476;
      v35 = 16;
      goto LABEL_10;
  }
  v14 = 5LL;
  if ( (unsigned int)(HiveHeader - 4) > 1 )
  {
    v13 = v37;
  }
  else
  {
    if ( !*(_DWORD *)(BugCheckParameter2 + 168) )
    {
      v11 = -1073741492;
      v35 = 32;
      goto LABEL_6;
    }
    v13 = v37;
    if ( HiveHeader == 5 )
    {
      v15 = *(_DWORD *)(v37 + 8);
    }
    else
    {
      if ( HiveHeader != 4 )
      {
        goto LABEL_37;
      }
      v15 = 0;
    }
    Privileges[0] = (PPRIVILEGE_SET)BugCheckParameter2;
    *((_QWORD *)&v41 + 1) = HvpRecoverDataReadRoutine;
    if ( *(_DWORD *)(BugCheckParameter2 + 168) == 1 )
    {
      DWORD1(v45) = 1;
      *(_QWORD *)&v42 = Privileges;
      v16 = 1;
      LODWORD(v41) = 1;
    }
    else
    {
      *(_QWORD *)&v43 = HvpRecoverDataReadRoutine;
      v16 = 2;
      *(_QWORD *)&v42 = Privileges;
      DWORD1(v45) = 4;
      *((_QWORD *)&v45 + 1) = BugCheckParameter2;
      HIDWORD(v46[1]) = 5;
      LODWORD(v41) = 4;
      DWORD2(v42) = 5;
      *((_QWORD *)&v43 + 1) = (char *)&v45 + 8;
    }
    v17 = HiveHeader == 4;
    if ( HiveHeader == 4 )
    {
      LOBYTE(v14) = 1;
      v6 = guard_dispatch_icall_no_overrides(4096LL, v14, 875777347LL);
      if ( !v6 )
      {
        v18 = -1073741670;
        v36 = 48;
LABEL_77:
        v12 = v18;
        goto LABEL_78;
      }
      v17 = 1;
    }
    inited = HvAnalyzeLogFiles(&v39, v15, v17, (__int64)&v41, v16, (__int64)v47, v6);
    v12 = inited;
    if ( inited < 0 )
    {
      v36 = 56;
LABEL_29:
      v18 = inited;
LABEL_78:
      SetFailureLocation(a4, 0, 6, v18, v36);
      goto LABEL_79;
    }
    if ( v10 == 4 )
    {
      *(_WORD *)(BugCheckParameter2 + 208) |= 0x40u;
      v13 = v6;
      v6 = 0LL;
    }
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x200000000000LL) )
    {
      v50 = v20;
      v49 = &v37;
      LODWORD(v37) = v10;
      v51 = &v39;
      v39 = 0x1000000LL;
      v52 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)byte_140059C31,
        0LL,
        0LL,
        v20,
        v48);
    }
    v4 = v40;
  }
LABEL_37:
  v21 = v13;
  *(_QWORD *)(BugCheckParameter2 + 64) = v13;
  v13 = 0LL;
  *(_DWORD *)(BugCheckParameter2 + 220) = *(_DWORD *)(v21 + 24) - 4096 + (*(_DWORD *)(v21 + 20) << 12);
  inited = CmpInitializeActualFileSizes(BugCheckParameter2, &v38);
  v12 = inited;
  if ( inited < 0 )
  {
    v36 = 128;
    goto LABEL_29;
  }
  v23 = v38;
  if ( v38 < *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) + 4096
    && (v4 & 0x20000) == 0
    && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) )
  {
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x200000000000LL) )
    {
      LODWORD(v37) = v24;
      v49 = &v37;
      v50 = 4LL;
      v51 = (__int64 *)&v38;
      v38 = v23;
      v53 = &v39;
      v52 = 4LL;
      v39 = 0x1000000LL;
      v54 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)byte_140059BCB, 0LL, v25, 5u, v48);
    }
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) = (v23 - 4096) & 0xFFFFF000;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) - 1) > 0x7FFFDFFF )
  {
    v18 = -1073741492;
    v36 = 112;
    goto LABEL_77;
  }
  inited = HvpInitMap(BugCheckParameter2, v22);
  v12 = inited;
  if ( inited < 0 )
  {
    v36 = 132;
    goto LABEL_29;
  }
  v27 = *(unsigned int *)(BugCheckParameter2 + 160);
  if ( (v27 & 0x20000) != 0 )
  {
    v28 = (v27 & 0x800000) != 0 ? 2 : 0;
    if ( (v27 & 0x8000000) != 0 )
    {
      v28 = (v27 & 0x800000) != 0 ? 10 : 8;
    }
    v29 = v28 | 1;
    if ( (v27 & 0x8001) == 0 )
    {
      v29 = v28;
    }
    v30 = HvpViewMapStart(
            BugCheckParameter2 + 224,
            *(void **)(BugCheckParameter2 + 1544),
            *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL),
            (__int64)&CmpRegistryProcess,
            v29);
    v12 = v30;
    if ( v30 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v30, 136);
      goto LABEL_79;
    }
    inited = HvpMapHiveImageFromViewMap(BugCheckParameter2, 0, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
    v12 = inited;
    if ( inited < 0 )
    {
      v36 = 140;
      goto LABEL_29;
    }
  }
  else
  {
    inited = HvpMapHiveImageFromFile(
               BugCheckParameter2,
               v26,
               v27,
               *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
    v12 = inited;
    if ( inited < 0 )
    {
      v36 = 144;
      goto LABEL_29;
    }
  }
  CmpTraceHiveMountBaseFileMounted(
    *(void **)(BugCheckParameter2 + 1544),
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
  if ( v47[15] )
  {
    inited = HvpPerformLogFileRecovery(BugCheckParameter2, (__int64)&v41, v31, v47, a4);
    v12 = inited;
    if ( inited < 0 )
    {
      v36 = 160;
      goto LABEL_29;
    }
    v32 = 1;
  }
  else
  {
    v32 = 0;
    v33 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4LL);
    *(_DWORD *)(BugCheckParameter2 + 172) = v33;
    *(_DWORD *)(BugCheckParameter2 + 184) = v33;
    *(_DWORD *)(BugCheckParameter2 + 176) = v33;
    *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  }
  inited = HvpAdjustHiveFreeDisplay(BugCheckParameter2, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL), 0);
  v12 = inited;
  if ( inited < 0 )
  {
    v36 = 176;
    goto LABEL_29;
  }
  inited = HvpRemapAndEnlistHiveBins(BugCheckParameter2, v40, a4);
  v12 = inited;
  if ( inited == 1073741833 )
  {
    v32 = 1;
  }
  else if ( inited < 0 )
  {
    v36 = 192;
    goto LABEL_29;
  }
  *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4092LL) = 0;
  if ( v10 == 4 || v32 )
  {
    v12 = 1073741833;
  }
  else
  {
    v12 = 0;
  }
LABEL_79:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v46[0] )
  {
    CmSiFreeMemory(v46[0]);
  }
  if ( v6 )
  {
    guard_dispatch_icall_no_overrides(v6, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  if ( v13 )
  {
    guard_dispatch_icall_no_overrides(v13, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  return v12;
}
