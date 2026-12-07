/*
 * XREFs of ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 * Callers:
 *     ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCONTEXT::DestroyAllHwQueues(DXGCONTEXT *this, struct DXGDEVICEACCESSLOCKEXCLUSIVE *a2)
{
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // r15
  volatile signed __int64 **v6; // r12
  __int64 v7; // rcx
  volatile signed __int64 *i; // rdi
  unsigned __int64 v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  struct DXGDEVICE *v15; // rbx
  __int64 v16; // r9
  const char *v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r9
  const char *v20; // rdx
  _BYTE v21[24]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[24]; // [rsp+78h] [rbp-88h] BYREF
  PERESOURCE *v24[20]; // [rsp+90h] [rbp-70h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v3 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v3 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1044;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      1044LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v3, (__int64)a2);
  v6 = (volatile signed __int64 **)((char *)this + 400);
LABEL_5:
  v7 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v7 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v7 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1056;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      1056LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = *v6; i != (volatile signed __int64 *)v6 && i; i = (volatile signed __int64 *)*i )
  {
    v9 = *((unsigned int *)i + 6);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v21,
      (struct _KTHREAD **)Current);
    v10 = ((unsigned int)v9 >> 6) & 0xFFFFFF;
    if ( v10 < *((_DWORD *)Current + 74) )
    {
      v11 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v10 + 8);
      if ( (unsigned int)v9 >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 && (v11 & 0x1F) != 0 )
      {
        v12 = *((_QWORD *)Current + 35);
        if ( (*(_BYTE *)(v12 + 16LL * v10 + 8) & 0x1F) == 0xF )
        {
          if ( *(_QWORD *)(v12 + 16LL * v10) )
          {
            *(_DWORD *)(16 * ((v9 >> 6) & 0xFFFFFF) + v12 + 8) |= 0x2000u;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release(a2);
            v13 = _InterlockedDecrement64(i + 14);
            if ( v13 >= 0 )
            {
              if ( !v13 )
              {
                v14 = *((_QWORD *)i + 2);
                v15 = *(struct DXGDEVICE **)(v14 + 16);
                DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22, v15);
                DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                  (DXGADAPTERSTOPRESETLOCKSHARED *)v21,
                  *(struct DXGADAPTER **)(*((_QWORD *)v15 + 2) + 16LL),
                  1);
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, (__int64)v15, 2, v16, 0);
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v24, v17);
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL) + 200LL) != 4 )
                {
                  DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v14, (struct DXGHWQUEUE *)i, v24);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  v18 = *(_QWORD *)(v14 + 16);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v23,
                    (struct DXGDEVICE *)v18);
                  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                    (DXGADAPTERSTOPRESETLOCKSHARED *)v21,
                    *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL) + 16LL),
                    1);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, v18, 2, v19, 0);
                  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v24, v20);
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL) + 200LL) != 4 )
                  {
                    DXGDEVICE::DestroyContext((DXGDEVICE *)v18, (struct DXGCONTEXT ***)v14, v24);
                  }
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v18 + 16), (struct DXGDEVICE *)v18);
                  }
                }
              }
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 151;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NewReferenceCount >= 0",
                151LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire(a2);
            goto LABEL_5;
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  }
}
