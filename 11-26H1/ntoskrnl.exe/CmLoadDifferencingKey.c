/*
 * XREFs of CmLoadDifferencingKey
 * Callers:
 *     NtLoadKey2
 *     NtLoadKey3
 *     NtLoadKeyEx
 *     VrpLoadDifferencingHive
 *     VrpPreLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmConvertHandleToKernelHandle
 *     CmObReferenceObjectByHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpCleanupParseContext
 *     CmpDereferenceKeyControlBlock
 *     CmpDoesBufferRequireCapturing
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmpNameFromAttributes
 *     CmPostCallbackNotificationEx
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTraceHiveLoadStart
 *     CmpTraceHiveLoadStop
 *     CmpUnlockRegistry
 *     CmReleaseLoadKeyContext
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObDeleteCapturedInsertInfo
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByName
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmLoadDifferencingKey(
        volatile void *Source,
        volatile void *a2,
        int a3,
        __int64 a4,
        void *a5,
        void *a6,
        ACCESS_MASK DesiredAccess,
        HANDLE *a8,
        int a9,
        void *a10,
        char a11,
        void *a12,
        KPROCESSOR_MODE PreviousMode)
{
  struct _PRIVILEGE_SET *v15; // r12
  UNICODE_STRING **v16; // r13
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  char v19; // r14
  int v20; // esi
  void *v21; // rdx
  __int64 v22; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  HANDLE v24; // rax
  struct _KTHREAD *CurrentThread; // rax
  HANDLE v26; // rbx
  void (__cdecl *v27)(PVOID); // rcx
  int v28; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  HANDLE v30; // rbx
  char v32; // [rsp+40h] [rbp-428h]
  struct _PRIVILEGE_SET *v33; // [rsp+48h] [rbp-420h]
  char v34; // [rsp+50h] [rbp-418h]
  char v35; // [rsp+51h] [rbp-417h]
  BOOLEAN UnloadRundown; // [rsp+52h] [rbp-416h]
  HANDLE Handle; // [rsp+58h] [rbp-410h] BYREF
  int v38; // [rsp+60h] [rbp-408h]
  HANDLE *v39; // [rsp+68h] [rbp-400h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp-3F8h] BYREF
  PVOID v41; // [rsp+78h] [rbp-3F0h] BYREF
  int v42; // [rsp+80h] [rbp-3E8h]
  UNICODE_STRING *v43; // [rsp+88h] [rbp-3E0h] BYREF
  PVOID v44; // [rsp+90h] [rbp-3D8h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-3D0h] BYREF
  PVOID v46; // [rsp+A8h] [rbp-3C0h] BYREF
  int v47; // [rsp+B8h] [rbp-3B0h]
  HANDLE v48; // [rsp+C0h] [rbp-3A8h]
  HANDLE v49; // [rsp+C8h] [rbp-3A0h] BYREF
  HANDLE v50[2]; // [rsp+D8h] [rbp-390h] BYREF
  int v51; // [rsp+E8h] [rbp-380h]
  UNICODE_STRING v52; // [rsp+F0h] [rbp-378h] BYREF
  HANDLE v53; // [rsp+100h] [rbp-368h] BYREF
  __int64 Parameter; // [rsp+110h] [rbp-358h] BYREF
  __int128 *p_Destination; // [rsp+118h] [rbp-350h]
  UNICODE_STRING *v56; // [rsp+120h] [rbp-348h]
  int v57; // [rsp+128h] [rbp-340h]
  int v58; // [rsp+12Ch] [rbp-33Ch]
  PVOID v59; // [rsp+130h] [rbp-338h]
  PVOID v60; // [rsp+138h] [rbp-330h]
  UNICODE_STRING **v61; // [rsp+140h] [rbp-328h]
  PVOID v62; // [rsp+148h] [rbp-320h]
  UNICODE_STRING **v63; // [rsp+150h] [rbp-318h]
  ULONG_PTR *p_BugCheckParameter4; // [rsp+158h] [rbp-310h]
  UNICODE_STRING **v65; // [rsp+160h] [rbp-308h]
  ULONG_PTR *v66; // [rsp+168h] [rbp-300h]
  __int128 v67; // [rsp+170h] [rbp-2F8h] BYREF
  __int64 v68; // [rsp+180h] [rbp-2E8h]
  __int128 Destination; // [rsp+188h] [rbp-2E0h] BYREF
  __int128 v70; // [rsp+198h] [rbp-2D0h]
  __int128 v71; // [rsp+1A8h] [rbp-2C0h]
  volatile void *Sourcea; // [rsp+1B8h] [rbp-2B0h]
  void *v73; // [rsp+1C0h] [rbp-2A8h]
  void *v74; // [rsp+1C8h] [rbp-2A0h]
  _KAFFINITY_EX v75[2]; // [rsp+1D0h] [rbp-298h] BYREF

  Sourcea = a2;
  v47 = a3;
  v73 = a5;
  Handle = a6;
  v39 = a8;
  v74 = a10;
  v50[0] = a12;
  memset(v75, 0, 24);
  Destination = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  DestinationString = 0LL;
  v52 = 0LL;
  v43 = 0LL;
  memset_0(&v75[0].StaticBitmap[15], 0, 0x1D0uLL);
  v53 = 0LL;
  CmpInitializeThreadInfo(v75);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v35 = 0;
  RtlInitUnicodeString(&v52, 0LL);
  v41 = 0LL;
  BugCheckParameter4 = 0LL;
  v46 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v15 = 0LL;
  v33 = 0LL;
  CmpInitializeParseContext((__int64)&v75[0].StaticBitmap[15]);
  v16 = 0LL;
  v48 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  v19 = 0;
  if ( !UnloadRundown )
  {
    v20 = -1073741431;
    goto LABEL_98;
  }
  v32 = 0;
  if ( (a3 & 0xFFFF000B) != 0 || a10 && (a3 & 0xFFFF9EFF) != 0 )
  {
    goto LABEL_4;
  }
  if ( a11 )
  {
    if ( !a10 )
    {
      v20 = -1073741576;
      goto LABEL_98;
    }
    if ( (a3 & 0x4000) == 0 )
    {
      goto LABEL_4;
    }
  }
  if ( (a3 & 0x1000) != 0 && (a3 & 0x600) != 0x600 )
  {
LABEL_4:
    v20 = -1073741583;
    goto LABEL_98;
  }
  v20 = CmCheckNoTxContext();
  if ( v20 < 0 )
  {
    goto LABEL_98;
  }
  v51 = a3 & 0x10;
  if ( (a3 & 0x10) == 0 && !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v20 = -1073741727;
LABEL_17:
    v19 = 0;
LABEL_97:
    v15 = v33;
    goto LABEL_98;
  }
  v42 = a3 & 0x810;
  if ( (a3 & 0x810) != 0 )
  {
    if ( !v39 )
    {
LABEL_20:
      v20 = -1073741579;
      goto LABEL_17;
    }
    if ( (a3 & 0x10) != 0 && (a3 & 0x444) != 0 )
    {
      v20 = -1073741583;
      goto LABEL_17;
    }
  }
  else
  {
    if ( v39 )
    {
      goto LABEL_20;
    }
    if ( Handle )
    {
      v20 = -1073741581;
      goto LABEL_17;
    }
  }
  v20 = CmpNameFromAttributes(Sourcea, PreviousMode, &v52);
  if ( v20 < 0 )
  {
    goto LABEL_17;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&Destination, Source, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x30uLL);
  }
  if ( v42 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(v39, 0LL);
    }
    else
    {
      *v39 = 0LL;
    }
  }
  if ( (a3 & 0x10) != 0 && *((_QWORD *)&Destination + 1) )
  {
    v20 = -1073741585;
    v38 = -1073741585;
    v19 = 0;
    v15 = 0LL;
    goto LABEL_98;
  }
  v20 = CmpCaptureUnicodeString(&DestinationString, (unsigned int *)v70, PreviousMode);
  v38 = v20;
  if ( v20 < 0 )
  {
    v19 = 0;
    v15 = 0LL;
    goto LABEL_98;
  }
  if ( DestinationString.Length && CmpDoesBufferRequireCapturing(PreviousMode, DestinationString.Buffer) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                        v22,
                                                        DestinationString.Length,
                                                        0x6B624D43u);
    v33 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v20 = -1073741670;
      v38 = -1073741670;
      v19 = 0;
      v15 = 0LL;
      goto LABEL_98;
    }
    CmpCaptureUnicodeStringBuffer(&DestinationString.Length, TransientPoolWithQuota, PreviousMode);
  }
  *(_QWORD *)&v70 = &DestinationString;
  *(_QWORD *)&v71 = 0LL;
  if ( v73 )
  {
    v20 = CmObReferenceObjectByHandle(v73, 0, v17, PreviousMode, &v41, 0LL);
    if ( v20 < 0 )
    {
      goto LABEL_96;
    }
  }
  v24 = Handle;
  if ( Handle )
  {
    Handle = 0LL;
    v20 = ObReferenceObjectByHandle(v24, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Handle, 0LL);
    v44 = Handle;
    if ( v20 < 0 )
    {
      goto LABEL_96;
    }
  }
  if ( v74 )
  {
    v20 = CmObReferenceObjectByHandle(v74, 0, v17, PreviousMode, &v46, 0LL);
    if ( v20 < 0 )
    {
      goto LABEL_96;
    }
  }
  if ( v50[0] )
  {
    Handle = 0LL;
    v20 = ObReferenceObjectByHandle(v50[0], 4u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Handle, 0LL);
    v16 = (UNICODE_STRING **)Handle;
    v48 = Handle;
    if ( v20 >= 0 )
    {
      if ( *((_DWORD *)Handle + 48) != 2 )
      {
        v20 = -1073741656;
        goto LABEL_96;
      }
      goto LABEL_56;
    }
LABEL_96:
    v19 = v32;
    goto LABEL_97;
  }
LABEL_56:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v35 = 1;
  v20 = CmConvertHandleToKernelHandle(*((void **)&Destination + 1), v21, PreviousMode, 0x20019u, &v49);
  if ( v20 < 0 )
  {
    goto LABEL_96;
  }
  v34 = 0;
  *((_QWORD *)&Destination + 1) = v49;
  v26 = 0LL;
  memset_0(&v75[0].StaticBitmap[3], 0, 0x60uLL);
  v67 = 0LL;
  v68 = 0LL;
  v50[1] = v50;
  v50[0] = v50;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    if ( *((_QWORD *)&Destination + 1) )
    {
      Handle = 0LL;
      ObReferenceObjectByHandle(*((HANDLE *)&Destination + 1), 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Handle, 0LL);
      v26 = Handle;
    }
    v75[0].StaticBitmap[13] = 2LL;
    v75[0].StaticBitmap[3] = (unsigned __int64)v26;
    v75[0].StaticBitmap[4] = (unsigned __int64)&DestinationString;
    v75[0].StaticBitmap[5] = (unsigned __int64)&v52;
    LODWORD(v75[0].StaticBitmap[6]) = a3;
    v75[0].StaticBitmap[7] = (unsigned __int64)v41;
    v75[0].StaticBitmap[8] = (unsigned __int64)v44;
    LODWORD(v75[0].StaticBitmap[9]) = DesiredAccess;
    v75[0].StaticBitmap[10] = (unsigned __int64)v39;
    v75[0].StaticBitmap[14] = (unsigned __int64)v16;
    *(_QWORD *)&v67 = &v75[0].StaticBitmap[3];
    *((_QWORD *)&v67 + 1) = v46;
    LOBYTE(v68) = a11;
    v20 = CmpCallCallBacksEx(32, (__int64 *)&v75[0].StaticBitmap[3], (__int64 *)&v67, 1, 33, 0LL, (__int64)v50);
  }
  if ( v20 < 0 )
  {
    if ( v20 == -1073740541 )
    {
      v20 = 0;
      v34 = 1;
    }
  }
  else
  {
    CmpTraceHiveLoadStart(&v52.Length, a3);
    v32 = 1;
    if ( (a3 & 0x10) != 0 )
    {
      Parameter = 0LL;
      *(_DWORD *)((char *)&v62 + 1) = 0;
      *(_WORD *)((char *)&v62 + 5) = 0;
      HIBYTE(v62) = 0;
      p_Destination = &Destination;
      v56 = &v52;
      v59 = v41;
      v60 = v44;
      v61 = v16;
      LOBYTE(v62) = PreviousMode;
      v63 = &v43;
      p_BugCheckParameter4 = &BugCheckParameter4;
      v27 = (void (__cdecl *)(PVOID))CmLoadAppKeyCallout;
    }
    else
    {
      memset_0(&Parameter, 0, 0x60uLL);
      p_Destination = &Destination;
      v56 = &v52;
      v59 = v41;
      v60 = v46;
      LOBYTE(v61) = a11;
      v62 = v44;
      v63 = v16;
      LOBYTE(p_BugCheckParameter4) = PreviousMode;
      v65 = &v43;
      v66 = &BugCheckParameter4;
      v27 = (void (__cdecl *)(PVOID))CmLoadKeyCallout;
    }
    v57 = a3;
    v58 = 0;
    v20 = KeExpandKernelStackAndCallout(v27, &Parameter, 0x4800uLL);
    if ( v20 < 0 )
    {
      goto LABEL_96;
    }
    v20 = CmPostCallbackNotificationEx(
            33,
            (__int64)v26,
            Parameter,
            (__int64)&v75[0].StaticBitmap[3],
            (__int64)&v67,
            v50);
  }
  if ( v26 )
  {
    ObfDereferenceObject(v26);
  }
  if ( v41 )
  {
    ObfDereferenceObject(v41);
    v41 = 0LL;
  }
  if ( v20 < 0 || !v42 || v34 )
  {
    goto LABEL_96;
  }
  Handle = 0LL;
  v28 = v75[0].StaticBitmap[15];
  if ( (a3 & 0x10) != 0 )
  {
    v28 = 64;
  }
  LODWORD(v75[0].StaticBitmap[15]) = v28;
  p_DestinationString = v43;
  if ( !v43 )
  {
    p_DestinationString = &DestinationString;
    v43 = &DestinationString;
  }
  v20 = ObReferenceObjectByName(
          (__int64)p_DestinationString,
          64,
          0LL,
          0,
          (__int64)CmKeyObjectType,
          0,
          (__int64)&v75[0].StaticBitmap[15],
          &Handle);
  if ( v20 < 0
    || (v30 = Handle,
        ObDeleteCapturedInsertInfo((__int64)Handle),
        v20 = ObOpenObjectByPointer(
                v30,
                PreviousMode != 0 ? 64 : 576,
                0LL,
                DesiredAccess,
                (POBJECT_TYPE)CmKeyObjectType,
                PreviousMode,
                &v53),
        ObfDereferenceObject(v30),
        v20 < 0) )
  {
    v19 = v32;
  }
  else
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(v39, (__int64)v53);
    }
    else
    {
      *v39 = v53;
    }
    v19 = v32;
  }
  if ( BugCheckParameter4 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      CmReleaseLoadKeyContext(BugCheckParameter4, (unsigned int)v20, v17, v18);
    }
    else
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
      CmpUnlockRegistry();
    }
    BugCheckParameter4 = 0LL;
  }
  if ( v20 >= 0 )
  {
    goto LABEL_97;
  }
  v15 = v33;
  if ( (a3 & 0x800) != 0 )
  {
    v20 = 0;
  }
LABEL_98:
  if ( BugCheckParameter4 )
  {
    CmReleaseLoadKeyContext(BugCheckParameter4, (unsigned int)v20, v17, v18);
  }
  if ( v43 && v43 != &DestinationString )
  {
    CmpFreeTransientPoolWithTag(v43, 0x624E4D43u);
  }
  if ( v49 )
  {
    ZwClose(v49);
  }
  if ( v35 )
  {
    KeLeaveCriticalRegion();
  }
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  if ( v46 )
  {
    ObfDereferenceObject(v46);
  }
  if ( v44 )
  {
    ObfDereferenceObject(v44);
  }
  if ( v41 )
  {
    ObfDereferenceObject(v41);
  }
  if ( v15 )
  {
    CmSiFreeMemory(v15);
  }
  if ( v52.Buffer )
  {
    ExFreePoolWithTag(v52.Buffer, 0);
  }
  CmpCleanupParseContext((__int64)&v75[0].StaticBitmap[15], 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( v19 )
  {
    CmpTraceHiveLoadStop(v20);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v75);
  return (unsigned int)v20;
}
