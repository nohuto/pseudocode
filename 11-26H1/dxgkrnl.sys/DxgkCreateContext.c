/*
 * XREFs of DxgkCreateContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetBitCount@@YAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHighestBitPos@@YAII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateContext(struct DXGCONTEXT *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v7; // edi
  struct DXGDEVICE *v8; // r14
  int v9; // r8d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r9
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // rdi
  PVOID v21; // rax
  int v22; // edx
  __int64 v23; // r14
  __int64 v24; // r12
  __int64 v25; // r13
  ADAPTER_RENDER **v26; // rcx
  int v27; // [rsp+50h] [rbp-198h] BYREF
  __int64 v28; // [rsp+58h] [rbp-190h]
  char v29; // [rsp+60h] [rbp-188h]
  struct DXGDEVICE *v30; // [rsp+68h] [rbp-180h] BYREF
  struct DXGCONTEXT *v31; // [rsp+70h] [rbp-178h] BYREF
  struct DXGDEVICE *v32; // [rsp+78h] [rbp-170h] BYREF
  int v33; // [rsp+80h] [rbp-168h]
  PVOID v34; // [rsp+88h] [rbp-160h]
  _BYTE v35[16]; // [rsp+90h] [rbp-158h] BYREF
  volatile void *Destination[12]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v37; // [rsp+100h] [rbp-E8h]
  _BYTE v38[160]; // [rsp+110h] [rbp-D8h] BYREF

  v31 = Source;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2039);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 28;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v27);
      }
    }
    return v7;
  }
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x60uLL);
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v30, (unsigned int)Destination[0], Current, &v32);
  v8 = v32;
  if ( !v32 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 53;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_31:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL) + 2576LL) & 1) != 0 )
  {
    GetHighestBitPos((unsigned int)Destination[1]);
    if ( (unsigned int)GetBitCount(v9) > 1 )
    {
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, (unsigned int)v10, -1073741811LL);
      WdLogGlobalForLineNumber = 77;
      goto LABEL_31;
    }
    if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 296) )
    {
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, v10, -1073741811LL);
      WdLogGlobalForLineNumber = 85;
      goto LABEL_31;
    }
    if ( HIDWORD(Destination[0]) >= *(unsigned __int16 *)(352 * v12 + *(_QWORD *)(v11 + 3104)) )
    {
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, HIDWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 93;
      goto LABEL_31;
    }
  }
  else if ( HIDWORD(Destination[0]) || LODWORD(Destination[1]) )
  {
    v7 = -1073741811;
    WdLogSingleEntry3(3LL, HIDWORD(Destination[0]), LODWORD(Destination[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 65;
    goto LABEL_31;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35, v8);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v38, (__int64)v8, 0, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v38, 0LL);
  if ( v14 >= 0 )
  {
    if ( Destination[2] )
    {
      if ( LODWORD(Destination[3]) )
      {
LABEL_36:
        v20 = 0LL;
        v34 = 0LL;
        if ( Destination[2] )
        {
          v21 = operator new[](LODWORD(Destination[3]), 0x4B677844u, POOL_FLAG_PAGED);
          v20 = v21;
          v34 = v21;
          if ( !v21 )
          {
            v7 = -1073741801;
            WdLogSingleEntry3(3LL, (__int64)v8, LODWORD(Destination[3]), -1073741801LL);
            WdLogGlobalForLineNumber = 131;
            goto LABEL_30;
          }
          RtlCopyFromUser(v21, Destination[2], LODWORD(Destination[3]));
        }
        v31 = 0LL;
        v14 = DXGDEVICE::CreateContext(
                v8,
                &v31,
                SHIDWORD(Destination[0]),
                (unsigned int)Destination[1],
                *(struct _D3DDDI_CREATECONTEXTFLAGS *)((char *)&Destination[1] + 4),
                v20,
                (unsigned int)Destination[3],
                SHIDWORD(Destination[3]),
                0);
        if ( v14 >= 0 )
        {
          v22 = *((_DWORD *)v31 + 6);
          v23 = *((_QWORD *)v31 + 7);
          v24 = *((_QWORD *)v31 + 6);
          v25 = *((_QWORD *)v31 + 11);
          v33 = *((_DWORD *)v31 + 18);
          v37 = *((_QWORD *)v31 + 15);
          LODWORD(v31) = *((_DWORD *)v31 + 26);
          RtlWriteULongToUser((_DWORD *)Source + 8, v22);
          RtlWriteULong64ToUser((_QWORD *)Source + 5, v23);
          RtlWriteULongToUser((_DWORD *)Source + 12, v24);
          RtlWriteULong64ToUser((_QWORD *)Source + 7, v25);
          RtlWriteULongToUser((_DWORD *)Source + 16, v33);
          RtlWriteULong64ToUser((_QWORD *)Source + 9, v37);
          RtlWriteULongToUser((_DWORD *)Source + 20, (int)v31);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35);
        v26 = (ADAPTER_RENDER **)v30;
        if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v26[2], (struct DXGDEVICE *)v26);
        }
        goto LABEL_21;
      }
    }
    else if ( !LODWORD(Destination[3]) )
    {
      goto LABEL_36;
    }
    v7 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Destination[2], LODWORD(Destination[3]), -1073741811LL);
    WdLogGlobalForLineNumber = 119;
LABEL_30:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35);
    goto LABEL_31;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v27);
  }
  return (unsigned int)v14;
}
