/*
 * XREFs of ?VmBusSubmitSignalToHwQueueHelper@@YAJPEAVDXGPROCESS@@_NIIPEBI2PEB_KPEAI4PEA_K@Z
 * Callers:
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 * Callees:
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall VmBusSubmitSignalToHwQueueHelper(
        struct DXGPROCESS *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned int *a5,
        const unsigned int *a6,
        const unsigned __int64 *a7,
        unsigned int *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  unsigned int i; // edi
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned int v18; // r8d
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  bool v21; // al
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  DXGSYNCOBJECT *v25; // rax
  unsigned int HostHandle; // eax
  __int64 v27; // r8
  unsigned int v28; // edx
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rax
  const wchar_t *v32; // r9
  struct DXGPROCESS *v34; // [rsp+80h] [rbp+8h]

  v34 = a1;
  if ( !a7 || !a6 )
  {
    WdLogSingleEntry0(2LL);
    v31 = 9273LL;
    WdLogGlobalForLineNumber = 9273;
    v32 = L"MonitoredFenceValueArray or ObjectHandleArray not specified for submit signal to HwQueue";
LABEL_44:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v31, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= a4 )
    {
      v17 = 0LL;
      while ( 1 )
      {
        if ( (unsigned int)v17 >= a3 )
        {
          return 0LL;
        }
        v18 = (a6[v17] >> 6) & 0xFFFFFF;
        v19 = a6[v17] >> 30;
        v20 = *((_DWORD *)a1 + 74);
        v21 = v18 < v20
           && (v22 = *(_DWORD *)(*((_QWORD *)v34 + 35) + 16LL * v18 + 8), v19 == ((v22 >> 5) & 3))
           && (v22 & 0x2000) == 0
           && (v22 & 0x1F) != 0;
        v23 = 2LL * v18;
        if ( v21 )
        {
          v24 = *((_QWORD *)v34 + 35);
          if ( (*(_BYTE *)(v24 + 16LL * v18 + 8) & 0x1F) == 8 )
          {
            v25 = *(DXGSYNCOBJECT **)(v24 + 16LL * v18);
            if ( v25 )
            {
              HostHandle = DXGSYNCOBJECT::GetHostHandle(v25, a6[v17]);
              goto LABEL_37;
            }
          }
        }
        if ( v18 >= v20 )
        {
          goto LABEL_34;
        }
        v27 = *((_QWORD *)v34 + 35);
        v28 = *(_DWORD *)(v27 + 8 * v23 + 8);
        if ( v19 != ((v28 >> 5) & 3) )
        {
          goto LABEL_34;
        }
        if ( (v28 & 0x2000) != 0 )
        {
          goto LABEL_34;
        }
        v29 = v28 & 0x1F;
        if ( !v29 )
        {
          goto LABEL_34;
        }
        if ( v29 != 11 )
        {
          break;
        }
        v30 = *(_QWORD *)(v27 + 8 * v23);
LABEL_35:
        if ( !v30 )
        {
          WdLogSingleEntry1(2LL, a6[v17]);
          WdLogGlobalForLineNumber = 9324;
          v31 = a6[v17];
          v32 = L"Invalid sync object handle 0x%I64x";
          goto LABEL_44;
        }
        HostHandle = *(_DWORD *)(v30 + 44);
LABEL_37:
        a9[v17] = HostHandle;
        if ( a2 )
        {
          RtlCopyFromUser(&a10[v17], (volatile void *)&a7[v17], 8uLL);
        }
        else
        {
          a10[v17] = a7[v17];
        }
        v17 = (unsigned int)(v17 + 1);
        a1 = v34;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v30 = 0LL;
      goto LABEL_35;
    }
    v12 = (a5[i] >> 6) & 0xFFFFFF;
    if ( v12 >= *((_DWORD *)a1 + 74) )
    {
      goto LABEL_11;
    }
    v13 = *((_QWORD *)a1 + 35);
    v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
    if ( a5[i] >> 30 != ((v14 >> 5) & 3) )
    {
      goto LABEL_11;
    }
    if ( (v14 & 0x2000) != 0 )
    {
      goto LABEL_11;
    }
    v15 = v14 & 0x1F;
    if ( !v15 )
    {
      goto LABEL_11;
    }
    if ( v15 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_11:
      v16 = 0LL;
      goto LABEL_12;
    }
    v16 = *(_QWORD *)(v13 + 16LL * v12);
LABEL_12:
    if ( !v16 )
    {
      break;
    }
    a8[i] = *(_DWORD *)(v16 + 28);
    a1 = v34;
  }
  WdLogSingleEntry1(2LL, a5[i]);
  WdLogGlobalForLineNumber = 9289;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid HwQueue handle: 0x%I64x",
    a5[i],
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
