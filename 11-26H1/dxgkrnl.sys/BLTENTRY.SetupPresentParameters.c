/*
 * XREFs of ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?DxgkpGetDodPrimaryInfo@@YAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAU_D3DKMT_KMDOD_ESCAPE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall BLTENTRY::SetupPresentParameters(
        LARGE_INTEGER *this,
        struct BLTQUEUE *a2,
        struct DXGCONTEXT *a3,
        const struct _D3DKMT_PRESENT *a4,
        const struct _DXGKARG_PRESENT *a5,
        struct COREDEVICEACCESS *a6,
        unsigned __int8 a7)
{
  _EX_RUNDOWN_REF **v10; // r15
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v12; // rsi
  const wchar_t *v13; // r9
  unsigned __int8 v15; // r8
  __int64 v16; // rdx
  int v17; // ebx
  char *v18; // r13
  const struct tagRECT *v19; // rsi
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  const struct tagRECT *v22; // rcx
  _EX_RUNDOWN_REF *HandleInformation; // [rsp+28h] [rbp-160h]
  _QWORD Destination[13]; // [rsp+58h] [rbp-130h] BYREF
  HANDLE v25[2]; // [rsp+C0h] [rbp-C8h]
  _OWORD v26[3]; // [rsp+D0h] [rbp-B8h] BYREF
  unsigned int v27[34]; // [rsp+100h] [rbp-88h] BYREF
  PVOID Object; // [rsp+198h] [rbp+10h] BYREF
  struct DXGCONTEXT *v29; // [rsp+1A0h] [rbp+18h]
  PVOID v30; // [rsp+1A8h] [rbp+20h] BYREF

  v29 = a3;
  this[3].QuadPart = (LONGLONG)a2;
  this[5].QuadPart = 0LL;
  this[6].QuadPart = 0LL;
  v10 = (_EX_RUNDOWN_REF **)&this[4];
  AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                         *(_QWORD *)(*((_QWORD *)a3 + 2) + 40LL),
                                         (DXGALLOCATIONREFERENCE *)&Object,
                                         *(D3DKMT_HANDLE *)((char *)&a4->hDestination
                                                          + (-(__int64)((a4->Flags.Value & 4) != 0) & 0xFFFFFFFFFFFFFFFCuLL)));
  DXGALLOCATIONREFERENCE::MoveAssign(v10, AllocationSafe);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Object);
  v12 = *v10;
  if ( !*v10 )
  {
    WdLogSingleEntry3(2LL, (__int64)a3, a4->hSource, -1073741811LL);
    WdLogGlobalForLineNumber = 111;
    HandleInformation = (_EX_RUNDOWN_REF *)a4->hSource;
    v13 = L"Context 0x%I64x: Invalid hAllocation specified: 0x%I64x, returning 0x%I64x";
LABEL_3:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v13,
      (__int64)a3,
      (__int64)HandleInformation,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v15 = a7;
  if ( !a7 )
  {
    v16 = *((_QWORD *)a3 + 2);
    if ( *(_QWORD *)(*(_QWORD *)(v12[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) )
    {
      WdLogSingleEntry3(2LL, v16, (__int64)*v10, -1073741811LL);
      WdLogGlobalForLineNumber = 120;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        *((_QWORD *)a3 + 2),
        (__int64)*v10,
        -1073741811LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !(a7 | *(_BYTE *)(v12[6].Count + 4) & 4) )
  {
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)*v10, -1073741811LL);
    WdLogGlobalForLineNumber = 130;
    HandleInformation = *v10;
    v13 = L"Context 0x%I64x: Source allocation: 0x%I64x for Present is not DOD primary, returning 0x%I64x";
    goto LABEL_3;
  }
  this[65].QuadPart = 0LL;
  if ( v15 )
  {
    this[65].LowPart = 1;
LABEL_30:
    this[8].LowPart = a4->Flags.Value;
    this[7].LowPart = a4->FlipInterval;
    this[7].HighPart = a4->PresentCount;
    *(_OWORD *)&this[66].LowPart = 0LL;
    *(_OWORD *)&this[68].LowPart = 0LL;
    this[67] = KeQueryPerformanceCounter(0LL);
    this[66].QuadPart = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    return 0LL;
  }
  if ( *((_BYTE *)a3 + 438) )
  {
    v17 = PRESENTDODARG::SetPresentDodArg(
            (PRESENTDODARG *)&this[9],
            a3,
            *(_DWORD *)(this[3].QuadPart + 256),
            (struct DXGALLOCATION *)v12,
            0,
            0,
            0LL,
            a4,
            a5,
            a6);
    if ( v17 >= 0 )
    {
      this[65].LowPart |= 1u;
      goto LABEL_30;
    }
LABEL_14:
    DXGALLOCATIONREFERENCE::AssignNull(v10);
    return (unsigned int)v17;
  }
  memset(v27, 0, 0x50uLL);
  DxgkpGetDodPrimaryInfo(
    *((struct DXGDEVICE **)a3 + 2),
    (struct DXGALLOCATION *)v12,
    (struct _D3DKMT_KMDOD_ESCAPE *)v27);
  if ( !v27[8] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 180;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Primary pitch invalid", 180LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v18 = (char *)*((_QWORD *)a3 + 7);
  v19 = 0LL;
  memset(Destination, 0, 0x50uLL);
  RtlCopyFromUser(Destination, v18, 0x50uLL);
  *(_OWORD *)&Destination[11] = *(_OWORD *)Destination;
  *(_OWORD *)v25 = *(_OWORD *)&Destination[2];
  v26[0] = *(_OWORD *)&Destination[4];
  v26[1] = *(_OWORD *)&Destination[6];
  v26[2] = *(_OWORD *)&Destination[8];
  if ( _mm_cvtsi128_si32(*(__m128i *)Destination) == -791674878 && Destination[2] && Destination[3] )
  {
    Object = 0LL;
    v20 = ObReferenceObjectByHandle((HANDLE)Destination[2], 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    this[5].QuadPart = (LONGLONG)Object;
    if ( v20 < 0 )
    {
      return 3221225485LL;
    }
    v30 = 0LL;
    v21 = ObReferenceObjectByHandle(v25[1], 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v30, 0LL);
    this[6].QuadPart = (LONGLONG)v30;
    if ( v21 < 0 )
    {
      return 3221225485LL;
    }
    if ( *(char **)&v26[0] == v18 + 32 )
    {
      v22 = (const struct tagRECT *)((char *)v26 + 12);
      if ( (SDWORD2(v26[0]) & 0x80000000) == 0 )
      {
        v22 = 0LL;
      }
      v19 = v22;
    }
    v17 = PRESENTDODARG::SetPresentDodArg(
            (PRESENTDODARG *)&this[9],
            a3,
            *(_DWORD *)(this[3].QuadPart + 256),
            (struct DXGALLOCATION *)*v10,
            v27[8],
            v27[10],
            v19,
            a4,
            a5,
            a6);
    if ( v17 >= 0 )
    {
      goto LABEL_30;
    }
    goto LABEL_14;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 194;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid Dod escape", 194LL, 0LL, 0LL, 0LL, 0LL);
  return 3221225485LL;
}
