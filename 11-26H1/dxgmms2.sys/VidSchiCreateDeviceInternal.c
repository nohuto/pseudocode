/*
 * XREFs of VidSchiCreateDeviceInternal
 * Callers:
 *     VidSchCreateDevice
 *     VidSchCreateSystemDevices
 * Callees:
 *     ?DdiCreateDevice@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     VidSchControlVSyncDevice
 *     VidSchiIncrementDeviceReference
 *     VidSchiInterlockedInsertTailList
 *     VidSchiOpenProcessAdapterInfo
 *     VidSchiReadDeviceConfiguration
 *     VidSchSetQueuedPresentLimit
 *     VidSchTerminateDevice
 */

__int64 __fastcall VidSchiCreateDeviceInternal(KSPIN_LOCK *a1, __int128 *a2, __int64 a3, __int64 *a4)
{
  struct DXGPROCESS *Current; // r15
  char *Pool2; // rax
  __int64 v10; // rbx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rsi
  __int64 result; // rax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int i; // edi
  int v23; // eax
  unsigned int v24; // edx
  void *KmdProcessHandle; // rax
  ADAPTER_RENDER *v26; // rcx
  bool v27; // zf
  HANDLE CurrentProcessId; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  _DXGKARG_CREATEDEVICE v31; // [rsp+70h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    Current = *(struct DXGPROCESS **)(g_pVidSchSystemProcess + 8);
  }
  else
  {
    if ( !a3 )
    {
      WdLogSingleEntry0(3LL);
      result = 3221225485LL;
      WdLogGlobalForLineNumber = 3675;
      return result;
    }
    Current = DXGPROCESS::GetCurrent();
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x7C0uLL, '3aiV');
  v10 = (__int64)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 862021974;
    *((_QWORD *)Pool2 + 1) = a3;
    ExInitializeResourceLite((PERESOURCE)(Pool2 + 1232));
    v11 = *a2;
    *(_QWORD *)(v10 + 40) = a1;
    v12 = *((_QWORD *)a2 + 2);
    *(_OWORD *)(v10 + 56) = v11;
    *(_DWORD *)(v10 + 512) = -1;
    *(_QWORD *)(v10 + 72) = v12;
    VidSchiReadDeviceConfiguration(v10);
    *(_QWORD *)(v10 + 88) = v10 + 80;
    *(_QWORD *)(v10 + 80) = v10 + 80;
    *(_QWORD *)(v10 + 104) = v10 + 96;
    *(_QWORD *)(v10 + 96) = v10 + 96;
    *(_QWORD *)(v10 + 1880) = v10 + 1872;
    *(_QWORD *)(v10 + 1872) = v10 + 1872;
    *(_QWORD *)(v10 + 136) = v10 + 128;
    *(_QWORD *)(v10 + 128) = v10 + 128;
    *(_QWORD *)(v10 + 152) = v10 + 144;
    *(_QWORD *)(v10 + 144) = v10 + 144;
    *(_QWORD *)(v10 + 168) = v10 + 160;
    *(_QWORD *)(v10 + 160) = v10 + 160;
    *(_QWORD *)(v10 + 184) = v10 + 176;
    *(_QWORD *)(v10 + 176) = v10 + 176;
    *(_QWORD *)(v10 + 1976) = 0LL;
    VidSchSetQueuedPresentLimit(v10, 0);
    memset64((void *)(v10 + 384), 1uLL, 0x10uLL);
    VidSchiIncrementDeviceReference(v10);
    VidSchiInterlockedInsertTailList(a1 + 252, (__int64)(a1 + 45), (_QWORD *)(v10 + 112), 0LL);
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      v13 = g_pVidSchSystemProcess;
    }
    else
    {
      v13 = *((_QWORD *)Current + 8);
      if ( v13 )
      {
        v13 = *(_QWORD *)(v13 + 24);
      }
    }
    v14 = *((unsigned int *)a1 + 1);
    *(_QWORD *)(v10 + 48) = v13;
    v15 = *(_DWORD *)(*(_QWORD *)(v13 + 2624) + 4 * (v14 >> 5));
    if ( _bittest(&v15, v14 & 0x1F) )
    {
      LODWORD(v16) = -1073741790;
      goto LABEL_9;
    }
    LODWORD(v16) = VidSchiOpenProcessAdapterInfo((struct _VIDSCH_PROCESS *)v13, (struct _VIDSCH_GLOBAL *)a1);
    if ( (int)v16 < 0 )
    {
LABEL_9:
      VidSchTerminateDevice(v10);
      return (unsigned int)v16;
    }
    v18 = *(_DWORD *)a2;
    *(_BYTE *)(v10 + 248) = 1;
    if ( (v18 & 1) != 0 )
    {
      v24 = *((_DWORD *)a1 + 1);
      memset(&v31, 0, 24);
      v31.Flags.Value = _mm_cvtsi128_si32((__m128i)0LL) | 1;
      KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(Current, v24);
      v26 = (ADAPTER_RENDER *)a1[1];
      v31.hKmdProcess = KmdProcessHandle;
      LODWORD(v16) = ADAPTER_RENDER::DdiCreateDevice(v26, &v31);
      if ( (int)v16 < 0 )
      {
        goto LABEL_9;
      }
      v27 = bTracingEnabled == 0;
      *(_QWORD *)(v10 + 24) = v31.hDevice;
      if ( !v27 )
      {
        CurrentProcessId = PsGetCurrentProcessId();
        if ( (byte_14008C2C1 & 8) != 0 )
        {
          McTemplateK0ppqpttqpqp_EtwWriteTransfer(v29, &EventCreateDevice, v30, CurrentProcessId, a1[2]);
        }
      }
    }
    else
    {
      *(_QWORD *)(v10 + 24) = *(_QWORD *)(a3 + 616);
    }
    if ( (*(_DWORD *)(v10 + 56) & 2) != 0 )
    {
      if ( *((_BYTE *)a1 + 2500) )
      {
        for ( i = 0; i < *((_DWORD *)a1 + 12); ++i )
        {
          if ( *(_DWORD *)(a1[i + 431] + 4) )
          {
            v23 = VidSchControlVSyncDevice(v10, 2u, 1, i);
            v16 = v23;
            if ( v23 < 0 )
            {
              WdLogSingleEntry1(1LL, v23);
              WdLogGlobalForLineNumber = 3882;
              goto LABEL_27;
            }
          }
        }
      }
      else
      {
        v19 = VidSchControlVSyncDevice(v10, 2u, 1, 0xFFFFFFFD);
        v16 = v19;
        if ( v19 < 0 )
        {
          WdLogSingleEntry1(1LL, v19);
          WdLogGlobalForLineNumber = 3869;
LABEL_27:
          DxgkLogInternalTriageEvent(
            v20,
            0x40000LL,
            v21,
            (__int64)L"Failed to create VidSchDevice, VidSchControlVSyncDevice returned 0x%I64x",
            v16,
            0LL,
            0LL,
            0LL);
          goto LABEL_9;
        }
      }
    }
    *a4 = v10;
    return (unsigned int)v16;
  }
  WdLogSingleEntry0(3LL);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 3694;
  return result;
}
