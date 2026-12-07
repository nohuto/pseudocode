/*
 * XREFs of DpiEnterSystemDisplay
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?GetPrimaryPath@ADAPTER_DISPLAY@@QEBAXPEAI0PEAW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiSystemDisplayEnable
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterCoreSync
 *     DxgkReleaseAdapterCoreSync
 */

__int64 __fastcall DpiEnterSystemDisplay(
        char a1,
        __int64 a2,
        void (__fastcall **a3)(__int64 a1, __int64 a2, __int64 a3))
{
  int v3; // r13d
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rax
  ADAPTER_DISPLAY *v14; // rcx
  unsigned int v15; // edi
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  int v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF
  int v23; // [rsp+4Ch] [rbp-14h] BYREF
  unsigned int v24[4]; // [rsp+50h] [rbp-10h] BYREF
  int v25; // [rsp+A8h] [rbp+48h] BYREF
  void (__fastcall **v26)(__int64, __int64, __int64); // [rsp+B0h] [rbp+50h]
  int v27; // [rsp+B8h] [rbp+58h] BYREF

  v26 = a3;
  v22 = -1;
  v3 = 3;
  v21 = 3;
  v23 = 0;
  v27 = 0;
  v20 = 0;
  v25 = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( byte_14016B2C0 )
  {
    v7 = 640;
    *(_DWORD *)(a2 + 16) = 5;
    v8 = 480;
LABEL_68:
    *(_WORD *)a2 = 0;
    *(_QWORD *)(a2 + 32) = DpiSystemDisplayWrite;
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_DWORD *)(a2 + 8) = v7;
    *(_DWORD *)(a2 + 4) = v8;
    *(_DWORD *)(a2 + 12) = v7;
    if ( a3 )
    {
      *a3 = DpiLeaveSystemDisplay;
    }
    return 0LL;
  }
  v9 = 0LL;
  if ( !a1 )
  {
    AcquireMiniportListMutex();
  }
  v10 = 0;
LABEL_8:
  if ( v10 < 4 )
  {
    v11 = qword_14016AEC8;
    if ( *(_QWORD *)v11 == v11 )
    {
      goto LABEL_49;
    }
    while ( 1 )
    {
      if ( *(_DWORD *)(v11 + 28) >= 0x3004u && *(_QWORD *)(v11 + 744) )
      {
        if ( !a1 )
        {
          KeWaitForSingleObject((PVOID)(v11 + 72), Executive, 0, 0, 0LL);
        }
        v12 = *(_QWORD *)(v11 + 56);
        if ( *(_QWORD *)v12 != v12 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v12 + 16) != 1953656900
              || *(_DWORD *)(v12 + 20) != 2
              || v10 == 3 && *(_BYTE *)(v12 + 1153) && *(_BYTE *)(v12 + 480) )
            {
              goto LABEL_37;
            }
            if ( !a1 )
            {
              KeEnterCriticalRegion();
              if ( *(_BYTE *)(v12 + 484) )
              {
                DpiCheckForOutstandingD3Requests(v12);
              }
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 168), 1u);
            }
            if ( (*(_BYTE *)(v12 + 4040) & 4) != 0 )
            {
              if ( !a1 )
              {
                DxgkAcquireAdapterCoreSync(*(_QWORD *)(v12 + 4032), 2, (__int64)a3);
              }
              v13 = *(_QWORD *)(v12 + 4032);
              if ( v13 )
              {
                v14 = *(ADAPTER_DISPLAY **)(v13 + 3232);
                if ( v14 )
                {
                  ADAPTER_DISPLAY::GetPrimaryPath(v14, v24, &v22, (enum _DXGK_PRIMARY_TARGET_TYPE *)&v21);
                  v3 = v21;
                  v9 = v12;
                  if ( v21 == v10 )
                  {
LABEL_38:
                    if ( !v9 )
                    {
                      break;
                    }
                    v15 = v22;
                    if ( (int)DpiDxgkDdiSystemDisplayEnable(
                                v11,
                                *(_QWORD *)(v9 + 48),
                                v22,
                                (__int64)&v23,
                                (__int64)&v27,
                                (__int64)&v20,
                                (__int64)&v25) >= 0 )
                    {
                      v16 = v25;
                      if ( !v25 && qword_14016B148 && v9 == *(_QWORD *)(qword_14016B148 + 64) )
                      {
                        *(_DWORD *)(a2 + 16) = 1;
                      }
                      else
                      {
                        *(_DWORD *)(a2 + 16) = 5;
                      }
                      goto LABEL_67;
                    }
                    if ( !a1 )
                    {
                      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v9 + 4032), 2, (__int64)a3);
                      if ( *(_BYTE *)(v9 + 484) )
                      {
                        DpiEnableD3Requests(*(_QWORD *)(v9 + 24));
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 168));
                      KeLeaveCriticalRegion();
                      KeReleaseMutex((PRKMUTEX)(v11 + 72), 0);
                      ReleaseMiniportListMutex();
                    }
                    v9 = 0LL;
LABEL_49:
                    ++v10;
                    goto LABEL_8;
                  }
                }
              }
              if ( !a1 )
              {
                DxgkReleaseAdapterCoreSync(*(_QWORD *)(v12 + 4032), 2, (__int64)a3);
LABEL_33:
                if ( *(_BYTE *)(v12 + 484) )
                {
                  DpiEnableD3Requests(*(_QWORD *)(v12 + 24));
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v12 + 168));
                KeLeaveCriticalRegion();
              }
            }
            else if ( !a1 )
            {
              goto LABEL_33;
            }
            v9 = 0LL;
LABEL_37:
            v12 = *(_QWORD *)v12;
            if ( *(_QWORD *)v12 == *(_QWORD *)(v11 + 56) )
            {
              goto LABEL_38;
            }
          }
        }
        if ( !a1 )
        {
          KeReleaseMutex((PRKMUTEX)(v11 + 72), 0);
        }
      }
      v11 = *(_QWORD *)v11;
      if ( *(_QWORD *)v11 == qword_14016AEC8 )
      {
        goto LABEL_49;
      }
    }
  }
  if ( qword_14016B150 )
  {
    v17 = *(_QWORD *)(qword_14016B150 + 64);
    if ( *(_DWORD *)(v17 + 236) == 2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v17 + 40) + 240LL))(*(_QWORD *)(v17 + 48));
    }
  }
  if ( !a1 )
  {
    AcquireMiniportListMutex();
  }
  if ( qword_14016B148 )
  {
    v9 = *(_QWORD *)(qword_14016B148 + 64);
    v11 = *(_QWORD *)(v9 + 40);
    if ( !a1 )
    {
      KeWaitForSingleObject((PVOID)(v11 + 72), Executive, 0, 0, 0LL);
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v9 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v9);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 168), 1u);
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v9 + 4032), 2, v18);
    }
    v3 = 3;
    v15 = -1;
    if ( (int)DpiDxgkDdiSystemDisplayEnable(
                v11,
                *(_QWORD *)(v9 + 48),
                0xFFFFFFFF,
                (__int64)&v23,
                (__int64)&v27,
                (__int64)&v20,
                (__int64)&v25) >= 0 )
    {
      v16 = v25;
      *(_DWORD *)(a2 + 16) = v25 != 0 ? 5 : 1;
LABEL_67:
      v7 = v27;
      v8 = v20;
      a3 = v26;
      dword_14016B2E0 = v27;
      dword_14016B2E4 = v20;
      byte_14016B2C1 = a1;
      qword_14016B2C8 = v11;
      qword_14016B2D0 = v9;
      dword_14016B2D8 = v3;
      dword_14016B2DC = v15;
      dword_14016B2E8 = v16;
      goto LABEL_68;
    }
    if ( !a1 )
    {
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v9 + 4032), 2, v19);
      if ( *(_BYTE *)(v9 + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(v9 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 168));
      KeLeaveCriticalRegion();
      KeReleaseMutex((PRKMUTEX)(v11 + 72), 0);
      ReleaseMiniportListMutex();
    }
  }
  return 3221225473LL;
}
