/*
 * XREFs of ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$03@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck
 *     memset
 */

__int64 __fastcall OutputDuplPresentToHwQueue(struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *a1, struct DXGPROCESS *a2)
{
  int v2; // eax
  unsigned int v5; // edx
  unsigned int *v6; // rdx
  struct DXGHWQUEUE *v7; // rdx
  volatile signed __int64 *v8; // rax
  struct DXGDEVICE **v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _QWORD *Pool2; // rax
  unsigned int i; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DXGADAPTER **v17; // rbx
  struct DXGADAPTER **v18; // rax
  int OutputDuplManager; // ebx
  struct DXGHWQUEUE *RemoteOutputDuplMgr; // r14
  struct DXGDEVICE *v21; // rax
  struct DXGDEVICE *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  ADAPTER_DISPLAY *v26; // rbx
  _LOOKASIDE_LIST_EX *Global; // rax
  const struct DXGK_PRESENT_PARAMS *v28; // rax
  const struct DXGK_PRESENT_PARAMS *v29; // rbx
  unsigned int v30; // edi
  _LOOKASIDE_LIST_EX *v31; // rax
  unsigned int v33; // edx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct DXGHWQUEUE *v36; // rbx
  struct DXGADAPTER **v37; // rax
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // r9
  unsigned int v41; // ecx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // r8
  char *v46; // rax
  _QWORD *v47; // rdx
  __int64 v48; // rax
  _QWORD *v49; // rdx
  _BYTE *v50; // rax
  _QWORD *v51; // rdx
  __int64 v52; // rax
  unsigned int v53; // ebx
  __int64 CurrentProcess; // rax
  __int64 v55; // r9
  __int64 v56; // [rsp+20h] [rbp-E0h]
  _BYTE *v57; // [rsp+50h] [rbp-B0h]
  _BYTE v58[32]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v61[32]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v62; // [rsp+A8h] [rbp-58h]
  DXGADAPTER *v63; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v64; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v65; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v66; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v67; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v68; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGHWQUEUE *v69; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v70[16]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-8h] BYREF
  int v72; // [rsp+100h] [rbp+0h]
  char v73[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v74; // [rsp+110h] [rbp+10h]
  char v75; // [rsp+118h] [rbp+18h]
  _QWORD v76[6]; // [rsp+120h] [rbp+20h] BYREF
  char v77; // [rsp+150h] [rbp+50h]
  _BYTE v78[24]; // [rsp+158h] [rbp+58h] BYREF
  char v79[8]; // [rsp+170h] [rbp+70h] BYREF
  char v80[8]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v81; // [rsp+180h] [rbp+80h]
  __int64 v82; // [rsp+188h] [rbp+88h]
  char v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  char v85[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  char v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  struct DXGDEVICE *v90; // [rsp+1F8h] [rbp+F8h]
  char v91; // [rsp+200h] [rbp+100h]

  v2 = *((_DWORD *)a1 + 14);
  v65 = 0LL;
  if ( (v2 & 8) != 0 )
  {
    v33 = *((_DWORD *)a1 + 15);
    v69 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70, v33, a2, &v69, 0, 1);
    v36 = v69;
    if ( v69 )
    {
      v37 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v65);
      v38 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v36 + 2), *((_DWORD *)a1 + 1), v37, &v66);
      if ( v38 >= 0 )
      {
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70);
        goto LABEL_2;
      }
      OutputDuplManager = v38;
    }
    else
    {
      v53 = *((_DWORD *)a1 + 15);
      CurrentProcess = PsGetCurrentProcess(v35, v34);
      v55 = v53;
      OutputDuplManager = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v55);
      WdLogGlobalForLineNumber = 3188;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70);
    goto LABEL_99;
  }
LABEL_2:
  v5 = *((_DWORD *)a1 + 2);
  P = 0LL;
  v62 = 0;
  if ( !PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(&P, v5) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3205;
LABEL_78:
    if ( P != v61 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v62 = 0;
    P = 0LL;
    if ( v65 )
    {
      DXGADAPTER::ReleaseReference(v65);
    }
    return -1073741801LL;
  }
  v6 = (unsigned int *)*((_QWORD *)a1 + 2);
  v69 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70, *v6, a2, &v69, 0, 1);
  v7 = v69;
  if ( !v69 )
  {
    WdLogSingleEntry1(3LL, **((unsigned int **)a1 + 2));
    WdLogGlobalForLineNumber = 3215;
LABEL_101:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
    if ( P != v61 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    OutputDuplManager = -1073741811;
    goto LABEL_98;
  }
  *(_QWORD *)P = v69;
  if ( !v65 )
  {
    v8 = *(volatile signed __int64 **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 1896LL);
    v65 = (DXGADAPTER *)v8;
    if ( v8 )
    {
      _InterlockedIncrement64(v8 + 3);
      v66 = -1LL;
    }
  }
  v9 = (struct DXGDEVICE **)*((_QWORD *)v7 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71, v9[2]);
  v11 = *((unsigned int *)a1 + 2);
  v57 = 0LL;
  v59 = 0;
  if ( (unsigned int)v11 > 4 )
  {
    v10 = 0xFFFFFFFFFFFFFFFFuLL % v11;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v11 < 8 )
    {
LABEL_89:
      WdLogSingleEntry0(3LL, v10);
      WdLogGlobalForLineNumber = 3234;
      if ( v57 != v58 && v57 )
      {
        ExFreePoolWithTag(v57, 0);
      }
      v59 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
      goto LABEL_78;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'KgxD');
    v57 = Pool2;
  }
  else
  {
    Pool2 = v58;
    v57 = v58;
    if ( (_DWORD)v11 )
    {
      memset(v58, 0, 8LL * (unsigned int)v11);
      Pool2 = v58;
    }
  }
  v59 = v11;
  if ( !Pool2 )
  {
    goto LABEL_89;
  }
  *Pool2 = v9;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v78, (struct _KTHREAD **)a2);
  for ( i = 1; ; ++i )
  {
    if ( i >= *((_DWORD *)a1 + 2) )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v78);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v76,
        v57,
        v59,
        v14,
        1);
      if ( v77 )
      {
        if ( !v76[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3295;
LABEL_115:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
          if ( v57 != v58 && v57 )
          {
            ExFreePoolWithTag(v57, 0);
          }
          v59 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
          if ( P != v61 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          OutputDuplManager = -1073741801;
          goto LABEL_98;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3300;
LABEL_110:
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
        if ( v57 != v58 && v57 )
        {
          ExFreePoolWithTag(v57, 0);
        }
        v59 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
        goto LABEL_101;
      }
      v67 = 0LL;
      v63 = 0LL;
      v69 = 0LL;
      if ( !v65 || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v16, v15) )
      {
        RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
      }
      else
      {
        v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v63);
        v18 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v67);
        OutputDuplManager = FindOutputDuplManager(v65, *((_DWORD *)a1 + 1), v18, &v68, v17, &v64, &v69);
        if ( OutputDuplManager < 0 )
        {
          goto LABEL_61;
        }
        RemoteOutputDuplMgr = v69;
      }
      if ( !RemoteOutputDuplMgr )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3324;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Failed to get output dupl manager",
          3324LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v67, 0LL);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
        if ( v57 != v58 && v57 )
        {
          ExFreePoolWithTag(v57, 0);
        }
        v59 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
        if ( P != v61 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        OutputDuplManager = -1073741275;
        goto LABEL_98;
      }
      if ( *((_DWORD *)a1 + 1) >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
      {
        WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 1));
        v56 = *((unsigned int *)a1 + 1);
        WdLogGlobalForLineNumber = 3331;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VidPn source 0x%I64x is not valid for output duplication manager",
          v56,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v63 )
        {
          DXGADAPTER::ReleaseReference(v63);
        }
        v63 = 0LL;
        if ( v67 )
        {
          DXGADAPTER::ReleaseReference(v67);
        }
        v67 = 0LL;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
        if ( v57 != v58 && v57 )
        {
          ExFreePoolWithTag(v57, 0);
        }
        v59 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
        if ( P != v61 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v62 = 0;
        if ( v65 )
        {
          DXGADAPTER::ReleaseReference(v65);
        }
        return -1073741811LL;
      }
      v21 = v9[2];
      v75 = 0;
      v74 = *(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
      v22 = v9[2];
      v23 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
      v82 = v23;
      v83 = 0;
      v84 = 0LL;
      if ( v23 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
        v81 = -1LL;
      }
      v24 = *((_QWORD *)v22 + 237);
      if ( !v24 )
      {
        v24 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
      }
      v87 = v24;
      v88 = 0;
      v89 = 0LL;
      if ( v24 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v24 + 24));
        v86 = -1LL;
      }
      v90 = v22;
      v25 = *((_QWORD *)v22 + 237);
      if ( v25 == *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL) || (v91 = 1, !v25) )
      {
        v91 = 0;
      }
      OutputDuplManager = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v79, 0LL);
      if ( OutputDuplManager >= 0 )
      {
        if ( (*((_DWORD *)a1 + 14) & 0xA) != 0 )
        {
LABEL_34:
          Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
          v28 = (const struct DXGK_PRESENT_PARAMS *)ExAllocateFromLookasideListEx(Global + 12);
          v29 = v28;
          if ( v28 )
          {
            memset(v28, 0, 0x5F8uLL);
            *((_QWORD *)v29 + 188) = P;
            v30 = OUTPUTDUPL_MGR::ProcessPresent(
                    RemoteOutputDuplMgr,
                    (struct DXGCONTEXT *)v9,
                    *(struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS *)((char *)a1 + 56),
                    *(_DWORD *)a1,
                    *((_DWORD *)a1 + 2) - 1,
                    (struct _D3DKMT_PRESENT_RGNS *)((char *)a1 + 24),
                    v29,
                    *((_DWORD *)a1 + 1),
                    (struct DXGCONTEXT **)v57,
                    (struct COREDEVICEACCESS *)v79);
            v31 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
            ExFreeToLookasideListEx(v31 + 12, v29);
            COREACCESS::~COREACCESS((COREACCESS *)v85);
            COREACCESS::~COREACCESS((COREACCESS *)v80);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
            if ( v63 )
            {
              DXGADAPTER::ReleaseReference(v63);
            }
            v63 = 0LL;
            if ( v67 )
            {
              DXGADAPTER::ReleaseReference(v67);
            }
            v67 = 0LL;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
            if ( v57 != v58 && v57 )
            {
              ExFreePoolWithTag(v57, 0);
            }
            v59 = 0;
            if ( v71 && v72 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v71 + 136));
              KeLeaveCriticalRegion();
            }
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
            if ( P != v61 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v62 = 0;
            if ( v65 )
            {
              DXGADAPTER::ReleaseReference(v65);
            }
            return v30;
          }
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 3372;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for present parameters. Returing 0x%I64x",
            -1073741801LL,
            0LL,
            0LL,
            0LL,
            0LL);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
          DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
          DXGADAPTER_REFERENCE::Assign(&v67, 0LL);
          goto LABEL_115;
        }
        v26 = (ADAPTER_DISPLAY *)*((_QWORD *)v63 + 404);
        if ( v26 )
        {
          if ( a2 && (*(unsigned int (**)(void))(*((_QWORD *)a2 + 11) + 232LL))() )
          {
            Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck();
          }
          else
          {
            Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck();
            if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(v26, v9[2], *((_DWORD *)a1 + 1)) )
            {
              WdLogSingleEntry2(3LL, (__int64)v9, *((unsigned int *)a1 + 1));
              WdLogGlobalForLineNumber = 3362;
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
              DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
              DXGADAPTER_REFERENCE::Assign(&v67, 0LL);
              DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
              if ( v57 != v58 && v57 )
              {
                ExFreePoolWithTag(v57, 0);
              }
              v59 = 0;
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
              DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
              if ( P != v61 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              OutputDuplManager = -1071775744;
              goto LABEL_98;
            }
          }
          goto LABEL_34;
        }
        WdLogSingleEntry1(2LL, 1LL);
        WdLogGlobalForLineNumber = 3349;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Output duplication is not supported on render only device 0x%I64x",
          v63 != 0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
        DXGADAPTER_REFERENCE::Assign(&v63, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v67, 0LL);
        goto LABEL_110;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v85);
      COREACCESS::~COREACCESS((COREACCESS *)v80);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
LABEL_61:
      if ( v63 )
      {
        DXGADAPTER::ReleaseReference(v63);
      }
      v63 = 0LL;
      if ( v67 )
      {
        DXGADAPTER::ReleaseReference(v67);
      }
      v67 = 0LL;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v76);
      if ( v57 != v58 && v57 )
      {
        ExFreePoolWithTag(v57, 0);
      }
      v59 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
      if ( P != v61 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v62 = 0;
      if ( v65 )
      {
        DXGADAPTER::ReleaseReference(v65);
      }
      return (unsigned int)OutputDuplManager;
    }
    v39 = (*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 6) & 0xFFFFFF;
    if ( v39 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_128;
    }
    v40 = *((_QWORD *)a2 + 35);
    v41 = *(_DWORD *)(v40 + 16LL * v39 + 8);
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * i) >> 30 != ((v41 >> 5) & 3) )
    {
      goto LABEL_128;
    }
    if ( (v41 & 0x2000) != 0 )
    {
      goto LABEL_128;
    }
    v42 = v41 & 0x1F;
    if ( !v42 )
    {
      goto LABEL_128;
    }
    if ( v42 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_128:
      v43 = 0LL;
      goto LABEL_130;
    }
    v43 = *(_QWORD *)(v40 + 16LL * v39);
LABEL_130:
    v44 = 8LL * i;
    v45 = P;
    if ( i < v62 )
    {
      v45 = (char *)P + v44;
    }
    *v45 = v43;
    v46 = (char *)P;
    v47 = (char *)P + v44;
    if ( i >= v62 )
    {
      v47 = P;
    }
    OutputDuplManager = -1073741811;
    if ( !*v47 )
    {
      break;
    }
    if ( i < v62 )
    {
      v46 = (char *)P + v44;
    }
    v49 = v57;
    if ( i < v59 )
    {
      v49 = &v57[v44];
    }
    *v49 = *(_QWORD *)(*(_QWORD *)v46 + 16LL);
    v50 = v57;
    v51 = &v57[v44];
    if ( i >= v59 )
    {
      v51 = v57;
    }
    if ( *v51 )
    {
      if ( i < v59 )
      {
        v50 = &v57[v44];
      }
      if ( *(struct DXGDEVICE **)(*(_QWORD *)v50 + 16LL) == v9[2] )
      {
        continue;
      }
    }
    WdLogSingleEntry4(2LL, (__int64)v9, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i, -1073741811LL);
    v52 = *((_QWORD *)a1 + 2);
    WdLogGlobalForLineNumber = 3278;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
      (__int64)v9,
      *(unsigned int *)(v52 + 4LL * i),
      i,
      -1073741811LL,
      0LL);
    goto LABEL_104;
  }
  WdLogSingleEntry2(2LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * i), i);
  v48 = *((_QWORD *)a1 + 2);
  WdLogGlobalForLineNumber = 3265;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DxgkOutputDuplPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
    *(unsigned int *)(v48 + 4LL * i),
    i,
    0LL,
    0LL,
    0LL);
LABEL_104:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v78);
  if ( v57 != v58 && v57 )
  {
    ExFreePoolWithTag(v57, 0);
  }
  v59 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v71);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v70);
  if ( P != v61 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_98:
  P = 0LL;
  v62 = 0;
LABEL_99:
  DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
  return (unsigned int)OutputDuplManager;
}
