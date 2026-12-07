/*
 * XREFs of OutputDuplPresent
 * Callers:
 *     DxgkOutputDuplPresent
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OutputDuplPresent(struct _D3DKMT_OUTPUTDUPLPRESENT *a1, struct DXGPROCESS *a2)
{
  struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029 Value; // eax
  D3DKMT_HANDLE hContext; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGDEVICE **v8; // rdi
  volatile signed __int64 *v9; // rcx
  unsigned __int64 v10; // rdx
  ULONG BroadcastContextCount; // esi
  __int64 v12; // rsi
  _QWORD *Pool2; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  unsigned int v16; // ebx
  DXGCONTEXTBYHANDLE *v18; // rcx
  D3DKMT_HANDLE hIndirectContext; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct DXGCONTEXT *v22; // rdi
  D3DKMT_HANDLE v23; // ebx
  __int64 CurrentProcess; // rax
  D3DKMT_HANDLE v25; // ebx
  __int64 v26; // rax
  struct DXGADAPTER **v27; // rax
  int v28; // edi
  __int64 v29; // r15
  D3DKMT_HANDLE v30; // eax
  __int64 v31; // r9
  unsigned int v32; // ecx
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // [rsp+28h] [rbp-A1h]
  DXGADAPTER *v37; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v38; // [rsp+58h] [rbp-71h] BYREF
  PVOID P; // [rsp+60h] [rbp-69h]
  _BYTE v40[32]; // [rsp+68h] [rbp-61h] BYREF
  unsigned int v41; // [rsp+88h] [rbp-41h]
  _BYTE v42[16]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v43[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v44[24]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v45[6]; // [rsp+C8h] [rbp-1h] BYREF
  char v46; // [rsp+F8h] [rbp+2Fh]
  struct DXGCONTEXT *v47; // [rsp+130h] [rbp+67h] BYREF

  Value = (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029)a1->Flags.Value;
  v37 = 0LL;
  if ( (*(_BYTE *)&Value & 8) != 0 )
  {
    hIndirectContext = a1->hIndirectContext;
    v47 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v42, hIndirectContext, a2, &v47, 0, 1);
    v22 = v47;
    if ( !v47 )
    {
      v23 = a1->hIndirectContext;
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v23);
      v18 = (DXGCONTEXTBYHANDLE *)v42;
      WdLogGlobalForLineNumber = 2672;
      goto LABEL_20;
    }
    v27 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v37);
    v28 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v22 + 2), a1->VidPnSourceId, v27, &v38);
    if ( v28 < 0 )
    {
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v42);
      goto LABEL_38;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v42);
  }
  hContext = a1->hContext;
  v47 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43, hContext, a2, &v47, 0, 1);
  v8 = (struct DXGDEVICE **)v47;
  if ( !v47 )
  {
    v25 = a1->hContext;
    v26 = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry3(3LL, -1073741811LL, v26, v25);
    WdLogGlobalForLineNumber = 2693;
    goto LABEL_19;
  }
  if ( !v37 )
  {
    v9 = *(volatile signed __int64 **)(*((_QWORD *)v47 + 2) + 1896LL);
    v37 = (DXGADAPTER *)v9;
    if ( v9 )
    {
      _InterlockedIncrement64(v9 + 3);
      v38 = -1LL;
    }
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42, v8[2]);
  BroadcastContextCount = a1->BroadcastContextCount;
  if ( BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 2713;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
LABEL_19:
    v18 = (DXGCONTEXTBYHANDLE *)v43;
LABEL_20:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE(v18);
    if ( v37 )
    {
      DXGADAPTER::ReleaseReference(v37);
    }
    return 3221225485LL;
  }
  v12 = BroadcastContextCount + 1;
  P = 0LL;
  v41 = 0;
  if ( (unsigned int)v12 > 4 )
  {
    v10 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v12;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v12 < 8 )
    {
LABEL_32:
      WdLogSingleEntry0(3LL, v10);
      WdLogGlobalForLineNumber = 2720;
LABEL_33:
      if ( P != v40 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v41 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43);
      v28 = -1073741801;
      goto LABEL_38;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v12, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v40;
    P = v40;
    if ( (_DWORD)v12 )
    {
      memset(v40, 0, 8LL * (unsigned int)v12);
      Pool2 = P;
    }
  }
  v41 = v12;
  if ( !Pool2 )
  {
    goto LABEL_32;
  }
  *Pool2 = v8;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v44, (struct _KTHREAD **)a2);
  LODWORD(v14) = 0;
  while ( (unsigned int)v14 < a1->BroadcastContextCount )
  {
    v29 = (unsigned int)v14;
    v30 = (a1->BroadcastContext[(unsigned int)v14] >> 6) & 0xFFFFFF;
    if ( v30 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_48;
    }
    v31 = *((_QWORD *)a2 + 35);
    v32 = *(_DWORD *)(v31 + 16LL * v30 + 8);
    if ( a1->BroadcastContext[(unsigned int)v14] >> 30 != ((v32 >> 5) & 3) )
    {
      goto LABEL_48;
    }
    if ( (v32 & 0x2000) != 0 )
    {
      goto LABEL_48;
    }
    v33 = v32 & 0x1F;
    if ( !v33 )
    {
      goto LABEL_48;
    }
    if ( v33 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_48:
      v34 = 0LL;
      goto LABEL_49;
    }
    v34 = *(_QWORD *)(v31 + 16LL * v30);
LABEL_49:
    v14 = (unsigned int)(v14 + 1);
    *((_QWORD *)P + v14) = v34;
    v35 = *((_QWORD *)P + v14);
    if ( !v35 || *(struct DXGDEVICE **)(v35 + 16) != v8[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v8, a1->BroadcastContext[v29], v29, -1073741811LL);
      v36 = a1->BroadcastContext[v29];
      WdLogGlobalForLineNumber = 2754;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v8,
        v36,
        v29,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
      goto LABEL_39;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v45,
    P,
    v41,
    v15,
    1);
  if ( !v46 )
  {
    v16 = OutputDuplPresentInternal(v37, (struct DXGCONTEXT *)v8, a1, (struct DXGCONTEXT **)P);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
    if ( P != v40 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v41 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43);
    if ( v37 )
    {
      DXGADAPTER::ReleaseReference(v37);
    }
    return v16;
  }
  if ( !v45[0] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2769;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
    goto LABEL_33;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 2774;
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v45);
LABEL_39:
  if ( P != v40 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v41 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v43);
  v28 = -1073741811;
LABEL_38:
  DXGADAPTER_REFERENCE::Assign(&v37, 0LL);
  return (unsigned int)v28;
}
