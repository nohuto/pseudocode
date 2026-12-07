/*
 * XREFs of ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??0DXGALLOCATION@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?CreateAllocationHandleSafe@DXGPROCESS@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateAllocationObjects(
        DXGDEVICE *this,
        int a2,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        struct DXGALLOCATION **a5)
{
  int v9; // edi
  __int64 v10; // rcx
  char v12; // r13
  int v13; // esi
  _EX_RUNDOWN_REF *v14; // rax
  DXGALLOCATION *v15; // rbx
  __int64 v16; // rcx
  struct DXGALLOCATION *v17; // rax
  DXGADAPTERALLOCATION_VGPU *v18; // rax
  struct DXGALLOCATION **v19; // rcx
  bool v20; // zf
  struct DXGALLOCATION **v22; // rax
  DXGALLOCATION *Pool2; // rax
  __int64 v24; // rdx
  DXGADAPTERALLOCATION_VGPU *v25; // rax
  struct DXGALLOCATION *v26; // rsi
  struct DXGALLOCATION *v27; // rbx
  DXGALLOCATION *v28; // rbp
  __int64 v29; // rdx
  void **v30; // rcx
  struct DXGALLOCATION **v31; // [rsp+A0h] [rbp+28h]

  v9 = 0;
  v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2930;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      2930LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 && (*((_DWORD *)a4 + 1) & 1) != 0 )
  {
    v12 = 1;
    v31 = *(struct DXGALLOCATION ***)(*((_QWORD *)a4 + 7) + 144LL);
  }
  else
  {
    v12 = 0;
    v31 = 0LL;
  }
  v13 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    while ( 1 )
    {
      if ( (*((_BYTE *)this + 1917) & 1) != 0 )
      {
        Pool2 = (DXGALLOCATION *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x88uLL, 'KgxD');
        v15 = Pool2;
        if ( !Pool2 )
        {
LABEL_28:
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 2956;
LABEL_29:
          v9 = -1073741801;
          goto LABEL_25;
        }
        DXGALLOCATION::DXGALLOCATION(Pool2, this);
        *((_DWORD *)v15 + 18) |= 0x40000u;
        *((_DWORD *)v15 + 24) = 0;
        *((_QWORD *)v15 + 13) = 0LL;
        *((_QWORD *)v15 + 15) = 0LL;
        *((_DWORD *)v15 + 32) = 0;
      }
      else
      {
        v14 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x60uLL, 'KgxD');
        v15 = (DXGALLOCATION *)v14;
        if ( !v14 )
        {
          goto LABEL_28;
        }
        v14[1].Count = (ULONG_PTR)this;
        LODWORD(v14[2].Count) = 0;
        v14[3].Count = 0LL;
        v14[4].Count = 0LL;
        v14[5].Count = 0LL;
        v14[6].Count = 0LL;
        v14[7].Count = 0LL;
        v14[8].Count = 0LL;
        LODWORD(v14[9].Count) = 0;
        v14[10].Count = 0LL;
        ExInitializeRundownProtection(v14 + 11);
      }
      DXGPROCESS::CreateAllocationHandleSafe(*((DXGPROCESS **)this + 5), v15);
      if ( !*((_DWORD *)v15 + 4) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 2967;
        DXGALLOCATION::`scalar deleting destructor'(v15, v24);
        goto LABEL_29;
      }
      *((_QWORD *)v15 + 5) = a4;
      if ( !*a5 )
      {
        *a5 = v15;
      }
      v16 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v16 + 184)
        && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v16 + 168)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8542;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetRenderCore()->IsCoreResourceSharedOwner()",
          8542LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)v15 + 7) = 0LL;
      v17 = *a3;
      *((_QWORD *)v15 + 8) = *a3;
      if ( v17 )
      {
        *((_QWORD *)v17 + 7) = v15;
      }
      *a3 = v15;
      if ( v12 )
      {
        v20 = (*((_DWORD *)v15 + 18) & 0x40000) == 0;
        v19 = v31;
        v22 = v31 - 6;
        v31 = (struct DXGALLOCATION **)v31[1];
        *((_QWORD *)v15 + 6) = v22;
        if ( !v20 )
        {
          *((_DWORD *)v15 + 30) = *((_DWORD *)v19 + 16);
        }
        goto LABEL_25;
      }
      if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 209LL) )
      {
        v25 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v25 )
        {
          v18 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v25);
          if ( v18 )
          {
            goto LABEL_23;
          }
        }
      }
      else
      {
        v18 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v18 )
        {
          v19 = 0LL;
          *((_DWORD *)v18 + 1) = 0;
          *((_QWORD *)v18 + 1) = 0LL;
          *((_QWORD *)v18 + 2) = 0LL;
          *((_QWORD *)v18 + 4) = 0LL;
          *((_DWORD *)v18 + 10) = 0;
          *((_QWORD *)v18 + 7) = 0LL;
          *((_QWORD *)v18 + 6) = 0LL;
LABEL_23:
          v20 = (*((_DWORD *)v15 + 18) & 0x40000) == 0;
          *((_QWORD *)v15 + 6) = v18;
          if ( !v20 )
          {
            *((_DWORD *)v15 + 30) = *((_DWORD *)v18 + 28);
          }
          goto LABEL_25;
        }
      }
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 3007;
      v9 = -1073741801;
LABEL_25:
      if ( --v13 < 0 )
      {
        if ( v9 < 0 )
        {
          v26 = *a3;
          while ( v26 )
          {
            v27 = v26;
            v28 = v26;
            v26 = (struct DXGALLOCATION *)*((_QWORD *)v26 + 8);
            ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences((ADAPTER_RENDER *)v19, v27, 0LL);
            v30 = (void **)*((_QWORD *)v27 + 6);
            if ( v30 && (!a4 || (*((_DWORD *)a4 + 1) & 1) == 0) )
            {
              DXGADAPTERALLOCATION::`scalar deleting destructor'(v30);
            }
            DXGALLOCATION::`scalar deleting destructor'(v28, v29);
          }
          *a3 = 0LL;
        }
        return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v9;
}
