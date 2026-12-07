/*
 * XREFs of DxgkCreateBundleObjectInternal
 * Callers:
 *     ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 *     DxgkCreateBundleObject
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkCreateBundleObjectInternal(
        __int64 a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        __int64 a4,
        _OWORD *Source,
        __int64 a6)
{
  unsigned __int8 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r13
  int SharedResourceNtObject; // edi
  __int64 v11; // r14
  __int64 v12; // rax
  const wchar_t *v13; // r9
  void *v14; // rdi
  unsigned __int64 v15; // rdx
  ACCESS_MASK *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdx
  unsigned int EntryType; // r14d
  unsigned int v23; // edx
  unsigned int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  PVOID *v28; // r14
  __int64 v29; // rax
  const wchar_t *v30; // r9
  PVOID *v31; // r14
  __int64 v32; // rcx
  DXGSYNCOBJECT *v33; // r9
  __int64 v34; // r9
  PVOID *v35; // r14
  __int64 v36; // rdx
  int v37; // eax
  char *v38; // r14
  unsigned int j; // r12d
  NTSTATUS inserted; // eax
  BOOLEAN IsKernelHandle; // al
  unsigned int v42; // r14d
  unsigned int i; // eax
  PVOID v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-2D8h]
  PHANDLE Handle; // [rsp+28h] [rbp-2D0h]
  __int64 Handlea; // [rsp+28h] [rbp-2D0h]
  __int64 v53; // [rsp+30h] [rbp-2C8h]
  __int64 v54; // [rsp+30h] [rbp-2C8h]
  __int64 v55; // [rsp+38h] [rbp-2C0h]
  unsigned __int8 v57; // [rsp+51h] [rbp-2A7h]
  size_t Size; // [rsp+60h] [rbp-298h] BYREF
  PVOID Object; // [rsp+68h] [rbp-290h] BYREF
  int v60; // [rsp+70h] [rbp-288h] BYREF
  __int64 v61; // [rsp+78h] [rbp-280h]
  char v62; // [rsp+80h] [rbp-278h]
  void *Src[10]; // [rsp+90h] [rbp-268h] BYREF
  struct DXGPROCESS *v64; // [rsp+E0h] [rbp-218h]
  __int64 v65; // [rsp+E8h] [rbp-210h]
  PVOID *v66; // [rsp+F0h] [rbp-208h]
  _BYTE v67[24]; // [rsp+F8h] [rbp-200h] BYREF
  __int128 v68; // [rsp+110h] [rbp-1E8h]
  __int128 v69; // [rsp+120h] [rbp-1D8h]
  __int128 v70; // [rsp+130h] [rbp-1C8h]
  _DWORD Destination[16]; // [rsp+140h] [rbp-1B8h] BYREF
  ACCESS_MASK v72[16]; // [rsp+180h] [rbp-178h] BYREF
  PVOID v73[16]; // [rsp+1C0h] [rbp-138h] BYREF
  _QWORD v74[16]; // [rsp+240h] [rbp-B8h] BYREF

  v6 = a1;
  v57 = a1;
  v65 = a6;
  v60 = -1;
  v61 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v62 = 1;
    v60 = 2157;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2157);
    }
  }
  else
  {
    v62 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v60, 2157);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v64 = Current;
  if ( !Current )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2178;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_100:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
    if ( v62 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v60);
      }
    }
    return (unsigned int)SharedResourceNtObject;
  }
  memset(Src, 0, sizeof(Src));
  if ( v6 == 1 )
  {
    RtlCopyFromUser(Src, Source, 0x50uLL);
  }
  else
  {
    *(_OWORD *)Src = *Source;
    *(_OWORD *)&Src[2] = Source[1];
    *(_OWORD *)&Src[4] = Source[2];
    *(_OWORD *)&Src[6] = Source[3];
    *(_OWORD *)&Src[8] = Source[4];
  }
  Src[9] = 0LL;
  v11 = LODWORD(Src[0]);
  if ( (unsigned int)(LODWORD(Src[0]) - 1) > 0xF )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2211;
    v12 = LODWORD(Src[0]);
    v54 = 0LL;
    Handlea = -1073741811LL;
    v13 = L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x";
    goto LABEL_99;
  }
  if ( ((-1 << SLOBYTE(Src[0])) & (__int64)Src[8]) != 0 )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(Src[8]), LODWORD(Src[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2221;
    v12 = LODWORD(Src[8]);
    v54 = -1073741811LL;
    Handlea = LODWORD(Src[0]);
    v13 = L"AccessInheritMask (0x%I64x) is invalid for Input handle count (0x%I64x). Returning 0x%I64x";
LABEL_99:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v12, Handlea, v54, 0LL, 0LL);
    goto LABEL_100;
  }
  memset(Destination, 0, sizeof(Destination));
  memset(v74, 0, sizeof(v74));
  memset(v72, 0, sizeof(v72));
  if ( v6 == 1 )
  {
    RtlCopyFromUser(Destination, Src[1], 4LL * LODWORD(Src[0]));
    RtlCopyFromUser(v74, Src[2], 8LL * LODWORD(Src[0]));
    v14 = Src[3];
    if ( Src[3] )
    {
      RtlCopyFromUser(v72, Src[3], 4LL * LODWORD(Src[0]));
      v14 = Src[3];
    }
    LODWORD(v11) = Src[0];
LABEL_19:
    if ( v14 )
    {
      goto LABEL_27;
    }
    goto LABEL_20;
  }
  Size = 4LL * LODWORD(Src[0]);
  memmove(Destination, Src[1], Size);
  memmove(v74, Src[2], 8 * v11);
  v14 = Src[3];
  if ( Src[3] )
  {
    memmove(v72, Src[3], Size);
    goto LABEL_19;
  }
LABEL_20:
  v15 = (unsigned int)v11;
  if ( (_DWORD)v11 )
  {
    if ( ((unsigned __int8)v72 & 4) == 0 )
    {
      v16 = v72;
LABEL_25:
      memset64(v16, 0x1000000010000000uLL, v15 >> 1);
      if ( (v15 & 1) != 0 )
      {
        v16[v15 - 1] = 0x10000000;
      }
      goto LABEL_27;
    }
    v72[0] = 0x10000000;
    v15 = (unsigned int)v11 - 1LL;
    if ( (unsigned int)v11 != 1LL )
    {
      v16 = &v72[1];
      goto LABEL_25;
    }
  }
LABEL_27:
  Object = 0LL;
  memset(v73, 0, sizeof(v73));
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v19 = 0;
  while ( 1 )
  {
    LODWORD(Size) = v19;
    if ( v19 >= (unsigned int)v11 )
    {
      break;
    }
    v20 = v19;
    v21 = v65;
    if ( v65 && *(_QWORD *)(v65 + 8LL * v19) )
    {
      EntryType = Destination[v19];
    }
    else
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v67, (struct _KTHREAD **)Current);
      v23 = (Destination[v20] >> 6) & 0xFFFFFF;
      if ( v23 < *((_DWORD *)Current + 74)
        && (v24 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v23 + 8), Destination[v20] >> 30 == ((v24 >> 5) & 3))
        && (v24 & 0x2000) == 0
        && (v24 & 0x1F) != 0 )
      {
        EntryType = HMGRTABLE::GetEntryType((__int64)Current + 280, v23);
      }
      else
      {
        EntryType = 0;
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v67);
      v21 = v65;
    }
    v25 = EntryType - 4;
    if ( EntryType == 4 )
    {
      v34 = 0LL;
      if ( v21 )
      {
        v34 = *(_QWORD *)(v21 + 8 * v20);
      }
      v35 = &v73[v20];
      LOBYTE(v25) = v6;
      SharedResourceNtObject = CreateSharedResourceNtObject(v25, v21, Destination[v20], v34, v74[v20], 1, v35);
      if ( SharedResourceNtObject < 0 )
      {
        if ( *v35 )
        {
          WdLogSingleEntry0(1LL);
          v29 = 2309LL;
LABEL_47:
          v30 = L"Objects[i] == NULL";
LABEL_48:
          WdLogGlobalForLineNumber = v29;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v30, v29, 0LL, 0LL, 0LL, 0LL);
        }
        goto LABEL_84;
      }
    }
    else
    {
      if ( EntryType != 8 )
      {
        v26 = EntryType - 9;
        if ( EntryType == 9 )
        {
          v31 = &v73[v20];
          LODWORD(v26) = v6;
          SharedResourceNtObject = CreateSharedKeyedMutexNtObject(
                                     v26,
                                     v21,
                                     Destination[v20],
                                     v18,
                                     v74[v20],
                                     (__int64)Handle,
                                     v31);
          if ( SharedResourceNtObject < 0 )
          {
            if ( *v31 )
            {
              WdLogSingleEntry0(1LL);
              v29 = 2328LL;
              goto LABEL_47;
            }
            goto LABEL_84;
          }
          goto LABEL_60;
        }
        v27 = EntryType - 11;
        if ( EntryType != 11 )
        {
          if ( EntryType != 14 )
          {
            v36 = (unsigned int)Destination[v20];
            SharedResourceNtObject = -1073741811;
            WdLogSingleEntry3(3LL, v36, (int)EntryType, -1073741811LL);
            WdLogGlobalForLineNumber = 2377;
            goto LABEL_84;
          }
          v28 = &v73[v20];
          LOBYTE(v27) = v6;
          SharedResourceNtObject = CreateSharedProtectedSessionNtObject(
                                     v27,
                                     14LL,
                                     Destination[v20],
                                     v18,
                                     v74[v20],
                                     1,
                                     v28);
          if ( SharedResourceNtObject < 0 )
          {
            if ( *v28 )
            {
              WdLogSingleEntry0(1LL);
              v29 = 2367LL;
              goto LABEL_47;
            }
            goto LABEL_84;
          }
          goto LABEL_60;
        }
      }
      v32 = v74[v20];
      v33 = 0LL;
      if ( v21 )
      {
        v33 = *(DXGSYNCOBJECT **)(v21 + 8 * v20);
      }
      v66 = &v73[v20];
      NewObject = (PVOID *)v32;
      LOBYTE(v32) = v6;
      SharedResourceNtObject = CreateSharedSyncNtObject(
                                 v32,
                                 EntryType,
                                 Destination[v20],
                                 v33,
                                 (__int64)NewObject,
                                 1,
                                 v66);
      if ( SharedResourceNtObject < 0 )
      {
        if ( *v66 )
        {
          WdLogSingleEntry0(1LL);
          v29 = 2348LL;
          goto LABEL_47;
        }
        goto LABEL_84;
      }
    }
LABEL_60:
    v19 = Size + 1;
    LODWORD(v11) = Src[0];
  }
  LODWORD(v55) = 0;
  LODWORD(v53) = 0;
  LODWORD(Handle) = 248;
  LOBYTE(v18) = a2;
  LOBYTE(v17) = v6;
  v37 = ObCreateObject(
          v17,
          (__int64)g_pDxgkSharedBundleObjectType,
          (__int64)Src[4],
          v18,
          0LL,
          (__int64)Handle,
          v53,
          v55,
          (__int64)&Object);
  SharedResourceNtObject = v37;
  if ( v37 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Current, v37);
    WdLogGlobalForLineNumber = 2400;
    if ( Object )
    {
      WdLogSingleEntry0(1LL);
      v29 = 2402LL;
      v30 = L"pBundleObject == NULL";
      goto LABEL_48;
    }
LABEL_84:
    if ( Src[9] )
    {
      ObCloseHandle(Src[9], a2);
      Src[9] = 0LL;
    }
    else if ( Object )
    {
      ObfDereferenceObject(Object);
      Object = 0LL;
    }
    else
    {
      v42 = 0;
      for ( i = (unsigned int)Src[0]; v42 < i; ++v42 )
      {
        v44 = v73[v42];
        if ( v44 )
        {
          ObfDereferenceObject(v44);
          v73[v42] = 0LL;
          i = (unsigned int)Src[0];
        }
      }
    }
    goto LABEL_100;
  }
  v38 = (char *)Object;
  memset(Object, 0, 0xF8uLL);
  *((_DWORD *)v38 + 6) = Src[0];
  memmove(v38 + 32, v73, 8LL * LODWORD(Src[0]));
  memmove(v38 + 160, v72, 4LL * LODWORD(Src[0]));
  *(_OWORD *)v38 = *(_OWORD *)((char *)&Src[5] + 4);
  *((_DWORD *)v38 + 4) = HIDWORD(Src[7]);
  *((_DWORD *)v38 + 5) = Src[8];
  v38[224] = a2;
  *((_QWORD *)v38 + 29) = 0LL;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v38 + 29, 0);
  ObfReferenceObject(v38);
  SharedResourceNtObject = ObInsertObject(Object, 0LL, (ACCESS_MASK)Src[5], 0, 0LL, &Src[9]);
  if ( SharedResourceNtObject >= 0 && Src[3] )
  {
    for ( j = 0; j < *((_DWORD *)v38 + 6); ++j )
    {
      Size = 0LL;
      ObfReferenceObject(*(PVOID *)&v38[8 * j + 32]);
      inserted = ObInsertObject(*(PVOID *)&v38[8 * j + 32], 0LL, v72[j], 0, 0LL, (PHANDLE)&Size);
      SharedResourceNtObject = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(3LL, *(_QWORD *)&v38[8 * j + 32], inserted);
        WdLogGlobalForLineNumber = 2496;
        break;
      }
      IsKernelHandle = ObIsKernelHandle((HANDLE)Size);
      ObCloseHandle((HANDLE)Size, IsKernelHandle == 0);
    }
    v6 = v57;
    Current = v64;
    if ( SharedResourceNtObject >= 0 )
    {
      v38[242] = 1;
      v38[240] = 1;
      goto LABEL_76;
    }
  }
  else
  {
LABEL_76:
    if ( SharedResourceNtObject >= 0 )
    {
      v38[243] = 1;
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v38 + 29, 0);
  ObfDereferenceObject(v38);
  if ( SharedResourceNtObject < 0 )
  {
    if ( !Src[9] )
    {
      WdLogSingleEntry3(3LL, (__int64)Object, (__int64)Current, SharedResourceNtObject);
      WdLogGlobalForLineNumber = 2535;
    }
    Object = 0LL;
    memset(v73, 0, sizeof(v73));
    goto LABEL_84;
  }
  if ( v6 == 1 )
  {
    RtlWriteULong64ToUser((_QWORD *)Source + 9, (__int64)Src[9]);
  }
  else
  {
    *((void **)Source + 9) = Src[9];
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
  if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v60);
  }
  return 0LL;
}
