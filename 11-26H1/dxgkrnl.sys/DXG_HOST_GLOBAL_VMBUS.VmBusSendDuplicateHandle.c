/*
 * XREFs of ?VmBusSendDuplicateHandle@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEBU_DXGSHAREDALLOCOBJECT@@IPEAXKPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendDuplicateHandle(
        DXG_HOST_GLOBAL_VMBUS *this,
        const struct _DXGSHAREDALLOCOBJECT *a2,
        int a3,
        void *a4,
        unsigned int a5,
        struct DXGKVMB_GUEST_TRANSACTION *a6)
{
  __int64 v6; // rbx
  unsigned int v10; // edx
  unsigned int v11; // edi
  _QWORD **v12; // r15
  unsigned int v13; // ecx
  _QWORD *i; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // ebp
  __int64 v18; // r14
  __int64 v19; // rsi
  char *v20; // rdi
  int v22; // r9d
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // eax
  char *v28; // rsi
  unsigned int v29; // eax
  char *v30; // r14
  _QWORD *j; // rsi
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rsi
  ADAPTER_RENDER *v35; // [rsp+98h] [rbp+10h]

  v6 = *((_QWORD *)a2 + 2);
  v10 = *(_DWORD *)(v6 + 128);
  if ( v10 >= 0xFFFFFFA4 )
  {
    return 2147483653LL;
  }
  v11 = v10 + *(_DWORD *)(v6 + 112);
  if ( v11 + 92 < v10 + 92 )
  {
    return 2147483653LL;
  }
  v12 = (_QWORD **)(v6 + 136);
  v13 = 0;
  for ( i = *(_QWORD **)(v6 + 136); i != v12; i = (_QWORD *)*i )
  {
    v15 = v13 + 56;
    if ( v13 + 56 < v13 )
    {
      return 2147483653LL;
    }
    v13 += *((_DWORD *)i - 2) + 56;
    if ( v13 < v15 )
    {
      return 2147483653LL;
    }
  }
  v16 = v13 + v11 + 92;
  if ( v16 < v11 + 92 )
  {
    return 2147483653LL;
  }
  v17 = v13 + v11 + 100;
  if ( v17 < v16 )
  {
    return 2147483653LL;
  }
  v18 = *((_QWORD *)a2 + 3);
  v19 = *((_QWORD *)a2 + 4);
  v20 = (char *)operator new[](v17, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v20 )
  {
    return 3221225495LL;
  }
  v22 = *(_DWORD *)(v6 + 132);
  v23 = *(unsigned int *)(v6 + 112);
  v24 = *(_DWORD *)(v6 + 128);
  v35 = *(ADAPTER_RENDER **)(v6 + 80);
  v25 = *((_QWORD *)a6 + 2);
  v26 = *((_QWORD *)v35 + 2);
  v20[12] = 2;
  *((_DWORD *)v20 + 3) &= 0x1FFu;
  *(_QWORD *)v20 = 0LL;
  *((_DWORD *)v20 + 2) = 0;
  *((_DWORD *)v20 + 4) = 5;
  *((_QWORD *)v20 + 3) = *(_QWORD *)(v26 + 412);
  *((_QWORD *)v20 + 5) = a4;
  *((_DWORD *)v20 + 12) = a5;
  *((_DWORD *)v20 + 13) = a3;
  *((_DWORD *)v20 + 14) = v19 != 0 ? a3 : 0;
  *((_QWORD *)v20 + 4) = v25;
  *((_DWORD *)v20 + 16) = v24;
  *((_DWORD *)v20 + 17) = v23;
  *((_DWORD *)v20 + 15) = v18 != 0 ? a3 : 0;
  *((_DWORD *)v20 + 18) = v22;
  *((_DWORD *)v20 + 20) = *(_DWORD *)(v6 + 12);
  *((_DWORD *)v20 + 21) = *(_DWORD *)(v6 + 128);
  *((_DWORD *)v20 + 22) = *(_DWORD *)(v6 + 112);
  v27 = *(_DWORD *)(v6 + 128);
  if ( v27 )
  {
    memmove(v20 + 92, *(const void **)(v6 + 120), v27);
    v28 = &v20[*(unsigned int *)(v6 + 128)];
  }
  else
  {
    v28 = v20;
  }
  v29 = *(_DWORD *)(v6 + 112);
  v30 = v28 + 92;
  if ( v29 )
  {
    memmove(v28 + 92, *(const void **)(v6 + 104), v29);
    v30 = &v28[*(unsigned int *)(v6 + 112) + 92];
  }
  for ( j = *v12; j != v12; v30 += v32 + 56 )
  {
    *(_DWORD *)v30 = *((_DWORD *)j - 11);
    *((_DWORD *)v30 + 1) = *((_DWORD *)j - 2);
    *((_QWORD *)v30 + 1) = *(j - 4);
    ADAPTER_RENDER::DdiDescribeAllocation(v35, (struct _DXGKARG_DESCRIBEALLOCATION *)(v30 + 8), v23);
    *((_QWORD *)v30 + 1) = 0LL;
    memmove(v30 + 56, (const void *)*(j - 2), *((unsigned int *)j - 2));
    v32 = *((unsigned int *)j - 2);
    j = (_QWORD *)*j;
  }
  *(_QWORD *)v30 = 0LL;
  v33 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(
          this,
          (unsigned __int8 *)v20,
          (struct DXGKVMB_COMMAND_BASE *)v20,
          v17);
  v34 = v33;
  if ( v33 < 0 )
  {
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 7068;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendAsyncMessage failed. 0x%I64x",
      v34,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
  return (unsigned int)v34;
}
