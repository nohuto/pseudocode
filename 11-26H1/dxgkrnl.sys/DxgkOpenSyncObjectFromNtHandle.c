/*
 * XREFs of DxgkOpenSyncObjectFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DestroyOpenedSyncObjectIfStillOwned
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle(char *Source, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  DXGSYNCOBJECT **v11; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r14d
  __int64 v18; // rcx
  __int64 v19; // r9
  struct DXGPROCESS *Current; // rdi
  unsigned int v21; // r12d
  unsigned int v22; // ecx
  __int64 v23; // r15
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r8
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+80h] [rbp-88h] BYREF
  PVOID v28; // [rsp+88h] [rbp-80h]
  HANDLE Handle[2]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp-68h] BYREF
  int v31; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-50h]
  char v33; // [rsp+C0h] [rbp-48h]
  unsigned int Sourcea; // [rsp+118h] [rbp+10h] BYREF
  PVOID Object; // [rsp+120h] [rbp+18h] BYREF
  struct DXGADAPTERSYNCOBJECT *v36; // [rsp+128h] [rbp+20h] BYREF

  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2086;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2086);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2086);
  HandleInformation = 0LL;
  *(_OWORD *)Handle = 0LL;
  RtlCopyFromUser(Handle, Source, 0x10uLL);
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
  v5 = v4;
  if ( v4 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    WdLogGlobalForLineNumber = 1558;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v31);
      }
    }
    return 3221225508LL;
  }
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v4);
    WdLogGlobalForLineNumber = 1565;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v31);
    }
    return v5;
  }
  v11 = (DXGSYNCOBJECT **)Object;
  v28 = Object;
  Sourcea = 0;
  v36 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v30, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v30);
  if ( (unsigned int)(*((_DWORD *)*v11 + 105) - 5) <= 2 )
  {
    v16 = -1073741811;
  }
  else
  {
    v16 = DXGSYNCOBJECT::Open(
            *v11,
            0LL,
            0LL,
            0LL,
            &Sourcea,
            0LL,
            0LL,
            0,
            &v36,
            0,
            DXGDEVICE::DestroyFlagsDefault,
            0LL,
            0LL,
            0,
            0,
            0);
    if ( v16 >= 0 )
    {
      if ( bTracingEnabled )
      {
        if ( v36 ? *((_QWORD *)v36 + 4) : 0LL )
        {
          v18 = v36 ? *((_QWORD *)v36 + 4) : 0LL;
          v14 = *(_QWORD *)(v18 + 16);
        }
        else
        {
          v14 = 0LL;
        }
        v19 = v36 ? *((_QWORD *)v36 + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pppp_EtwWriteTransfer(v14, &EventOpenSyncObject, v15, v19, Sourcea, 0LL, v14);
        }
      }
      Current = DXGPROCESS::GetCurrent(v14, v13);
      v21 = Sourcea;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v22 = (v21 >> 6) & 0xFFFFFF;
      if ( v22 < *((_DWORD *)Current + 74) )
      {
        v23 = 16LL * v22;
        v24 = *(_DWORD *)(v23 + *((_QWORD *)Current + 35) + 8);
        if ( v21 >> 30 == ((v24 >> 5) & 3) && (v24 & 0x1F) != 0 )
        {
          if ( (v24 & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(v23 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v30);
      RtlCopyToUser(Source + 8, &Sourcea, 4uLL);
      goto LABEL_41;
    }
  }
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v30);
LABEL_41:
  ObfDereferenceObject(v11);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v31);
  }
  return (unsigned int)v16;
}
