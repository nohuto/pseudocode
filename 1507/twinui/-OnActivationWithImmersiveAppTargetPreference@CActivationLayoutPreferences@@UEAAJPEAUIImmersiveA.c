/*
 * XREFs of ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF370
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x180050D34 (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801B6CF8 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 *     ?Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF2EC (-Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFEREN.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnActivationWithImmersiveAppTargetPreference(
        RTL_SRWLOCK *a1,
        __int64 a2,
        unsigned int a3,
        struct IImmersiveApplication *a4,
        unsigned int a5)
{
  int v9; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  char *Ptr; // rdx
  __int64 *v14; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-38h] BYREF

  v9 = ViewSizePreferenceHelpers::ValidatePreferences(a3, a5);
  if ( v9 >= 0 )
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)SRWLock, a1 + 5);
    CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp((CActivationLayoutPreferences *)&a1[-13], a4);
    v10 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (__int64)v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      v10[2] = 0LL;
      v10[3] = 0LL;
      *((_DWORD *)v10 + 8) = 0;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
      v10[8] = 0LL;
      *((_DWORD *)v10 + 18) = 0;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = v11;
    if ( v11 )
    {
      v9 = PENDING_APP_LAUNCH::Initialize(v11, a2, a3, (__int64)a4, a5);
      if ( v9 >= 0 )
      {
        Ptr = (char *)a1[7].Ptr;
        v9 = 0;
        if ( Ptr != a1[9].Ptr
          || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     &a1[6],
                     Ptr + 1),
              v9 >= 0) )
        {
          v14 = (__int64 *)((char *)a1[6].Ptr + 8 * (__int64)a1[7].Ptr++);
          if ( v14 )
          {
            v12 = 0LL;
            *v14 = v11;
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    if ( v12 )
    {
      PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)(v12 + 40));
      PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)v12);
      operator delete((void *)v12);
    }
    ReleaseSRWLockExclusive(SRWLock[0]);
  }
  return (unsigned int)v9;
}
