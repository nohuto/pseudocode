/*
 * XREFs of ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     DxgkEnsureVmBusInterface
 * Callees:
 *     ??0DXG_VMBUS_CHANNEL_BASE@@QEAA@W4DXGKVMB_COMMANDCHANNELTYPE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateGpadlFromMdl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_MDL@@PEAI@Z
 *     ?EnsureVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::EnsureVmBusInterface(DXGGLOBAL *this)
{
  unsigned __int64 *v1; // r14
  char v3; // bp
  PVOID v4; // rcx
  __int64 v5; // rcx
  PMDL PagesForMdl; // rax
  struct _MDL **v7; // rsi
  __int64 v8; // rax
  const wchar_t *v9; // r9
  unsigned int v10; // edi
  PVOID MappedSystemVa; // rax
  int v12; // eax
  __int64 v13; // r15
  const wchar_t *v14; // r9
  int GpadlFromMdl; // eax
  void **v16; // rcx

  v1 = (unsigned __int64 *)((char *)this + 464);
  v3 = 0;
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 464));
  if ( !*((_QWORD *)this + 212) )
  {
    v4 = operator new(0x48uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v4 )
    {
      *((_QWORD *)this + 212) = 0LL;
      v7 = (struct _MDL **)((char *)this + 1736);
      v10 = -1073741801;
      goto LABEL_18;
    }
    DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE((__int64)v4, 2);
    *((_QWORD *)this + 212) = v5;
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 0x808uLL, MmNonCached, 0);
    v7 = (struct _MDL **)((char *)this + 1736);
    *((_QWORD *)this + 217) = PagesForMdl;
    if ( !PagesForMdl )
    {
      WdLogSingleEntry0(2LL);
      v8 = 6084LL;
      v9 = L"MmAllocatePagesForMdlEx failed";
LABEL_5:
      WdLogGlobalForLineNumber = v8;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
      v10 = -1073741801;
      goto LABEL_18;
    }
    v3 = 1;
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = PagesForMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    *((_QWORD *)this + 216) = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      WdLogSingleEntry0(2LL);
      v8 = 6091LL;
      v9 = L"MmGetSystemAddressForMdlSafe failed";
      goto LABEL_5;
    }
  }
  v7 = (struct _MDL **)((char *)this + 1736);
  v12 = DXG_GUEST_GLOBAL_VMBUS::EnsureVmBusChannel(*((struct _KTHREAD ***)this + 212));
  v10 = v12;
  if ( v12 >= 0 )
  {
    if ( *((_DWORD *)this + 431) )
    {
      goto LABEL_22;
    }
    GpadlFromMdl = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                     *((struct _KTHREAD ***)this + 212),
                     *v7,
                     (unsigned int *)this + 431);
    v10 = GpadlFromMdl;
    if ( GpadlFromMdl >= 0 )
    {
      goto LABEL_22;
    }
    v13 = GpadlFromMdl;
    WdLogSingleEntry1(2LL, GpadlFromMdl);
    v14 = L"CreateGpadlFromMdl failed: 0x%I64x";
    WdLogGlobalForLineNumber = 6121;
  }
  else
  {
    v13 = v12;
    WdLogSingleEntry1(2LL, v12);
    v14 = L"Failed to create global VM bus channel, returning 0x%I64x";
    WdLogGlobalForLineNumber = 6109;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
  if ( !v3 )
  {
    goto LABEL_22;
  }
LABEL_18:
  if ( *v7 )
  {
    MmFreePagesFromMdl(*v7);
    ExFreePoolWithTag(*v7, 0);
    *((_QWORD *)this + 216) = 0LL;
    *v7 = 0LL;
  }
  v16 = (void **)*((_QWORD *)this + 212);
  if ( v16 )
  {
    DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v16);
    *((_QWORD *)this + 212) = 0LL;
  }
LABEL_22:
  *((_QWORD *)this + 59) = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v10;
}
