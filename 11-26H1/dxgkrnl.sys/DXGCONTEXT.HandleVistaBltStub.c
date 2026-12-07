/*
 * XREFs of ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     DxgkRender
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVistaBltStubInfo@DXGDEVICE@@QEAAPEAUVISTABLTSTUBINFO@@H@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::HandleVistaBltStub(
        DXGCONTEXT *this,
        __int64 a2,
        int a3,
        DXGADAPTER **a4,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a5,
        unsigned int a6,
        unsigned int *a7,
        struct DXGCONTEXT **a8)
{
  unsigned int v9; // edi
  unsigned int v12; // ebx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // rdx
  int v19; // ebx
  const char *v20; // rdx
  int v21; // r15d
  unsigned int *v22; // r12
  struct DXGCONTEXT **v23; // r15
  _LOOKASIDE_LIST_EX *Global; // rax
  __int64 v25; // rdx
  struct _D3DKMT_PRESENT *v26; // r13
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  RECT v31; // xmm0
  int v32; // eax
  struct DXGCONTEXT **v33; // rbx
  struct DXGPROCESS *Current; // rax
  _LOOKASIDE_LIST_EX *v35; // rax
  DXGADAPTERSTOPRESETLOCKSHARED *v36; // r13
  const char *v37; // rdx
  unsigned int v38; // eax
  void *v39; // rcx
  struct DXGCONTEXT **v40; // r13
  unsigned int v42; // r13d
  DXGDEVICE *v43; // rcx
  struct VISTABLTSTUBINFO *VistaBltStubInfo; // rax
  int v45; // eax
  int v46; // edx
  SIZE_T v47; // rax
  SIZE_T v48; // rax
  __int64 v50; // rdx
  __int64 v51; // rbx
  unsigned int v52; // edi
  DXGADAPTERSTOPRESETLOCKSHARED *v53; // r13
  __int64 v54; // rdx
  unsigned int v55; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v56; // [rsp+54h] [rbp-ACh] BYREF
  int v57; // [rsp+58h] [rbp-A8h]
  D3DKMT_HANDLE v58; // [rsp+5Ch] [rbp-A4h]
  unsigned int v59; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v60; // [rsp+64h] [rbp-9Ch] BYREF
  DXGADAPTERSTOPRESETLOCKSHARED *v61; // [rsp+68h] [rbp-98h]
  struct DXGCONTEXT **v62; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  void *v64; // [rsp+80h] [rbp-80h] BYREF
  __int128 v65; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  __int128 v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  struct VIDSCH_SUBMIT_DATA_BASE *v73[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v74[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v75; // [rsp+110h] [rbp+10h] BYREF
  __int128 v76; // [rsp+120h] [rbp+20h] BYREF

  v9 = a6;
  v61 = a5;
  v62 = a8;
  v57 = a3;
  v12 = 0;
  v74[0] = (void *)a2;
  if ( a2 >= 0 )
  {
    return v12;
  }
  v64 = 0LL;
  v13 = 0LL;
  v63 = 0LL;
  v60 = 0;
  v58 = 0;
  v56 = 0;
  v55 = 0;
  v59 = 0;
  v14 = *((_QWORD *)this + 2);
  v75 = 0LL;
  v76 = 0LL;
  v15 = *(_QWORD *)(v14 + 1896);
  v71 = v15;
  v16 = *((_QWORD *)DXGPROCESS::GetCurrent((__int64)this, a2) + 11);
  if ( !v16 )
  {
    return 3221225485LL;
  }
  v17 = HIDWORD(a2);
  LODWORD(v17) = v17 & 0x7FFFFFFF;
  v72 = v17;
  if ( v15 )
  {
    v18 = v15;
  }
  else
  {
    v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  }
  v67 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
  v65 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = v18;
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v61);
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)a4);
  v19 = CWin32kLocks::Lock((CWin32kLocks *)&v65, v17, 1, 1, 0);
  if ( v19 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, void **))(v16 + 248))(v65, &v64);
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int128 *))(v16 + 72))(v65, &v75)
      && (*(unsigned int (__fastcall **)(__int64, __int128 *))(v16 + 376))(v17, &v76) )
    {
      v45 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v16 + 328))(v65, &v63);
      v46 = v19;
      if ( !v45 )
      {
        v46 = -1073741811;
      }
      v19 = v46;
    }
    else
    {
      v19 = -1073741811;
    }
  }
  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)&v65);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v61);
  v21 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)a4, 0LL);
  if ( v21 >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    if ( v19 < 0 )
    {
      v12 = 0;
LABEL_25:
      if ( v60 )
      {
        DXGCONTEXT::DestroyAllocation(this, v60, (PERESOURCE **)a4);
      }
      if ( (_DWORD)v13 )
      {
        DXGCONTEXT::DestroyAllocation(this, (unsigned int)v13, (PERESOURCE **)a4);
      }
      v62 = v23;
      v38 = v9;
      v55 = v9;
      v39 = v22;
      v74[0] = v22;
      v40 = v23;
      v56 = v12;
      v57 = v9;
      v61 = (DXGADAPTERSTOPRESETLOCKSHARED *)v23;
      if ( !v22 )
      {
        goto LABEL_30;
      }
      v13 = 0LL;
      if ( !v9 )
      {
LABEL_73:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
        v38 = v55;
        v40 = v62;
LABEL_30:
        if ( v23 )
        {
          v51 = 0LL;
          if ( v38 )
          {
            v52 = v57;
            v53 = v61;
            do
            {
              v54 = *((unsigned int *)v53 + v51);
              if ( (_DWORD)v54 )
              {
                DXGCONTEXT::DestroyAllocation(this, v54, (PERESOURCE **)a4);
              }
              v51 = (unsigned int)(v51 + 1);
            }
            while ( (unsigned int)v51 < v52 );
            v40 = v62;
          }
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v40);
          return v56;
        }
        return v12;
      }
      do
      {
LABEL_69:
        v50 = v22[v13];
        if ( (_DWORD)v50 )
        {
          DXGCONTEXT::DestroyAllocation(this, v50, (PERESOURCE **)a4);
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v9 );
      v39 = v74[0];
      goto LABEL_73;
    }
    if ( !a6 )
    {
LABEL_9:
      v12 = DXGCONTEXT::OpenResourceFromSharedHandle(
              this,
              (void *)LODWORD(v74[0]),
              (struct COREDEVICEACCESS *)a4,
              &v60,
              a6,
              v62,
              v22,
              &v55);
      if ( (v12 & 0x80000000) != 0 )
      {
        goto LABEL_25;
      }
      if ( !v64 )
      {
        goto LABEL_11;
      }
      if ( (int)DXGCONTEXT::OpenResourceFromSharedHandle(
                  this,
                  v64,
                  (struct COREDEVICEACCESS *)a4,
                  &v56,
                  a6,
                  v62,
                  (unsigned int *)v23,
                  &v59) >= 0 )
      {
        LODWORD(v13) = v56;
      }
      v58 = v13;
      if ( (_DWORD)v13 )
      {
        if ( !a6 )
        {
          v42 = v59;
          if ( v59 > 1 )
          {
            v43 = (DXGDEVICE *)*((_QWORD *)this + 2);
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v43 + 2) + 16LL) + 420LL) == 4318 )
            {
              VistaBltStubInfo = DXGDEVICE::GetVistaBltStubInfo(v43, v57);
              if ( VistaBltStubInfo )
              {
                if ( v57 )
                {
                  *(void **)VistaBltStubInfo = v74[0];
                  *((_DWORD *)VistaBltStubInfo + 2) = v42 - 1;
                  *((_DWORD *)VistaBltStubInfo + 3) = *((_DWORD *)this + 6);
                }
                else if ( (*((_DWORD *)VistaBltStubInfo + 2))-- == 1 )
                {
                  *(_QWORD *)VistaBltStubInfo = 0LL;
                  *((_DWORD *)VistaBltStubInfo + 3) = 0;
                }
              }
            }
          }
LABEL_12:
          CVidSchSubmitData::CVidSchSubmitData(
            (CVidSchSubmitData *)v73,
            *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
            1);
          if ( v73[0] )
          {
            LODWORD(v75) = v63 + v75;
            DWORD1(v75) += HIDWORD(v63);
            DWORD2(v75) += v63;
            HIDWORD(v75) += HIDWORD(v63);
            LODWORD(v74[0]) = v75 - v76;
            HIDWORD(v74[0]) = DWORD1(v75) - DWORD1(v76);
            LODWORD(v74[1]) = DWORD2(v75) - v76;
            HIDWORD(v74[1]) = HIDWORD(v75) - DWORD1(v76);
            Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
            v26 = (struct _D3DKMT_PRESENT *)ExAllocateFromLookasideListEx(Global + 12);
            if ( v26 )
            {
              v27 = v71;
              if ( !v71 )
              {
                v27 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
              }
              v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
              v66 = 0LL;
              v69 = 0LL;
              v70 = v27;
              v65 = 0LL;
              v67 = v28;
              v68 = 0LL;
              memset(v26, 0, 0x5F8uLL);
              v26->hDevice = *(_DWORD *)(*((_QWORD *)this + 2) + 468LL);
              v29 = 0LL;
              v30 = 0LL;
              v26->hDevice = *((_DWORD *)this + 6);
              v26->hWindow = (HWND)v72;
              v26->hSource = v60;
              v26->hDestination = v58;
              v26->VidPnSourceId = 0;
              v31 = *(RECT *)v74;
              v26->pSrcSubRects = (const RECT *)v74;
              v32 = v26->Flags.Value | 1;
              v26->SubRectCnt = 1;
              *(_QWORD *)&v26->PresentCount = 0LL;
              v26->PresentHistoryToken.Model = D3DKMT_PM_REDIRECTED_BLT;
              v26->Flags.Value = v32 & 0xFFFEEF7F | 0x10080;
              v26->SrcRect = v31;
              v26->PresentHistoryToken.Token.Flip.hLogicalSurface = (ULONG64)v64;
              v26->PresentHistoryToken.Token.Flip.dxgContext = 0LL;
              for ( v26->BroadcastContextCount = v9; (unsigned int)v30 < v9; v26->BroadcastContext[v29] = a7[v29] )
              {
                v29 = (unsigned int)v30;
                v30 = (unsigned int)(v30 + 1);
              }
              v33 = v62;
              *(_QWORD *)&v26[1].hDevice = v62;
              v26->BroadcastSrcAllocation = v22;
              v26->BroadcastDstAllocation = (D3DKMT_HANDLE *)v23;
              LOBYTE(v26[1].VidPnSourceId) = 1;
              Current = DXGPROCESS::GetCurrent(v29, v30);
              DXGCONTEXT::CopyPresentArgs(this, v26, Current);
              v12 = DXGCONTEXT::Present(
                      this,
                      (const struct DXGK_PRESENT_PARAMS *)v26,
                      (struct COREDEVICEACCESS *)a4,
                      v61,
                      (struct CWin32kLocks *)&v65,
                      v33,
                      v73[0]);
              v35 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
              ExFreeToLookasideListEx(v35 + 12, v26);
              if ( DXGADAPTER::IsCoreResourceSharedOwner(a4[3]) )
              {
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)a4);
              }
              v36 = v61;
              if ( *((_BYTE *)v61 + 16) )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v61);
              }
              CWin32kLocks::~CWin32kLocks((CWin32kLocks *)&v65);
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v36);
              if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)a4, 0LL) < 0 )
              {
                v12 = -1073741130;
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a4, v37);
              }
              goto LABEL_24;
            }
            WdLogSingleEntry0(6LL, v25, 0LL);
            WdLogGlobalForLineNumber = 6576;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate memory for present parameters.",
              6576LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v12 = -1073741801;
LABEL_24:
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v73);
          LODWORD(v13) = v58;
          goto LABEL_25;
        }
      }
      else
      {
LABEL_11:
        if ( !a6 )
        {
          goto LABEL_12;
        }
      }
      if ( v55 <= 1 && v59 <= 1 )
      {
        v9 = 0;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v22);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
        v22 = 0LL;
        v23 = 0LL;
      }
      goto LABEL_12;
    }
    v47 = 4LL * a6;
    if ( !is_mul_ok(a6, 4uLL) )
    {
      v47 = -1LL;
    }
    v22 = (unsigned int *)operator new[](v47, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v22 )
    {
      v48 = 4LL * a6;
      if ( !is_mul_ok(a6, 4uLL) )
      {
        v48 = -1LL;
      }
      v23 = (struct DXGCONTEXT **)operator new[](v48, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v23 )
      {
        v12 = -1073741670;
        v62 = 0LL;
        v56 = -1073741670;
        v57 = a6;
        v61 = 0LL;
        v55 = a6;
        v74[0] = v22;
        goto LABEL_69;
      }
      goto LABEL_9;
    }
    return (unsigned int)-1073741670;
  }
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a4, v20);
  return (unsigned int)v21;
}
