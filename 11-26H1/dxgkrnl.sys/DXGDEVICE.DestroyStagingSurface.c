/*
 * XREFs of ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyStagingSurface(
        ADAPTER_RENDER **this,
        unsigned int a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGRESOURCE *v9; // r15
  struct DXGPROCESS *Current; // rdi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // esi
  unsigned int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  const wchar_t *v19; // r9
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // ecx
  struct DXGALLOCATION **v26; // r8
  struct DXGRESOURCE *v27; // r9
  __int64 v28; // rdx
  _BYTE v29[88]; // [rsp+50h] [rbp-58h] BYREF
  struct DXGALLOCATION *v30; // [rsp+B0h] [rbp+8h] BYREF
  struct COREDEVICEACCESS *v31; // [rsp+C8h] [rbp+20h]

  v31 = a4;
  v9 = 0LL;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9205;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      9205LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9213;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 9213LL, 0LL, 0LL, 0LL, 0LL);
  }
  v30 = 0LL;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v29,
    (struct _KTHREAD **)Current);
  v11 = *((_DWORD *)Current + 74);
  if ( !a3 )
  {
    v20 = a2;
    v13 = a2 >> 30;
    v21 = (v20 >> 6) & 0xFFFFFF;
    v14 = v21;
    if ( v21 < v11
      && (v22 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v21 + 8), v13 == ((v22 >> 5) & 3))
      && (v22 & 0x2000) == 0
      && (v22 & 0x1F) != 0 )
    {
      v23 = *((_QWORD *)Current + 35);
      v16 = 16LL * v21;
      if ( (*(_BYTE *)(v16 + v23 + 8) & 0x1F) == 5 )
      {
        v30 = *(struct DXGALLOCATION **)(v16 + v23);
        if ( v30 )
        {
          goto LABEL_25;
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v30 = 0LL;
      }
    }
    else
    {
      v30 = 0LL;
      v16 = 16LL * v21;
    }
    WdLogSingleEntry0(1LL);
    v18 = 9230LL;
    v19 = L"pAllocation != NULL";
    goto LABEL_24;
  }
  v12 = (a3 >> 6) & 0xFFFFFF;
  v13 = a3 >> 30;
  v14 = v12;
  if ( v12 >= v11
    || (v15 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v12 + 8), v13 != ((v15 >> 5) & 3))
    || (v15 & 0x2000) != 0
    || (v15 & 0x1F) == 0 )
  {
    v16 = 16LL * v12;
LABEL_14:
    WdLogSingleEntry0(1LL);
    v18 = 9224LL;
    v19 = L"pResource != NULL";
LABEL_24:
    WdLogGlobalForLineNumber = v18;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_25;
  }
  v17 = *((_QWORD *)Current + 35);
  v16 = 16LL * v12;
  if ( (*(_BYTE *)(v16 + v17 + 8) & 0x1F) != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_14;
  }
  v9 = *(struct DXGRESOURCE **)(v16 + v17);
  if ( !v9 )
  {
    goto LABEL_14;
  }
LABEL_25:
  if ( v14 < *((_DWORD *)Current + 74) )
  {
    v24 = *((_QWORD *)Current + 35);
    v25 = *(_DWORD *)(v16 + v24 + 8);
    if ( v13 == ((v25 >> 5) & 3) && (v25 & 0x2000) == 0 && (v25 & 0x1F) != 0 )
    {
      *(_DWORD *)(v16 + v24 + 8) = v25 | 0x2000;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  if ( a3 )
  {
    v26 = 0LL;
    v27 = v9;
    v28 = 0LL;
  }
  else
  {
    v27 = 0LL;
    v26 = &v30;
    v28 = 1LL;
  }
  DXGDEVICE::DestroyAllocationInternal(
    (DXGDEVICE *)this,
    v28,
    v26,
    v27,
    (PERESOURCE **)v31,
    (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
}
