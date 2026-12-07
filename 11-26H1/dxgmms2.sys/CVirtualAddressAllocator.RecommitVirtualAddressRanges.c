/*
 * XREFs of ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::RecommitVirtualAddressRanges(
        struct _KTHREAD **this,
        __int64 a2,
        struct VIDMM_ALLOC **a3)
{
  char *v3; // rbx
  __int64 v4; // r8
  struct _KTHREAD **v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  struct _KTHREAD **v9; // rdx
  unsigned int v10; // r13d
  unsigned __int64 k; // rbx
  struct _KTHREAD *i; // rax
  _QWORD *v13; // rbp
  int v14; // edx
  __int64 *v15; // r8
  __int64 v16; // rsi
  unsigned int v17; // r12d
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rdi
  int v20; // eax
  _QWORD **v21; // rcx
  unsigned __int64 v22; // rax
  _QWORD *j; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rdi
  int v29; // edx
  int v30; // edx
  _QWORD *v31; // r14
  __int64 v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  unsigned __int64 LogicalAddress; // rax
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v40; // [rsp+28h] [rbp-A0h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  struct _KTHREAD **v42; // [rsp+60h] [rbp-68h]
  char *v43; // [rsp+68h] [rbp-60h]
  __int128 v44; // [rsp+70h] [rbp-58h] BYREF
  char v48; // [rsp+E8h] [rbp+20h]

  v3 = (char *)(this + 8);
  v4 = a2;
  v5 = this;
  v48 = 0;
  v43 = (char *)(this + 8);
  if ( this[9] != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v3, 0) )
    {
      if ( bTracingEnabled )
      {
        v8 = *((_DWORD *)v3 + 6);
        if ( v8 != -1 && (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, &EventBlockThread, v7, v8);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v3, 0);
    }
    v4 = a2;
    *((_QWORD *)v3 + 1) = KeGetCurrentThread();
    v48 = 1;
  }
  v9 = (struct _KTHREAD **)v5[4];
  v42 = v9;
  if ( v9 != v5 + 4 )
  {
    while ( 1 )
    {
      v10 = 0;
      if ( *((_DWORD *)v5[12] + 1738) )
      {
        break;
      }
LABEL_56:
      v9 = (struct _KTHREAD **)*v9;
      v42 = v9;
      if ( v9 == v5 + 4 )
      {
LABEL_59:
        v3 = v43;
        goto LABEL_60;
      }
    }
    while ( 1 )
    {
      if ( _bittest64(&v4, v10) )
      {
        k = 0LL;
        for ( i = v9[3 * v10 + 7]; i; i = *(struct _KTHREAD **)i )
        {
          k = (unsigned __int64)i;
        }
        if ( k )
        {
          break;
        }
      }
LABEL_55:
      if ( ++v10 >= *((_DWORD *)v5[12] + 1738) )
      {
        goto LABEL_56;
      }
    }
    while ( 2 )
    {
      v13 = (_QWORD *)(k - 8);
      v14 = *(_DWORD *)(k + 64) & 0xF;
      v44 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0;
      v18 = 0LL;
      LODWORD(v19) = 0;
      switch ( v14 )
      {
        case 1:
        case 3:
        case 4:
        case 5:
          v28 = (__int64 *)v13[8];
          if ( v14 == 3 )
          {
            goto LABEL_35;
          }
          v29 = v14 - 1;
          if ( !v29 )
          {
            goto LABEL_32;
          }
          v30 = v29 - 3;
          if ( v30 )
          {
            if ( v30 != 1 )
            {
              goto LABEL_34;
            }
            v28 = (__int64 *)v28[4];
          }
          else
          {
            v28 = (__int64 *)v28[7];
          }
LABEL_32:
          if ( v28 )
          {
            v28 = *(__int64 **)*v28;
LABEL_35:
            if ( !*((_DWORD *)v28 + 18) )
            {
              goto LABEL_20;
            }
            v31 = (_QWORD *)*v28;
            v32 = *(_QWORD *)(*v28 + 72);
            v33 = *(_DWORD *)(v32 + 108);
            if ( v33 == 1 )
            {
              v17 = *(unsigned __int16 *)(v32 + 72);
              v18 = v31[10];
            }
            else if ( g_Feature_IntelligentCarveout && v33 == 3 )
            {
              v15 = (__int64 *)v28[46];
              v16 = v31[20] + 48LL;
            }
            else if ( g_Feature_Largify64KBPrototype && (*((_DWORD *)v28 + 7) & 1) != 0 )
            {
              v15 = (__int64 *)v28[46];
              v16 = v28[8] + 48;
            }
            else
            {
              v34 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v28[29] + 72LL))(
                      v28[29],
                      v28[30],
                      0LL,
                      0LL);
              v15 = (__int64 *)v28[46];
              v16 = v34;
            }
            v19 = v31[2];
            v5 = this;
            goto LABEL_46;
          }
LABEL_34:
          v28 = 0LL;
          goto LABEL_35;
        case 2:
          v26 = v13[8];
          v27 = *(_QWORD *)(v26 + 56);
          v15 = *(__int64 **)(v26 + 64);
          v19 = *(unsigned int *)(v27 + 40);
          v16 = v27 + 48;
          goto LABEL_46;
        case 6:
          v17 = -2;
          goto LABEL_17;
        case 7:
          v24 = v13[8];
          v25 = *(_QWORD *)(v24 + 72);
          v15 = *(__int64 **)(v24 + 80);
          v19 = *(unsigned int *)(v25 + 40);
          v16 = v25 + 48;
LABEL_46:
          if ( !v16 )
          {
            goto LABEL_17;
          }
          LogicalAddress = SysMmGetLogicalAddress(v15);
          *(_QWORD *)&v44 = (unsigned int)(v19 >> 12);
          if ( LogicalAddress )
          {
            *((_QWORD *)&v44 + 1) = LogicalAddress >> 12;
LABEL_18:
            DWORD1(v44) = 1;
          }
          else
          {
            *((_QWORD *)&v44 + 1) = v16;
          }
          v20 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  v5,
                  k - 8,
                  v10,
                  v17,
                  v13[10],
                  &v44,
                  0,
                  a3,
                  0LL,
                  0,
                  0,
                  0LL);
          if ( v20 < 0 )
          {
            v36 = v20;
            WdLogSingleEntry4(1LL, v20, v13[13], v13[14], v10);
            v41 = v13[14];
            v40 = v13[13];
            WdLogGlobalForLineNumber = 3565;
            DxgkLogInternalTriageEvent(
              v37,
              0x40000LL,
              v38,
              (__int64)L"Failed to recommit a virtual address range. Status: 0x%I64x, Range: 0x%I64x - 0x%I64x, Gpu: 0x%I64x",
              v36,
              v40,
              v41,
              v10);
            goto LABEL_59;
          }
LABEL_20:
          v21 = *(_QWORD ***)(k + 8);
          v22 = k;
          if ( v21 )
          {
            k = *(_QWORD *)(k + 8);
            for ( j = *v21; j; j = (_QWORD *)*j )
            {
              k = (unsigned __int64)j;
            }
          }
          else
          {
            for ( k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
            {
              if ( *(_QWORD *)k == v22 )
              {
                break;
              }
              v22 = k;
            }
          }
          if ( k )
          {
            continue;
          }
          v9 = v42;
          v4 = a2;
          goto LABEL_55;
        case 8:
        case 9:
LABEL_17:
          *((_QWORD *)&v44 + 1) = v18 >> 12;
          LODWORD(v44) = (unsigned int)v19 >> 12;
          goto LABEL_18;
        default:
          goto LABEL_20;
      }
    }
  }
LABEL_60:
  if ( v48 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v3, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
