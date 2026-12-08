/*
 * XREFs of ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::OpenResourceFromSharedHandle(
        DXGCONTEXT *this,
        void *a2,
        struct COREDEVICEACCESS *a3,
        unsigned int *a4,
        unsigned int a5,
        struct DXGCONTEXT **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  D3DKMT_HANDLE v8; // r13d
  __int64 v10; // rcx
  int v11; // edi
  SIZE_T v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // r12
  UINT TotalPrivateDriverDataSize; // r15d
  UINT ResourcePrivateDriverDataSize; // r14d
  UINT PrivateRuntimeDataSize; // edi
  __int64 v19; // rbx
  UINT NumAllocations; // r13d
  struct _EPROCESS *CurrentProcess; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v26; // rcx
  struct DXGPROCESS *v27; // r15
  __int64 v28; // rax
  unsigned __int64 *v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // ebx
  unsigned int v32; // eax
  __int64 v33; // r8
  unsigned int v34; // ecx
  int v35; // ecx
  _EX_RUNDOWN_REF *v36; // rdx
  unsigned int v37; // r13d
  _EX_RUNDOWN_REF *v38; // rbx
  unsigned int v39; // r15d
  ULONG_PTR Count; // r8
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // r10
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // eax
  unsigned int v48; // ecx
  int v49; // [rsp+20h] [rbp-E0h]
  _EX_RUNDOWN_REF *v50; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+58h] [rbp-A8h]
  int v52; // [rsp+5Ch] [rbp-A4h]
  struct COREDEVICEACCESS *v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h]
  void *v55; // [rsp+70h] [rbp-90h]
  void *v56; // [rsp+78h] [rbp-88h]
  void *v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  struct _D3DKMT_QUERYRESOURCEINFO v60; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h]
  unsigned int *v63; // [rsp+C8h] [rbp-38h]
  unsigned int *v64; // [rsp+D0h] [rbp-30h]
  struct DXGPROCESS *v65; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *i; // [rsp+E0h] [rbp-20h]
  unsigned int *v67; // [rsp+E8h] [rbp-18h]
  _QWORD v68[10]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v69[14]; // [rsp+140h] [rbp+40h] BYREF

  v64 = a7;
  v8 = (unsigned int)a2;
  v53 = a3;
  v63 = a4;
  v67 = a8;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  memset(&v60, 0, sizeof(v60));
  memset(v68, 0, 0x48uLL);
  v10 = *((_QWORD *)this + 2);
  v60.hGlobalShare = v8;
  v60.hDevice = *(_DWORD *)(v10 + 468);
  v11 = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(v10, &v60, v8);
  if ( v11 < 0 )
  {
    v15 = 0LL;
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741811LL);
    WdLogGlobalForLineNumber = 6751;
    goto LABEL_27;
  }
  v12 = 80LL * v60.NumAllocations;
  if ( !is_mul_ok(v60.NumAllocations, 0x50uLL) )
  {
    v12 = -1LL;
  }
  v15 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v15 )
  {
    goto LABEL_43;
  }
  TotalPrivateDriverDataSize = v60.TotalPrivateDriverDataSize;
  if ( v60.TotalPrivateDriverDataSize )
  {
    v55 = operator new[](v60.TotalPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v55 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6768;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Failed memory allocation",
        *((_QWORD *)this + 2),
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_43:
      v11 = -1073741670;
      goto LABEL_27;
    }
  }
  ResourcePrivateDriverDataSize = v60.ResourcePrivateDriverDataSize;
  if ( v60.ResourcePrivateDriverDataSize )
  {
    v56 = operator new[](v60.ResourcePrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v56 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6781;
LABEL_53:
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Failed memory allocation",
        *((_QWORD *)this + 2),
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_43;
    }
  }
  PrivateRuntimeDataSize = v60.PrivateRuntimeDataSize;
  if ( v60.PrivateRuntimeDataSize )
  {
    v57 = operator new[](v60.PrivateRuntimeDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v57 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6794;
      goto LABEL_53;
    }
  }
  v19 = *((_QWORD *)this + 2);
  LODWORD(v68[0]) = *(_DWORD *)(v19 + 468);
  v68[7] = v55;
  v68[5] = v56;
  HIDWORD(v68[0]) = v8;
  NumAllocations = v60.NumAllocations;
  v68[3] = v57;
  LODWORD(v68[1]) = v60.NumAllocations;
  v68[2] = v15;
  LODWORD(v68[8]) = TotalPrivateDriverDataSize;
  LODWORD(v68[6]) = ResourcePrivateDriverDataSize;
  LODWORD(v68[4]) = PrivateRuntimeDataSize;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v14, v13);
  v22 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
          (ADAPTER_RENDER **)v19,
          (__int64)v68,
          HIDWORD(v68[0]),
          0LL,
          0,
          v53,
          0,
          CurrentProcess,
          0LL,
          0LL);
  v11 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(3LL, v22);
    WdLogGlobalForLineNumber = 6823;
    goto LABEL_27;
  }
  Current = DXGPROCESS::GetCurrent(v24, v23);
  v26 = *((_QWORD *)this + 2);
  v27 = Current;
  v65 = Current;
  v11 = -1073741275;
  v28 = *(_QWORD *)(v26 + 16);
  v29 = (unsigned __int64 *)((char *)v27 + 248);
  v54 = v28;
  v30 = 0LL;
  for ( i = (unsigned __int64 *)((char *)v27 + 248); ; v29 = i )
  {
    v52 = v30;
    if ( (unsigned int)v30 >= NumAllocations )
    {
      break;
    }
    v62 = v30;
    v31 = v15[20 * v30];
    DXGPUSHLOCK::AcquireShared(v29);
    v32 = (v31 >> 6) & 0xFFFFFF;
    if ( v32 < *((_DWORD *)v27 + 74)
      && (v33 = *((_QWORD *)v27 + 35), v34 = *(_DWORD *)(v33 + 16LL * v32 + 8), v31 >> 30 == ((v34 >> 5) & 3))
      && (v34 & 0x2000) == 0
      && (v35 = v34 & 0x1F) != 0 )
    {
      if ( v35 == 5 )
      {
        v36 = *(_EX_RUNDOWN_REF **)(v33 + 16LL * v32);
        v37 = 0;
        goto LABEL_19;
      }
      WdLogSingleEntry0(2LL);
      v37 = 0;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v37 = 0;
    }
    v36 = 0LL;
LABEL_19:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v50, v36);
    _InterlockedDecrement((volatile signed __int32 *)v27 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v27 + 31, 0);
    KeLeaveCriticalRegion();
    v38 = v50;
    if ( !v50 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6836;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"AllocRef.m_pAllocation != NULL",
        6836LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v38 = v50;
    }
    v39 = (LODWORD(v38[9].Count) >> 12) & 0x3F;
    if ( v39 == *((_DWORD *)this + 97) )
    {
      v51 = 1;
LABEL_29:
      if ( *((_BYTE *)this + 436) || (v11 = 0, *((_BYTE *)this + 437)) )
      {
        memset(v69, 0, 0x68uLL);
        v69[7] = 1LL;
        Count = v38[3].Count;
        v42 = v54;
        LOBYTE(v49) = 0;
        v43 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, _QWORD *, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v54 + 760) + 8LL)
                                                                                                + 752LL))(
                *(_QWORD *)(v54 + 768),
                0LL,
                Count,
                v69,
                v49,
                v39);
        v11 = v43;
        if ( v43 < 0 )
        {
          WdLogSingleEntry1(3LL, v43);
          WdLogGlobalForLineNumber = 6879;
LABEL_32:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
          goto LABEL_27;
        }
      }
      else
      {
        v42 = v54;
      }
      if ( DXGDEVICE::UmdManagesResidency(*((DXGDEVICE **)this + 2)) )
      {
        v45 = *(_QWORD *)(v42 + 760);
        v58 = 0LL;
        v53 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, struct COREDEVICEACCESS **))(*(_QWORD *)(v45 + 8) + 936LL))(
          *(_QWORD *)(v44 + 792),
          v39,
          &v58,
          &v53);
        v46 = *(_QWORD *)(v42 + 760);
        v59 = 0LL;
        v61 = 0LL;
        v47 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(v46 + 8) + 728LL))(
                *(_QWORD *)(v42 + 768),
                v58,
                v50 + 3,
                1LL,
                3,
                &v59,
                &v61);
        v11 = v47;
        if ( v47 < 0 )
        {
          WdLogSingleEntry1(3LL, v47);
          WdLogGlobalForLineNumber = 6912;
          goto LABEL_32;
        }
        if ( v47 == 259 )
        {
          (*(void (__fastcall **)(_QWORD, struct COREDEVICEACCESS **, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v42 + 760) + 8LL)
                                                                                         + 944LL))(
            *(_QWORD *)(v42 + 768),
            &v53,
            &v59,
            1LL);
          v11 = 0;
        }
      }
      v48 = v15[20 * v62];
      if ( v51 )
      {
        *v63 = v48;
      }
      else
      {
        v64[v37] = v48;
      }
    }
    else
    {
      while ( v37 < a5 )
      {
        if ( v39 == *((_DWORD *)a6[v37 + 1] + 97) )
        {
          v51 = 0;
          goto LABEL_29;
        }
        ++v37;
      }
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
    NumAllocations = v60.NumAllocations;
    v30 = (unsigned int)(v52 + 1);
    v27 = v65;
  }
  if ( v11 >= 0 )
  {
    *v67 = NumAllocations;
  }
LABEL_27:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v55);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v56);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v57);
  return (unsigned int)v11;
}
