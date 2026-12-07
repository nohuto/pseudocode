/*
 * XREFs of ProcessSystemMemoryOfferList
 * Callers:
 *     ?ProcessOfferLists@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA_NXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     _guard_dispatch_icall
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall ProcessSystemMemoryOfferList(struct _VIDSCH_SYNC_OBJECT ***a1)
{
  __int64 v1; // rdi
  struct _VIDSCH_SYNC_OBJECT **v2; // rdx
  struct _VIDSCH_SYNC_OBJECT *v3; // r9
  char v4; // r13
  struct _VIDSCH_SYNC_OBJECT ***v5; // rsi
  struct _VIDSCH_SYNC_OBJECT **v6; // rbx
  unsigned int v7; // r10d
  char v8; // r12
  struct _VIDSCH_SYNC_OBJECT *v9; // rax
  struct _VIDSCH_SYNC_OBJECT **v10; // r15
  __int64 v11; // r14
  __int16 v12; // cx
  int IsEnabledDeviceUsageNoInline; // eax
  bool v14; // al
  __int64 v15; // r8
  struct _VIDSCH_SYNC_OBJECT ***v16; // rax
  struct _VIDSCH_SYNC_OBJECT **v17; // rcx
  _QWORD *v18; // rax
  __int64 **v19; // rax
  bool v20; // bl
  int v22; // [rsp+20h] [rbp-40h]
  __int64 **v23; // [rsp+40h] [rbp-20h] BYREF
  struct _VIDSCH_SYNC_OBJECT **v24; // [rsp+48h] [rbp-18h]
  _BYTE v25[16]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (__int64)a1[7];
  v2 = (struct _VIDSCH_SYNC_OBJECT **)&v23;
  v3 = 0LL;
  v24 = (struct _VIDSCH_SYNC_OBJECT **)&v23;
  v4 = 0;
  v23 = (__int64 **)&v23;
  v5 = a1 + 237;
  while ( 1 )
  {
    v6 = *v5;
    v7 = 3;
    if ( *v5 == (struct _VIDSCH_SYNC_OBJECT **)v5 || !VIDMM_GLOBAL::UnderCleanupLimit((VIDMM_GLOBAL *)v1) )
    {
      break;
    }
    v8 = (char)v3;
    if ( v6[1] != (struct _VIDSCH_SYNC_OBJECT *)v5 )
    {
      goto LABEL_41;
    }
    v9 = *v6;
    if ( *((struct _VIDSCH_SYNC_OBJECT ***)*v6 + 1) != v6 )
    {
      goto LABEL_41;
    }
    *v5 = (struct _VIDSCH_SYNC_OBJECT **)v9;
    v10 = v6 - 13;
    *((_QWORD *)v9 + 1) = v5;
    *v6 = v3;
    v11 = (__int64)*(v6 - 13);
    *(_QWORD *)(v1 + 45248) = v11;
    v12 = *(_WORD *)(*(_QWORD *)(v11 + 392) + 8LL);
    if ( v12 != 2 )
    {
      if ( !v12 || v12 == (_WORD)v7 )
      {
        goto LABEL_29;
      }
      goto LABEL_27;
    }
    if ( ((_DWORD)v10[8] & 1) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline();
      v3 = 0LL;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v14 = *((_DWORD *)v10[9] + 27) != 1;
      }
      else
      {
        v14 = ((_DWORD)v10[8] & 4) != 0;
      }
      if ( v14 )
      {
        Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline();
        v3 = 0LL;
        if ( !v4 )
        {
          v4 = 1;
          VIDMM_GLOBAL::StartPreparation(v1, 0xFFFFFFFF, 0LL, 0LL, 0x3E8u);
          v3 = 0LL;
        }
        if ( (*(_DWORD *)(v1 + 6984) & 0x8000) != 0
          || *(_QWORD *)(v1 + 4568) - *(_QWORD *)(v11 + 312) > qword_14008C4E8[*(int *)(v11 + 304)] )
        {
          *(_DWORD *)(v11 + 24) |= 0x8000000u;
          *(_QWORD *)(v1 + 40256) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 40248), 0);
          KeLeaveCriticalRegion();
          VIDMM_GLOBAL::MarkGlobalAllocation((VIDMM_GLOBAL *)v1, (struct VIDMM_GLOBAL_ALLOC *)v11);
          LOBYTE(v15) = 1;
          LOBYTE(v22) = 0;
          ((void (__fastcall *)(struct _VIDSCH_SYNC_OBJECT ***, struct _VIDSCH_SYNC_OBJECT **, __int64, _QWORD, int, _QWORD))(*a1)[30])(
            a1,
            v10,
            v15,
            0LL,
            v22,
            0LL);
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v1 + 40248));
          *(_QWORD *)(v1 + 7112) += *(_QWORD *)(*(_QWORD *)v11 + 16LL);
          ++*(_DWORD *)(v1 + 7120);
          goto LABEL_25;
        }
      }
      v7 = 3;
LABEL_27:
      v16 = (struct _VIDSCH_SYNC_OBJECT ***)v24;
      if ( *v24 != (struct _VIDSCH_SYNC_OBJECT *)&v23 )
      {
        goto LABEL_41;
      }
      v6[1] = (struct _VIDSCH_SYNC_OBJECT *)v24;
      *v6 = (struct _VIDSCH_SYNC_OBJECT *)&v23;
      *v16 = v6;
      v24 = v6;
      goto LABEL_29;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (struct DXGFASTMUTEX *const)(v11 + 136), 1);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
    if ( VIDMM_GLOBAL::DiscardOfferedAllocation((VIDMM_GLOBAL *)v1, (struct VIDMM_GLOBAL_ALLOC *)v11)
      && (*(_DWORD *)(v11 + 32) & 8) == 0 )
    {
      *(_QWORD *)(v1 + 40256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 40248), 0);
      KeLeaveCriticalRegion();
      v8 = 1;
      VIDMM_GLOBAL::ResetBackingStore(v1, (const struct VIDMM_GLOBAL_ALLOC *)v11);
      *(_QWORD *)(v1 + 7112) += *(_QWORD *)(*(_QWORD *)v11 + 16LL);
      ++*(_DWORD *)(v1 + 7120);
    }
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v25);
    v3 = 0LL;
    if ( v8 )
    {
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v1 + 40248));
LABEL_25:
      v3 = 0LL;
    }
LABEL_29:
    *(_QWORD *)(v1 + 45248) = v3;
    v2 = v24;
  }
  if ( v23 != (__int64 **)&v23 )
  {
    v17 = v5[1];
    if ( v6[1] != (struct _VIDSCH_SYNC_OBJECT *)v5
      || *v17 != (struct _VIDSCH_SYNC_OBJECT *)v5
      || v23[1] != (__int64 *)&v23
      || *v2 != (struct _VIDSCH_SYNC_OBJECT *)&v23
      || (*v17 = (struct _VIDSCH_SYNC_OBJECT *)&v23,
          v18 = v24,
          v5[1] = v24,
          *v18 = v5,
          v19 = v23,
          v24 = v17,
          v23[1] != (__int64 *)&v23)
      || *v17 != (struct _VIDSCH_SYNC_OBJECT *)&v23 )
    {
LABEL_41:
      __fastfail(v7);
    }
    *v17 = (struct _VIDSCH_SYNC_OBJECT *)v23;
    v19[1] = (__int64 *)v17;
  }
  v20 = *v5 != (struct _VIDSCH_SYNC_OBJECT **)v5;
  if ( v4 )
  {
    VIDMM_GLOBAL::EndPreparation((VIDMM_GLOBAL *)v1, 0xFFFFFFFF, 0LL, 0, (UINT64)v3, v3);
  }
  return v20;
}
