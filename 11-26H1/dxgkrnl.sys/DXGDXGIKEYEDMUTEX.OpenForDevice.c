/*
 * XREFs of ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenForDevice(DXGDXGIKEYEDMUTEX *this, ADAPTER_RENDER **a2)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGGLOBAL *Global; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v40; // rdi
  struct DXGPROCESS *v41; // rsi
  unsigned __int64 *v42; // rbp
  unsigned int v43; // ecx
  __int64 v44; // r8
  unsigned int v45; // edx
  __int64 v46; // rdi
  void **v47; // [rsp+28h] [rbp-A0h]
  _BYTE v48[72]; // [rsp+80h] [rbp-48h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(a2[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 473;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      473LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v4);
    v47 = (void **)*((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 478;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KeyedMutex 0x%I64x already opened locally by device 0x%I64x",
      (__int64)this,
      (__int64)v47,
      0LL,
      0LL,
      0LL);
    return 3221227288LL;
  }
  *((_QWORD *)this + 1) = a2;
  v8 = DXGDXGIKEYEDMUTEX::OpenLocalMutex((__int64)this, 0, 0LL);
  if ( v8 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, (__int64)this, CurrentProcess);
    WdLogGlobalForLineNumber = 488;
    v12 = PsGetCurrentProcess(v11, v10);
    v13 = L"Failed to open local producer mutex for KeyedMutex 0x%I64x in process 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)this, v12, 0LL, 0LL, 0LL);
LABEL_14:
    v33 = PsGetCurrentProcess(v15, v14);
    WdLogSingleEntry2(2LL, (__int64)a2, v33);
    WdLogGlobalForLineNumber = 535;
    v36 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open DxgiKeyedMutex for device 0x%I64x in process 0x%I64x",
      (__int64)a2,
      v36,
      0LL,
      0LL,
      0LL);
    DXGDXGIKEYEDMUTEX::CloseFromDevice(this, v37, v38);
    return (unsigned int)v8;
  }
  v8 = DXGDEVICE::ConfigureSharedResourceHelper(
         (DXGDEVICE *)a2,
         0,
         (void *)0xFFFFFFFFFFFFFFFFLL,
         *(struct DXGSHAREDRESOURCE **)(*(_QWORD *)this + 16LL),
         1u,
         0);
  if ( v8 < 0 )
  {
    v18 = PsGetCurrentProcess(v17, v16);
    WdLogSingleEntry2(2LL, (__int64)this, v18);
    WdLogGlobalForLineNumber = 496;
    v12 = PsGetCurrentProcess(v20, v19);
    v13 = L"Failed to add producer device to PAL for KeyedMutex 0x%I64x in process 0x%I64x";
    goto LABEL_7;
  }
  v8 = DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(this, (struct DXGDEVICE *)a2);
  if ( v8 < 0 )
  {
    v23 = PsGetCurrentProcess(v22, v21);
    WdLogSingleEntry2(2LL, (__int64)this, v23);
    WdLogGlobalForLineNumber = 504;
    v12 = PsGetCurrentProcess(v25, v24);
    v13 = L"Failed to open shared surface for KeyedMutex 0x%I64x in process 0x%I64x, insure the DDA producer and consumer "
           "devices are on the same adapter";
    goto LABEL_7;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v48, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v48);
  v8 = DXGSYNCOBJECT::Open(
         *(DXGSYNCOBJECT **)(*(_QWORD *)this + 32LL),
         0LL,
         0LL,
         0LL,
         (unsigned int *)this + 24,
         0LL,
         0LL,
         0,
         0LL,
         0,
         DXGDEVICE::DestroyFlagsDefault,
         0LL,
         0LL,
         0,
         0,
         0);
  if ( v8 < 0 )
  {
    v29 = PsGetCurrentProcess(v28, v27);
    WdLogSingleEntry3(2LL, *(_QWORD *)(*(_QWORD *)this + 32LL), (__int64)a2, v29);
    WdLogGlobalForLineNumber = 515;
    v32 = PsGetCurrentProcess(v31, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x for device 0x%I64x in process 0x%I64x",
      *(_QWORD *)(*(_QWORD *)this + 32LL),
      (__int64)a2,
      v32,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v48);
    goto LABEL_14;
  }
  Current = DXGPROCESS::GetCurrent(v28, v27);
  v40 = *((unsigned int *)this + 24);
  v41 = Current;
  v42 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
  v43 = ((unsigned int)v40 >> 6) & 0xFFFFFF;
  if ( v43 < *((_DWORD *)v41 + 74) )
  {
    v44 = *((_QWORD *)v41 + 35);
    v45 = *(_DWORD *)(v44 + 16LL * v43 + 8);
    if ( (unsigned int)v40 >> 30 == ((v45 >> 5) & 3) && (v45 & 0x1F) != 0 )
    {
      v46 = 16 * ((v40 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v46 + v44 + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*((_QWORD *)v41 + 35) + v46 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)v41 + 32) = 0LL;
  ExReleasePushLockExclusiveEx(v42, 0);
  KeLeaveCriticalRegion();
  *((_QWORD *)this + 13) = *(_QWORD *)(*(_QWORD *)this + 32LL);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v48);
  return 0LL;
}
