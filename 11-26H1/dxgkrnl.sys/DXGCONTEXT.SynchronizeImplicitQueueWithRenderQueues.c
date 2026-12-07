/*
 * XREFs of ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRenderHwQueueCount@DXGCONTEXT@@QEAAIXZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchSubmitWaitToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(
        DXGCONTEXT *this,
        unsigned __int64 i,
        __int64 a3,
        char a4,
        struct VIDSCH_SUBMIT_DATA_BASE *a5,
        struct DXGK_PRESENT_PARAMS *a6,
        bool a7)
{
  unsigned int v7; // esi
  int v8; // r15d
  char v10; // r13
  __int64 v11; // r14
  struct DXGCONTEXT **v12; // r12
  struct DXGCONTEXT **v13; // rcx
  struct DXGCONTEXT **v14; // rax
  unsigned int v15; // r15d
  unsigned int v16; // r9d
  _QWORD *Pool2; // rbx
  unsigned int v18; // r9d
  struct DXGCONTEXT **v19; // r13
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rcx
  int v23; // r14d
  struct VIDSCH_SUBMIT_DATA_BASE *v24; // rax
  struct DXGK_PRESENT_PARAMS *v25; // r8
  struct _VIDSCH_SYNC_OBJECT *v26; // rdx
  struct DXGCONTEXT *j; // rbx
  unsigned int k; // ebx
  __int64 ***v30; // r12
  __int64 **m; // rsi
  struct _VIDSCH_SYNC_OBJECT *v32; // rax
  struct _VIDSCH_SYNC_OBJECT *v33; // rax
  __int64 v34; // r11
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v36; // rax
  int SyncObject; // eax
  unsigned int v38; // ebx
  struct DXGCONTEXT **v39; // r12
  int v40; // r9d
  struct DXGCONTEXT **v41; // r10
  _BYTE v42[16]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  char v44; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+98h] [rbp-70h]
  _BYTE v46[64]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v47; // [rsp+E0h] [rbp-28h]
  _QWORD v48[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // [rsp+178h] [rbp+70h] BYREF
  struct DXGCONTEXT **v50; // [rsp+180h] [rbp+78h]
  char v51; // [rsp+190h] [rbp+88h]

  v51 = a4;
  v50 = (struct DXGCONTEXT **)i;
  v7 = 0;
  v8 = a3;
  v10 = 0;
  v11 = 0LL;
  if ( a6 )
  {
    v34 = *((_QWORD *)a6 + 188);
    if ( v34 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 5168LL) & 1) != 0
        && !*((_DWORD *)a6 + 23) )
      {
        v10 = 1;
        v11 = *(_QWORD *)(*(_QWORD *)v34 + 48LL);
      }
    }
  }
  if ( *((_QWORD *)this + 30) )
  {
LABEL_3:
    ++*((_QWORD *)this + 31);
    v12 = (struct DXGCONTEXT **)((char *)this + 400);
    v13 = (struct DXGCONTEXT **)*((_QWORD *)this + 50);
    a6 = (struct DXGK_PRESENT_PARAMS *)*((_QWORD *)this + 31);
    while ( 1 )
    {
      v14 = 0LL;
      if ( v13 != v12 )
      {
        v14 = v13;
      }
      if ( !v14 )
      {
        break;
      }
      v13 = (struct DXGCONTEXT **)*v13;
      ++v7;
    }
    v15 = v8 + 1;
    v16 = 1;
    if ( v15 > 1 )
    {
      v39 = v50;
      do
      {
        v7 += DXGCONTEXT::GetRenderHwQueueCount(v39[v16]);
        v16 = v40 + 1;
      }
      while ( v16 < v15 );
      v12 = (struct DXGCONTEXT **)((char *)this + 400);
    }
    Pool2 = 0LL;
    P = 0LL;
    v47 = 0;
    if ( v7 > 8 )
    {
      i = 0xFFFFFFFFFFFFFFFFuLL % v7;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 8 )
      {
LABEL_13:
        if ( !Pool2 )
        {
          return 3221225495LL;
        }
        if ( v10 && v11 )
        {
          *Pool2 = v11;
          v7 = 1;
        }
        else
        {
          i = (unsigned __int64)*v12;
          a3 = 0LL;
          while ( (struct DXGCONTEXT **)i != v12 && i )
          {
            Pool2[a3] = *(_QWORD *)(i + 48);
            a3 = (unsigned int)(a3 + 1);
            i = *(_QWORD *)i;
          }
          v18 = 1;
          if ( v15 > 1 )
          {
            v19 = v50;
            do
            {
              v41 = (struct DXGCONTEXT **)((char *)v19[v18] + 400);
              for ( i = (unsigned __int64)*v41; (struct DXGCONTEXT **)i != v41 && i; i = *(_QWORD *)i )
              {
                Pool2[a3] = *(_QWORD *)(i + 48);
                a3 = (unsigned int)(a3 + 1);
              }
              ++v18;
            }
            while ( v18 < v15 );
            goto LABEL_21;
          }
        }
        v19 = v50;
LABEL_21:
        v20 = *(_QWORD *)(*((_QWORD *)this + 30) + 32LL);
        v21 = v20 == -32;
        v22 = v20 + 32;
        v44 = 0;
        v43 = v22;
        if ( v21 )
        {
          WdLogSingleEntry0(1LL, i, a3);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v22 = v43;
        }
        if ( *(struct _KTHREAD **)(v22 + 24) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL, i, a3);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v43);
        VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 30));
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, struct _VIDSCH_SYNC_OBJECT **, _DWORD, struct DXGK_PRESENT_PARAMS **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 672LL))(
                v7,
                Pool2,
                1LL,
                &VidSchSyncObject,
                0,
                &a6);
        if ( v23 >= 0 )
        {
          v24 = a5;
          v25 = a6;
          v26 = VidSchSyncObject;
          if ( a5 )
          {
            *((_QWORD *)a5 + 66) = VidSchSyncObject;
            *((_QWORD *)v24 + 67) = v25;
          }
          if ( v51 )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD, struct _VIDSCH_SYNC_OBJECT *, struct DXGK_PRESENT_PARAMS *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 656LL))(
                    *((_QWORD *)this + 36),
                    v26,
                    v25);
          }
          else
          {
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v43);
            for ( j = *v12; j != (struct DXGCONTEXT *)v12 && j; j = *(struct DXGCONTEXT **)j )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX(
                (DXGAUTOMUTEX *)v42,
                (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)j + 10) + 32LL) + 32LL),
                0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v42);
              v33 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)j + 10));
              v23 = (*(__int64 (__fastcall **)(_QWORD, struct _VIDSCH_SYNC_OBJECT *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL)
                                                                                            + 656LL))(
                      *((_QWORD *)this + 36),
                      v33,
                      *((_QWORD *)j + 11));
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v42);
            }
            for ( k = 1; k < v15; ++k )
            {
              v30 = (__int64 ***)((char *)v19[k] + 400);
              for ( m = *v30; m != (__int64 **)v30 && m; m = (__int64 **)*m )
              {
                DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v42, (struct DXGFASTMUTEX *const)(m[10][4] + 32), 0);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v42);
                v32 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject((DXGDEVICESYNCOBJECT *)m[10]);
                v23 = VIDSCH_EXPORT::VidSchSubmitWaitToHwQueue(
                        *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                        *((struct VIDSCH_HW_QUEUE **)this + 36),
                        v32,
                        (__int64)m[11]);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v42);
              }
            }
          }
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v43);
        if ( P != v46 )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
        return (unsigned int)v23;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v7, 'KgxD');
      P = Pool2;
    }
    else
    {
      Pool2 = v46;
      P = v46;
      if ( v7 )
      {
        memset(v46, 0, 8LL * v7);
        Pool2 = P;
      }
    }
    v47 = v7;
    goto LABEL_13;
  }
  memset(v48, 0, 0x50uLL);
  v48[0] = 0x8000000005LL;
  *((_QWORD *)this + 31) = 0LL;
  v48[1] = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42, Global, 1);
  if ( !a7 )
  {
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v42);
  }
  v36 = DXGGLOBAL::GetGlobal();
  SyncObject = DXGGLOBAL::CreateSyncObject(
                 (__int64)v36,
                 *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                 *((struct VIDMM_DEVICE ***)this + 2),
                 1 << *((_DWORD *)this + 97),
                 (__int64)v48,
                 17,
                 0,
                 0LL,
                 0LL,
                 (struct DXGDEVICESYNCOBJECT **)this + 30,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
  v38 = SyncObject;
  if ( SyncObject >= 0 )
  {
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42);
    goto LABEL_3;
  }
  WdLogSingleEntry2(3LL, (__int64)this, SyncObject);
  WdLogGlobalForLineNumber = 2859;
  if ( v42[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v42);
  }
  return v38;
}
