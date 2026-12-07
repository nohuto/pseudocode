/*
 * XREFs of ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray
 */

void __fastcall DxgkCheckAndUpdatePairingForNewAdapter(struct DXGADAPTER *a1, unsigned __int8 *a2)
{
  struct DXGGLOBAL *Global; // rax
  int v4; // r14d
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  bool v7; // cf
  SIZE_T v8; // rax
  char *v9; // rax
  char *v10; // rbx
  int v11; // eax
  struct DXGGLOBAL *v12; // rax
  unsigned int v13; // edi
  DXGADAPTER *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // r15
  struct DXGADAPTER *v19; // rdx
  ADAPTER_DISPLAY *v20; // [rsp+20h] [rbp-50h]
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  char *v22; // [rsp+30h] [rbp-40h]
  struct _GUID v23; // [rsp+38h] [rbp-38h] BYREF
  DXGADAPTER *v24[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-10h] BYREF
  int v27; // [rsp+C0h] [rbp+50h] BYREF
  struct DXGADAPTER *v28; // [rsp+C8h] [rbp+58h]

  *a2 = 0;
  v27 = 0;
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)Global,
    (__int64 (__fastcall *)(_QWORD *, __int64))lambda_98a973f9db80c22b1740ef6057097b25_::_lambda_invoker_cdecl_,
    (__int64)&v27,
    1);
  if ( v27 )
  {
    v4 = v27 + 16;
    v21 = 0LL;
    v5 = (unsigned int)(v27 + 16);
    v22 = 0LL;
    v6 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
    {
      v6 = -1LL;
    }
    v7 = __CFADD__(v6, 8LL);
    v8 = v6 + 8;
    if ( v7 )
    {
      v8 = -1LL;
    }
    v9 = (char *)operator new[](v8, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v9 )
    {
      v10 = v9 + 8;
      *(_QWORD *)v9 = v5;
      `vector constructor iterator'(
        v9 + 8,
        16LL,
        (unsigned int)v5,
        (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
    }
    else
    {
      v10 = 0LL;
    }
    v11 = HIDWORD(v21);
    v22 = v10;
    if ( v10 )
    {
      v11 = v4;
    }
    HIDWORD(v21) = v11;
    v12 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v12,
      (__int64 (__fastcall *)(_QWORD *, __int64))lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_,
      (__int64)&v21,
      1);
    if ( (_DWORD)v21 )
    {
      v13 = 0;
      do
      {
        v28 = *(struct DXGADAPTER **)&v22[16 * v13];
        v20 = (ADAPTER_DISPLAY *)*((_QWORD *)v28 + 404);
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (ADAPTER_DISPLAY *)((char *)v20 + 152), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
        v24[0] = 0LL;
        v23 = 0LL;
        ADAPTER_DISPLAY::GetPairedRenderAdapter(v20, v24, &v23);
        v14 = v24[0];
        if ( v24[0] )
        {
          v15 = *(_QWORD *)&v23.Data1 - *(_QWORD *)((char *)v24[0] + 316);
          if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)((char *)v24[0] + 316) )
          {
            v15 = *(_QWORD *)v23.Data4 - *(_QWORD *)((char *)v24[0] + 324);
          }
          if ( v15 )
          {
            v16 = *(_QWORD *)&v23.Data1 - *(_QWORD *)((char *)a1 + 316);
            if ( !v16 )
            {
              v16 = *(_QWORD *)v23.Data4 - *(_QWORD *)((char *)a1 + 324);
            }
            if ( !v16 || (*((_DWORD *)a1 + 111) & 1) != 0 || v14 == *((DXGADAPTER **)DXGGLOBAL::GetGlobal() + 124) )
            {
              v17 = *((_QWORD *)v14 + 405);
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v17 + 24), 0);
              *(_QWORD *)(v17 + 32) = KeGetCurrentThread();
              v18 = *((_QWORD *)v14 + 405);
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v18 + 48), 0);
              v19 = v28;
              *(_QWORD *)(v18 + 56) = KeGetCurrentThread();
              DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                (DXGADAPTERSTOPRESETLOCKSHARED *)&v23,
                v19,
                1);
              if ( *((_DWORD *)v28 + 50) == 1 )
              {
                ADAPTER_RENDER::DisconnectFromDisplayAdapters(*((ADAPTER_RENDER **)v14 + 405), v28, 0);
                ADAPTER_DISPLAY::SetPairedRenderAdapter(v20, a1, 0LL);
                *a2 = 1;
              }
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v23);
              *(_QWORD *)(v18 + 56) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 48), 0);
              KeLeaveCriticalRegion();
              *(_QWORD *)(v17 + 32) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 24), 0);
              KeLeaveCriticalRegion();
            }
          }
        }
        DXGADAPTER_REFERENCE::Assign(v24, 0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
        ++v13;
      }
      while ( v13 < (unsigned int)v21 );
    }
    DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray((__int64)&v21);
  }
}
