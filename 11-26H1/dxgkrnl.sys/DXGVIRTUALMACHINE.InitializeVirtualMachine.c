/*
 * XREFs of ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 * Callers:
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     DxgkDeviceIoctl
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Create@DXGVAILOBJECT@@SAJPEAPEAV1@@Z
 *     ?CreateVmBusChannel@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAXPEAVDXGPROCESSVMWP@@@Z
 *     ?InitializeVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?SetVailObject@DXGVIRTUALMACHINE@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?UpdateVmBusHandle@DXGVMBUSCHANNEL@@QEAAJPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALMACHINE::InitializeVirtualMachine(struct DXGPROCESSVMWP **this, void *a2, char a3)
{
  __int64 updated; // rdi
  struct VMBCHANNEL__ **v7; // rcx
  int VmBusChannel; // eax
  int v9; // eax
  struct DXGPROCESSVMWP *v10; // rbx
  int v11; // eax
  const wchar_t *v12; // r9
  _BYTE v14[72]; // [rsp+50h] [rbp-48h] BYREF
  DxgkCompositionObject *v15; // [rsp+A8h] [rbp+10h] BYREF

  LODWORD(updated) = 0;
  if ( a2 )
  {
    v7 = this + 20;
    if ( *v7 )
    {
      return 0LL;
    }
    VmBusChannel = DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(v7, (__int64)a2, this[7]);
    updated = VmBusChannel;
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry1(2LL, VmBusChannel);
      WdLogGlobalForLineNumber = 6247;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CreateVmBusChannel failed: 0x%I64x",
        updated,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( !DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (int)updated < 0 )
    {
      return (unsigned int)updated;
    }
    goto LABEL_22;
  }
  if ( (int)updated >= 0 )
  {
    if ( !this[41] && a3 )
    {
      v15 = 0LL;
      v9 = DXGVAILOBJECT::Create(&v15);
      updated = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        v12 = L"DXGVAILOBJECT::Create failed: 0x%I64x";
        WdLogGlobalForLineNumber = 6275;
        goto LABEL_16;
      }
      DXGVIRTUALMACHINE::SetVailObject((DXGVIRTUALMACHINE *)this, v15);
      DxgkCompositionObject::Release(v15);
    }
    if ( a2 )
    {
      v10 = this[41];
      if ( v10 )
      {
        if ( *((_QWORD *)v10 + 14) )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGPROCESSVMWP *)((char *)v10 + 40), 1);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
          updated = (int)DXGVMBUSCHANNEL::UpdateVmBusHandle(*((DXGVMBUSCHANNEL **)v10 + 14), a2);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
          if ( (int)updated < 0 )
          {
            WdLogSingleEntry1(2LL, updated);
            v12 = L"DXGVAILOBJECT::UpdateVmBus failed: 0x%I64x";
            WdLogGlobalForLineNumber = 6294;
            goto LABEL_16;
          }
        }
        else
        {
          v11 = DXGVAILOBJECT::InitializeVmBus(this[41], a2);
          updated = v11;
          if ( v11 < 0 )
          {
            WdLogSingleEntry1(2LL, v11);
            v12 = L"DXGVAILOBJECT::InitializeVmBus failed: 0x%I64x";
            WdLogGlobalForLineNumber = 6286;
LABEL_16:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, updated, 0LL, 0LL, 0LL, 0LL);
            return (unsigned int)updated;
          }
        }
      }
    }
LABEL_22:
    *((_BYTE *)this + 337) = 0;
  }
  return (unsigned int)updated;
}
