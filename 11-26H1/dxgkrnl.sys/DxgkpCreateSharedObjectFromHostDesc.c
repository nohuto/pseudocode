/*
 * XREFs of ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@PEBX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?CreateSharedResource@DXGSHAREDRESOURCE@@SAPEAV1@PEAVADAPTER_RENDER@@PEAVDXGADAPTER@@E@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DxgkpCreateSharedObjectFromHostDesc(
        struct ADAPTER_RENDER *a1,
        const unsigned __int8 *a2,
        struct _LIST_ENTRY **a3)
{
  int Object; // edi
  struct DXGSYNCOBJECT *v5; // r15
  _LIST_ENTRY *v6; // r13
  __int64 v7; // rdx
  struct DXGSHAREDRESOURCE *SharedResource; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax
  SIZE_T v12; // rax
  unsigned __int64 v13; // kr00_8
  PVOID v14; // rax
  const unsigned __int8 *v15; // r15
  unsigned int v16; // eax
  PVOID v17; // rax
  __int64 v18; // rax
  const wchar_t *v19; // r9
  unsigned int v20; // eax
  PVOID v21; // rax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  DXGADAPTERALLOCATION_VGPU *v24; // rax
  DXGADAPTERALLOCATION_VGPU *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  DXGADAPTERALLOCATION_VGPU *v28; // rdi
  SIZE_T v29; // rcx
  PVOID v30; // rax
  struct DXGSHAREDRESOURCE **v31; // rcx
  int v32; // edi
  int SynchronizationObjectInternal; // eax
  DXGGLOBAL *Global; // rax
  int v35; // eax
  PERESOURCE *v36; // rax
  _LIST_ENTRY *v37; // rcx
  __int64 v39; // [rsp+28h] [rbp-81h]
  __int64 v40; // [rsp+30h] [rbp-79h]
  __int64 v41; // [rsp+38h] [rbp-71h]
  struct _LIST_ENTRY *v42; // [rsp+50h] [rbp-59h] BYREF
  struct DXGKEYEDMUTEX *v43; // [rsp+58h] [rbp-51h] BYREF
  _OWORD v44[10]; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v46; // [rsp+118h] [rbp+6Fh]
  _LIST_ENTRY *v48; // [rsp+128h] [rbp+7Fh] BYREF

  Object = 0;
  v42 = 0LL;
  v48 = 0LL;
  v5 = 0LL;
  v43 = 0LL;
  v6 = 0LL;
  SharedResource = DXGSHAREDRESOURCE::CreateSharedResource(a1, 0LL, 0);
  if ( SharedResource )
  {
    v11 = *((_DWORD *)a2 + 18);
    if ( v11 > 1 )
    {
      v13 = v11;
      v12 = 8LL * v11;
      if ( !is_mul_ok(v13, 8uLL) )
      {
        v12 = -1LL;
      }
      v14 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v14 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 14747;
        goto LABEL_3;
      }
      *((_QWORD *)SharedResource + 21) = v14;
    }
    v15 = a2 + 92;
    *((_DWORD *)SharedResource + 3) = *((_DWORD *)a2 + 20);
    v16 = *((_DWORD *)a2 + 21);
    if ( v16 )
    {
      v17 = operator new(v16, v7, v9, a2 + 92);
      *((_QWORD *)SharedResource + 15) = v17;
      if ( !v17 )
      {
        WdLogSingleEntry0(6LL);
        v18 = 14763LL;
        v19 = L"Failed to allocate shared resource private driver data";
LABEL_13:
        WdLogGlobalForLineNumber = v18;
        DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
        Object = -1073741801;
        goto LABEL_42;
      }
      *((_DWORD *)SharedResource + 32) = *((_DWORD *)a2 + 21);
      v15 = &a2[*((unsigned int *)a2 + 21) + 92];
    }
    v20 = *((_DWORD *)a2 + 22);
    if ( v20 )
    {
      v21 = operator new(v20, v7, v9, v15);
      *((_QWORD *)SharedResource + 13) = v21;
      if ( !v21 )
      {
        WdLogSingleEntry0(6LL);
        v18 = 14778LL;
        v19 = L"Failed to allocate shared resource runtime data";
        goto LABEL_13;
      }
      *((_DWORD *)SharedResource + 28) = *((_DWORD *)a2 + 22);
      v15 += *((unsigned int *)a2 + 22);
    }
    v22 = 0;
    while ( 1 )
    {
      v23 = *((_DWORD *)a2 + 18);
      v46 = v22;
      if ( v22 >= v23 )
      {
        break;
      }
      v24 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v24 )
      {
        goto LABEL_32;
      }
      v25 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v24);
      v28 = v25;
      if ( !v25 )
      {
        Object = 0;
LABEL_32:
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 14795;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate DXGADAPTERALLOCATION_VGPU object for shared host resource",
          14795LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_52;
      }
      *((_DWORD *)v25 + 1) = *(_DWORD *)v15 | 0x20000;
      *((_OWORD *)v25 + 4) = *(_OWORD *)(v15 + 8);
      *((_OWORD *)v25 + 5) = *(_OWORD *)(v15 + 24);
      *((_OWORD *)v25 + 6) = *(_OWORD *)(v15 + 40);
      v29 = *((unsigned int *)v15 + 1);
      if ( (_DWORD)v29 )
      {
        v30 = operator new(v29, v26, v27, v15 + 56);
        *((_QWORD *)v28 + 4) = v30;
        if ( !v30 )
        {
          WdLogSingleEntry0(6LL);
          v19 = L"Failed to allocate private driver data for DXGADAPTERALLOCATION_VGPU";
          v18 = 14808LL;
          goto LABEL_13;
        }
        *((_DWORD *)v28 + 10) = *((_DWORD *)v15 + 1);
        v15 += *((unsigned int *)v15 + 1) + 56;
      }
      else
      {
        v15 += 56;
      }
      v31 = (struct DXGSHAREDRESOURCE **)*((_QWORD *)SharedResource + 18);
      if ( *v31 != (struct DXGSHAREDRESOURCE *)((char *)SharedResource + 136) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v28 + 7) = v31;
      *((_QWORD *)v28 + 6) = (char *)SharedResource + 136;
      *v31 = (DXGADAPTERALLOCATION_VGPU *)((char *)v28 + 48);
      v22 = v46 + 1;
      *((_QWORD *)SharedResource + 18) = (char *)v28 + 48;
      Object = 0;
    }
    *((_DWORD *)SharedResource + 33) = v23;
    v32 = *((_DWORD *)a2 + 14);
    if ( !v32
      || (memset(v44, 0, 0x60uLL),
          *((_QWORD *)&v44[0] + 1) = 0x300000003LL,
          SynchronizationObjectInternal = CreateSynchronizationObjectInternal(
                                            0LL,
                                            1,
                                            a1,
                                            (__int64)v44,
                                            14,
                                            v32,
                                            (DXGSYNCOBJECT **)&v48,
                                            0LL,
                                            0LL),
          Object = SynchronizationObjectInternal,
          SynchronizationObjectInternal >= 0) )
    {
      if ( *((_DWORD *)a2 + 15) )
      {
        Global = DXGGLOBAL::GetGlobal();
        v35 = DXGGLOBAL::CreateKeyedMutex(
                Global,
                *(_QWORD *)v15,
                (struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS)1,
                *((_DWORD *)a2 + 15),
                &v43);
        Object = v35;
        if ( v35 < 0 )
        {
          WdLogSingleEntry1(3LL, v35);
          v6 = (_LIST_ENTRY *)v43;
          WdLogGlobalForLineNumber = 14873;
          goto LABEL_42;
        }
        v6 = (_LIST_ENTRY *)v43;
      }
      LODWORD(v41) = 0;
      LODWORD(v40) = 0;
      LODWORD(v39) = 48;
      LOBYTE(v10) = 1;
      v44[0] = 0x30uLL;
      *((_QWORD *)&v44[1] + 1) = 64LL;
      *(_QWORD *)&v44[1] = 0LL;
      v44[2] = 0LL;
      Object = ObCreateObject(
                 1LL,
                 (__int64)g_pDxgkSharedAllocationObjectType,
                 (__int64)v44,
                 v10,
                 0LL,
                 v39,
                 v40,
                 v41,
                 (__int64)&v42);
      if ( Object >= 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)SharedResource + 16, 1u);
        v37 = v48;
        v42[1].Flink = (_LIST_ENTRY *)SharedResource;
        v42[1].Blink = v6;
        v42[2].Flink = v37;
        LODWORD(v42[2].Blink) = *((_DWORD *)a2 + 13);
        ADAPTER_RENDER::AddNtSharedAllocObject(a1, v42);
        goto LABEL_52;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 14903;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create shared alloc object",
        14903LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_42;
    }
    WdLogSingleEntry1(3LL, SynchronizationObjectInternal);
    WdLogGlobalForLineNumber = 14844;
LABEL_42:
    v5 = (struct DXGSYNCOBJECT *)v48;
    goto LABEL_43;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 14731;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to create shared resource for host shared resource",
    14731LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_3:
  Object = -1073741801;
LABEL_43:
  if ( v42 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14923;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedAllocObject == nullptr",
      14923LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( SharedResource )
  {
    DXGSHAREDRESOURCE::ReleaseReference(SharedResource, 0LL, 0);
  }
  if ( v6 )
  {
    DXGKEYEDMUTEX::ReleaseReference((DXGKEYEDMUTEX *)v6);
  }
  if ( v5 )
  {
    v36 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(v36, v5, 0);
  }
LABEL_52:
  *a3 = v42;
  return (unsigned int)Object;
}
