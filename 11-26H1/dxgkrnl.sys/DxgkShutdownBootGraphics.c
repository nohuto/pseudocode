/*
 * XREFs of DxgkShutdownBootGraphics
 * Callers:
 *     ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 */

__int64 __fastcall DxgkShutdownBootGraphics(struct DXGDEVICE *a1, unsigned int a2)
{
  struct DXGGLOBAL *Global; // rax
  void *v5; // rcx
  __int64 v6; // rdx
  void *v7; // rcx
  struct DXGDEVICE *v9; // rbx
  __int64 v10; // rdi
  struct DXGPROCESS *Current; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  char v15; // [rsp+50h] [rbp-10h]
  struct DXGDEVICE *v16; // [rsp+80h] [rbp+20h] BYREF
  char v17; // [rsp+90h] [rbp+30h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGGLOBAL *)((char *)Global + 1616), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 401) != 4 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 401) )
  {
    InbvNotifyDisplayOwnershipChange(0LL, 0LL);
  }
  v5 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 187);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 187) = 0LL;
  }
  v7 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 201);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 201) = 0LL;
  }
  v16 = 0LL;
  if ( a1 )
  {
    v9 = a1;
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_8;
    }
    Current = DXGPROCESS::GetCurrent((__int64)v7, v6);
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v17, a2, Current, &v16);
    v9 = v16;
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 8);
    }
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v17);
  }
  if ( v9 )
  {
    v10 = *((_QWORD *)v9 + 237);
    if ( v10 )
    {
      v14 = *((_QWORD *)v9 + 237);
      v15 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
      if ( *(_DWORD *)(v10 + 200) == 1 && *((_BYTE *)v9 + 1952) )
      {
        VIDSCH_EXPORT::VidSchControlVSyncDevice(
          *(_QWORD *)(*(_QWORD *)(v10 + 3240) + 736LL),
          *((_QWORD *)v9 + 100),
          3LL,
          0,
          0xFFFFFFFD);
        *((_BYTE *)v9 + 1952) = 0;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    }
    if ( !a1 && _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v9 + 2), v9);
    }
  }
LABEL_8:
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 401) = 4;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return 0LL;
}
