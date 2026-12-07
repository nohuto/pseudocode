/*
 * XREFs of CmLoadKey
 * Callers:
 *     CmLoadKeyCallout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveOpen
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpLoadKeyCommon
 *     CmpOpenHiveFile
 *     CmpQueryHiveRedirectionFileList
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpResolveHiveLoadConflict
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmLoadKey(
        PUNICODE_STRING *a1,
        UNICODE_STRING *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _KEVENT *a8,
        __int64 a9,
        char a10,
        __int64 *a11,
        volatile signed __int64 **a12)
{
  char v12; // bl
  __int64 v16; // rdi
  unsigned int Length; // ecx
  __int64 v18; // rdx
  PUNICODE_STRING v19; // r8
  struct _PRIVILEGE_SET *Pool; // rax
  char v21; // dl
  char v22; // cl
  char v23; // bl
  PVOID v24; // rax
  int v25; // eax
  int v26; // ebx
  __int64 v27; // rsi
  __int64 v28; // r13
  int KeyCommon; // eax
  __int64 v30; // r8
  int v32; // r11d
  unsigned int v33; // r8d
  char v34; // r9
  int v35; // r9d
  int v36; // r10d
  int v37; // edx
  int v38; // ecx
  int v39; // r8d
  int *v40; // rdx
  unsigned __int8 v41; // r9
  NTSTATUS v42; // ebx
  int Conflict; // ebx
  UNICODE_STRING *p_Destination; // rax
  void *v45; // rcx
  NTSTATUS v46; // eax
  int Object; // [rsp+20h] [rbp-E0h]
  char v48[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v49[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  PVOID v52; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int64 **v56; // [rsp+98h] [rbp-68h]
  _KEVENT *v57; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING Destination; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-48h]
  __int64 *v60; // [rsp+C0h] [rbp-40h]
  __int64 v61; // [rsp+C8h] [rbp-38h]
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v63; // [rsp+100h] [rbp+0h] BYREF
  PPRIVILEGE_SET *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  PVOID *v66; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  __int16 *v68; // [rsp+140h] [rbp+40h]
  __int64 v69; // [rsp+148h] [rbp+48h]
  __int16 *v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  PVOID *v72; // [rsp+160h] [rbp+60h]
  __int64 v73; // [rsp+168h] [rbp+68h]
  __int64 v74; // [rsp+170h] [rbp+70h]
  __int64 v75; // [rsp+178h] [rbp+78h]
  __int64 v76; // [rsp+180h] [rbp+80h]
  __int64 v77; // [rsp+188h] [rbp+88h]
  __int64 v78; // [rsp+190h] [rbp+90h]
  __int64 v79; // [rsp+198h] [rbp+98h]
  __int64 v80; // [rsp+1A0h] [rbp+A0h]
  __int64 v81; // [rsp+1A8h] [rbp+A8h]
  __int64 v82; // [rsp+1B0h] [rbp+B0h]
  __int64 v83; // [rsp+1B8h] [rbp+B8h]
  __int64 v84; // [rsp+1C0h] [rbp+C0h]
  int v85; // [rsp+1C8h] [rbp+C8h]
  int v86; // [rsp+1CCh] [rbp+CCh]
  __int64 *v87; // [rsp+1D0h] [rbp+D0h]
  __int64 v88; // [rsp+1D8h] [rbp+D8h]
  struct _EVENT_DATA_DESCRIPTOR v89; // [rsp+1E0h] [rbp+E0h] BYREF
  PPRIVILEGE_SET *p_Privileges; // [rsp+200h] [rbp+100h]
  __int64 v91; // [rsp+208h] [rbp+108h]
  __int64 *v92; // [rsp+210h] [rbp+110h]
  __int64 v93; // [rsp+218h] [rbp+118h]
  __int64 *v94; // [rsp+220h] [rbp+120h]
  __int64 v95; // [rsp+228h] [rbp+128h]

  v55 = a6;
  v12 = a4;
  v57 = a8;
  v59 = a9;
  v16 = 0LL;
  v60 = a11;
  v56 = a12;
  v61 = a5;
  v51 = 0LL;
  v49[0] = 0;
  Handle = 0LL;
  LODWORD(v52) = 0;
  Destination = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (a4 & 0xFFFFFF80) != 0 )
  {
    goto LABEL_56;
  }
  Length = a1[2]->Length;
  if ( (unsigned __int16)Length >= 2u )
  {
    LODWORD(v18) = Length >> 1;
    do
    {
      v19 = a1[2];
      v18 = (unsigned int)(v18 - 1);
      if ( v19->Buffer[v18] != 92 )
      {
        break;
      }
      v19->Length -= 2;
    }
    while ( (_DWORD)v18 );
  }
  if ( a1[2]->Length < 2u )
  {
LABEL_56:
    v26 = -1073741811;
    goto LABEL_72;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x104uLL, 0x62534D43u);
  Privileges = Pool;
  if ( !Pool )
  {
    v26 = -1073741670;
    goto LABEL_72;
  }
  *(_QWORD *)&Destination.Length = 17039360LL;
  Destination.Buffer = (wchar_t *)Pool;
  if ( CmpQueryHiveRedirectionFileList(a1[2], &Destination) )
  {
    p_Destination = &Destination;
    if ( Destination.Length == 2 )
    {
      p_Destination = a2;
    }
    a2 = p_Destination;
  }
  if ( !CmpAcquireHiveLoadUnloadRundown() )
  {
    v26 = -1073741431;
    goto LABEL_26;
  }
  v21 = v12 | 3;
  if ( (a3 & 0x2000) == 0 )
  {
    v21 = v12;
  }
  v22 = v21 | 8;
  if ( (a3 & 0x4000) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 4;
  if ( !v55 )
  {
    v23 = v22;
  }
  v24 = CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  v16 = (__int64)v24;
  if ( !v24 )
  {
    v26 = -1073741670;
    goto LABEL_25;
  }
  v48[0] = 1;
  v25 = CmpCmdHiveOpen(
          a2,
          1,
          v48,
          &v51,
          ((a3 & 0x20) != 0 ? 85524481 : 18415617) | ((a3 & 0x80u) != 0 ? 0x8000000 : 0) | ((a3 & 0x200) != 0
                                                                                          ? 0x10000000
                                                                                          : 0) | ((a3 & 4) != 0
                                                                                                ? 0x20000000
                                                                                                : 0) | ((a3 & 0x400) != 0 ? 0x40000000 : 0) | ((a3 & 0x1000) != 0 ? 0x80000000 : 0),
          v23,
          (_KTHREAD *)v59,
          (__int64)v49,
          (__int64)v24);
  v26 = v25;
  if ( v25 < 0 )
  {
    if ( v25 != -1073741757 )
    {
      SetFailureLocation(v16, 0, 31, v25, 16);
      v27 = v51;
      goto LABEL_23;
    }
    if ( (int)CmpOpenHiveFile(a2, 0, &Handle, (int *)&v52, 8, (void *)v59, 0LL, 0LL, 0LL, v16) < 0 )
    {
      Object = 32;
    }
    else
    {
      v52 = 0LL;
      v42 = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v52, 0LL);
      ZwClose(Handle);
      if ( v42 < 0 )
      {
        Object = 48;
      }
      else
      {
        Conflict = CmpResolveHiveLoadConflict(a1, (__int64)v52, a3, a5, v57, v16, a10, v60, v56);
        ObfDereferenceObject(v52);
        if ( Conflict >= 0 )
        {
          v27 = v51;
          goto LABEL_22;
        }
        Object = 64;
      }
    }
    v26 = -1073741757;
    SetFailureLocation(v16, 0, 31, -1073741757, Object);
    v27 = v51;
    goto LABEL_23;
  }
  v27 = v51;
  if ( (a3 & 0x2000) != 0 )
  {
    v45 = *(void **)(v51 + 1544);
    Handle = 0LL;
    v46 = ObReferenceObjectByHandle(v45, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Handle, 0LL);
    v26 = v46;
    if ( v46 < 0 )
    {
      SetFailureLocation(v16, 0, 31, v46, 80);
      goto LABEL_23;
    }
    v28 = v61;
    v26 = CmpResolveHiveLoadConflict(a1, (__int64)Handle, a3, v61, v57, v16, a10, v60, v56);
    ObfDereferenceObject(Handle);
    if ( v26 < 0 )
    {
      if ( v26 == -1073741275 )
      {
        goto LABEL_19;
      }
      SetFailureLocation(v16, 0, 31, v26, 96);
LABEL_23:
      if ( v27 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        CmpDestroyHive((char *)v27);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
      }
      goto LABEL_25;
    }
LABEL_22:
    v26 = 0;
    goto LABEL_23;
  }
  v28 = v61;
LABEL_19:
  if ( a7 )
  {
    *(_DWORD *)(v27 + 4120) |= 0x2000u;
  }
  KeyCommon = CmpLoadKeyCommon(v27, (__int64)a1, a3, v28, v55, v57, a10, v56, v48[0], v49[0], (_OWORD *)v16);
  v26 = KeyCommon;
  v27 = 0LL;
  if ( KeyCommon >= 0 )
  {
    goto LABEL_22;
  }
  SetFailureLocation(v16, 0, 31, KeyCommon, 112);
LABEL_25:
  CmpReleaseHiveLoadUnloadRundown();
LABEL_26:
  CmSiFreeMemory(Privileges);
  if ( v26 >= 0 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5
      && (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
      && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
    {
      v55 = 0x1000000LL;
      p_Privileges = &Privileges;
      v40 = (int *)&word_140058E6E;
      v95 = 8LL;
      v92 = &v51;
      v41 = 5;
      v94 = &v55;
LABEL_47:
      Privileges = (PPRIVILEGE_SET)1;
      v91 = 8LL;
      LODWORD(v51) = v26;
      v93 = 4LL;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)v40, v30, v41, (unsigned __int8 *)&v89);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  if ( v16 )
  {
    v32 = *(unsigned __int16 *)(v16 + 8);
    if ( *(_DWORD *)(v16 + 8) || *(_BYTE *)(v16 + 394) )
    {
      v33 = dword_140E09FA8;
      if ( (unsigned int)dword_140E09FA8 > 5 )
      {
        v34 = qword_140E09FB8;
        if ( (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
          && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
        {
          Privileges = (PPRIVILEGE_SET)1;
          v35 = *(unsigned __int16 *)(v16 + 10);
          v36 = *(unsigned __int8 *)(v16 + 394);
          v64 = &Privileges;
          v66 = (PVOID *)&v51;
          v68 = (__int16 *)v48;
          v70 = &v50;
          v72 = &v52;
          v76 = v16 + 12;
          v80 = v16 + 108;
          v81 = (unsigned int)(12 * v35);
          v84 = v16 + 396;
          v87 = &v55;
          LOWORD(v52) = v36;
          v50 = v35;
          v77 = (unsigned int)(12 * v32);
          v78 = v16 + 10;
          v65 = 8LL;
          LODWORD(v51) = v26;
          v67 = 4LL;
          *(_WORD *)v48 = v32;
          v69 = 2LL;
          v71 = 2LL;
          v73 = 2LL;
          v74 = v16 + 8;
          v75 = 2LL;
          v79 = 2LL;
          v82 = v16 + 394;
          v83 = 2LL;
          v85 = 8 * v36;
          v86 = 0;
          v55 = 0x1000000LL;
          v88 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)&dword_140059354,
            v16 + 394,
            0xEu,
            (unsigned __int8 *)&v63);
          v34 = qword_140E09FB8;
          v33 = dword_140E09FA8;
        }
        if ( v33 > 5 && (v34 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
        {
          v37 = *(unsigned __int16 *)(v16 + 10);
          v38 = *(unsigned __int16 *)(v16 + 8);
          v39 = *(unsigned __int8 *)(v16 + 394);
          v64 = (PPRIVILEGE_SET *)&v51;
          v66 = &v52;
          v68 = &v50;
          v70 = (__int16 *)v48;
          v74 = v16 + 12;
          v75 = (unsigned int)(12 * v38);
          v78 = v16 + 108;
          v79 = (unsigned int)(12 * v37);
          *(_WORD *)v48 = v39;
          v82 = v16 + 396;
          LOWORD(v52) = v38;
          v50 = v37;
          v76 = v16 + 10;
          v83 = (unsigned int)(8 * v39);
          LODWORD(v51) = v26;
          v65 = 4LL;
          v67 = 2LL;
          v69 = 2LL;
          v71 = 2LL;
          v72 = (PVOID *)(v16 + 8);
          v73 = 2LL;
          v77 = 2LL;
          v80 = v16 + 394;
          v81 = 2LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)byte_140058EC1,
            0LL,
            0LL,
            0xCu,
            &v63);
        }
      }
      goto LABEL_29;
    }
  }
LABEL_72:
  if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
  {
    v41 = 4;
    p_Privileges = &Privileges;
    v40 = &dword_1400594B4;
    v92 = &v51;
    goto LABEL_47;
  }
LABEL_28:
  if ( v16 )
  {
LABEL_29:
    CmSiFreeMemory((PPRIVILEGE_SET)v16);
  }
  return (unsigned int)v26;
}
