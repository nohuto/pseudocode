/*
 * XREFs of DxgkShareObjectsInternal
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusShareObjectWithHost@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkShareObjects
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkShareObjectsInternal(
        __int64 a1,
        char a2,
        _KPROCESS *a3,
        unsigned int a4,
        void *Src,
        __int64 a6,
        ACCESS_MASK DesiredAccess,
        volatile void *a8,
        PVOID *a9)
{
  __int64 v9; // rsi
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v14; // r12
  __int64 *v15; // r14
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int EntryType; // edi
  __int64 v19; // rcx
  __int64 v20; // r9
  struct DXGGLOBAL *Global; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  DXGKEYEDMUTEX *v24; // r14
  struct DXGSYNCOBJECT *v25; // rsi
  unsigned int v26; // r8d
  char v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rcx
  int inserted; // edi
  char v31; // si
  _KPROCESS *v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rdi
  unsigned int v39; // eax
  unsigned int v40; // r9d
  __int64 v41; // r8
  unsigned int v42; // edx
  int v43; // edx
  __int64 v44; // rdi
  unsigned int v45; // eax
  unsigned int v46; // edx
  int v47; // edx
  const wchar_t *v48; // r9
  __int64 v49; // r8
  unsigned int v50; // r8d
  __int64 v51; // rdx
  __int64 v52; // rdx
  PERESOURCE *v53; // rax
  _QWORD *v54; // rax
  char v56; // [rsp+51h] [rbp-107h]
  PVOID Object; // [rsp+60h] [rbp-F8h] BYREF
  char v58[8]; // [rsp+68h] [rbp-F0h] BYREF
  char v59; // [rsp+70h] [rbp-E8h]
  HANDLE Source; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v61; // [rsp+80h] [rbp-D8h]
  PRKPROCESS PROCESS; // [rsp+88h] [rbp-D0h]
  volatile void *v63; // [rsp+90h] [rbp-C8h]
  int v64; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-B8h]
  char v66; // [rsp+A8h] [rbp-B0h]
  _BYTE v67[24]; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID *v68; // [rsp+C8h] [rbp-90h]
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-88h] BYREF
  __int64 Destination; // [rsp+100h] [rbp-58h] BYREF
  unsigned int v71; // [rsp+108h] [rbp-50h]

  v9 = a4;
  PROCESS = a3;
  v10 = a1;
  v56 = a1;
  v61 = a6;
  v63 = a8;
  v68 = a9;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v66 = 1;
    v64 = 2074;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2074);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v64, 2074);
  Object = 0LL;
  Source = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  Current = DXGPROCESS::GetCurrent(v12, v11);
  if ( !Current )
  {
    inserted = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 666;
    v48 = L"Invalid process context. Returning 0x%I64x";
LABEL_77:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v48, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_46;
  }
  if ( (unsigned int)(v9 - 1) > 2 )
  {
    inserted = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 675;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count is out of range. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
  Destination = 0LL;
  v71 = 0;
  if ( v10 == 1 )
  {
    RtlCopyFromUser(&Destination, Src, 4 * v9);
  }
  else
  {
    memmove(&Destination, Src, 4 * v9);
  }
  if ( !a6 )
  {
    inserted = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 707;
    v48 = L"Invalid object attributes. Returning 0x%I64x";
    goto LABEL_77;
  }
  v14 = (unsigned int)Destination;
  if ( !(_DWORD)Destination )
  {
    inserted = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 718;
    v48 = L"Input object handle is NULL. Returning 0x%I64x";
    goto LABEL_77;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v67, (struct _KTHREAD **)Current);
  v15 = (__int64 *)((char *)Current + 280);
  v16 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
  if ( v16 < *((_DWORD *)Current + 74)
    && (v17 = *(_DWORD *)(*v15 + 16LL * v16 + 8), (unsigned int)v14 >> 30 == ((v17 >> 5) & 3))
    && (v17 & 0x2000) == 0
    && (v17 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)Current + 280, v16);
  }
  else
  {
    EntryType = 0;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v67);
  switch ( EntryType )
  {
    case 4u:
      Global = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v58, Global, 0);
      if ( (unsigned int)v9 <= 1 )
      {
        v24 = 0LL;
        v25 = 0LL;
LABEL_19:
        v26 = v14;
        v27 = v56;
        LOBYTE(v23) = v56;
        inserted = CreateSharedResourceNtObject(v23, v22, v26, 0LL, v61, a2, &Object);
        if ( inserted >= 0 )
        {
          if ( v24 || v25 )
          {
            v54 = Object;
            *((_QWORD *)Object + 3) = v24;
            v54[4] = v25;
          }
          if ( v59 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v58);
          }
          goto LABEL_24;
        }
        if ( Object )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 843;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 843LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( v24 )
        {
          DXGKEYEDMUTEX::ReleaseReference(v24);
        }
        if ( v25 )
        {
          v53 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::DestroySyncObject(v53, v25, 0);
        }
LABEL_70:
        if ( v59 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v58);
        }
LABEL_30:
        if ( inserted >= 0 )
        {
          goto LABEL_31;
        }
        break;
      }
      if ( (_DWORD)v9 != 3 )
      {
        inserted = -1073741811;
        WdLogSingleEntry2(3LL, v14, -1073741811LL);
        WdLogGlobalForLineNumber = 759;
        goto LABEL_70;
      }
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v58);
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v67, (struct _KTHREAD **)Current);
      v38 = HIDWORD(Destination);
      v39 = (HIDWORD(Destination) >> 6) & 0xFFFFFF;
      v40 = *((_DWORD *)Current + 74);
      if ( v39 < v40 )
      {
        v41 = *v15;
        v42 = *(_DWORD *)(*v15 + 16LL * v39 + 8);
        if ( HIDWORD(Destination) >> 30 == ((v42 >> 5) & 3) && (v42 & 0x2000) == 0 )
        {
          v43 = v42 & 0x1F;
          if ( v43 )
          {
            if ( v43 == 9 )
            {
              v24 = *(DXGKEYEDMUTEX **)(v41 + 16LL * v39);
              if ( v24 )
              {
                if ( (*((_DWORD *)v24 + 43) & 1) != 0 )
                {
                  v44 = v71;
                  v45 = (v71 >> 6) & 0xFFFFFF;
                  if ( v45 < v40 )
                  {
                    v46 = *(_DWORD *)(v41 + 16LL * v45 + 8);
                    if ( v71 >> 30 == ((v46 >> 5) & 3) && (v46 & 0x2000) == 0 )
                    {
                      v47 = v46 & 0x1F;
                      if ( v47 )
                      {
                        if ( v47 == 8 )
                        {
                          v25 = *(struct DXGSYNCOBJECT **)(v41 + 16LL * v45);
                          if ( v25 )
                          {
                            if ( (*((_DWORD *)v25 + 106) & 2) == 0 )
                            {
                              _InterlockedIncrement(&dword_14016A3AC);
                              inserted = -1073741811;
                              WdLogSingleEntry2(2LL, (__int64)v25, -1073741811LL);
                              WdLogGlobalForLineNumber = 819;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                                (__int64)v25,
                                -1073741811LL,
                                0LL,
                                0LL,
                                0LL);
                              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v67);
                              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v58);
                              goto LABEL_30;
                            }
                            DXGKEYEDMUTEX::AcquireReference(v24);
                            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v67);
                            DXGSYNCOBJECT::AddReference(v25);
                            goto LABEL_19;
                          }
                        }
                        else
                        {
                          WdLogSingleEntry0(2LL);
                          WdLogGlobalForLineNumber = 318;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Handle type mismatch",
                            318LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                  v52 = v44;
                  inserted = -1073741811;
                  WdLogSingleEntry2(3LL, v52, -1073741811LL);
                  WdLogGlobalForLineNumber = 808;
                }
                else
                {
                  _InterlockedIncrement(&dword_14016A3AC);
                  inserted = -1073741811;
                  WdLogSingleEntry2(2LL, (__int64)v24, -1073741811LL);
                  WdLogGlobalForLineNumber = 793;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Cannot share object: Keyed mutex 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                    (__int64)v24,
                    -1073741811LL,
                    0LL,
                    0LL,
                    0LL);
                }
LABEL_73:
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v67);
                goto LABEL_70;
              }
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      v51 = v38;
      inserted = -1073741811;
      WdLogSingleEntry2(3LL, v51, -1073741811LL);
      WdLogGlobalForLineNumber = 782;
      goto LABEL_73;
    case 0xBu:
    case 8u:
      if ( (_DWORD)v9 == 1 )
      {
        v36 = v14;
        v27 = v56;
        LOBYTE(v19) = v56;
        inserted = CreateSharedSyncNtObject(v19, EntryType, v36, 0LL, v61, a2, &Object);
        if ( inserted < 0 )
        {
          if ( !Object )
          {
            goto LABEL_30;
          }
          WdLogSingleEntry0(1LL);
          v37 = 883LL;
          goto LABEL_40;
        }
LABEL_24:
        v31 = 0;
        v32 = PROCESS;
        if ( PROCESS && v32 != (_KPROCESS *)PsGetCurrentProcess(v29, v28) )
        {
          KeStackAttachProcess(v32, &ApcState);
          v31 = 1;
        }
        inserted = ObInsertObject(Object, 0LL, DesiredAccess, 0, 0LL, &Source);
        if ( v31 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( inserted < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)Object, (__int64)Current, inserted);
          WdLogGlobalForLineNumber = 954;
        }
        else
        {
          PROCESS = Current;
          if ( v27 == 1 )
          {
            RtlCopyToUser(v63, &Source, 8uLL);
          }
          else
          {
            *(_QWORD *)v63 = Source;
            if ( v68 )
            {
              *v68 = Object;
            }
          }
        }
        goto LABEL_30;
      }
      inserted = -1073741811;
      WdLogSingleEntry2(3LL, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 871;
      break;
    case 0xEu:
      if ( (_DWORD)v9 != 1 )
      {
        inserted = -1073741811;
        WdLogSingleEntry2(3LL, v14, -1073741811LL);
        WdLogGlobalForLineNumber = 894;
        break;
      }
      v50 = v14;
      v27 = v56;
      LOBYTE(v19) = v56;
      inserted = CreateSharedProtectedSessionNtObject(v19, 14LL, v50, v20, v61, a2, &Object);
      if ( inserted < 0 )
      {
        if ( !Object )
        {
          goto LABEL_30;
        }
        WdLogSingleEntry0(1LL);
        v37 = 906LL;
LABEL_40:
        WdLogGlobalForLineNumber = v37;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", v37, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_30;
      }
      goto LABEL_24;
    default:
      v49 = (int)EntryType;
      inserted = -1073741811;
      WdLogSingleEntry3(3LL, v14, v49, -1073741811LL);
      WdLogGlobalForLineNumber = 915;
      break;
  }
LABEL_46:
  if ( Source )
  {
    ObCloseHandle(Source, a2);
  }
LABEL_31:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v64);
  }
  return (unsigned int)inserted;
}
