/*
 * XREFs of ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayManagerObject@DXGDISPLAYMANAGERSOURCEOBJECT@@QEBAXAEAV?$auto_rc@VDXGDISPLAYMANAGEROBJECT@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     __security_check_cookie
 *     DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::CheckOwnership(struct _LUID a1, unsigned int a2, void *a3)
{
  ULONG LowPart; // ebx
  struct DXGADAPTER *v6; // rdi
  unsigned int i; // esi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ReferenceCounted *v12; // rbx
  NTSTATUS v14; // edi
  __int64 v15; // rax
  struct DXGPROCESS *Current; // rax
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  struct _LUID v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v20; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v21; // [rsp+70h] [rbp-90h] BYREF
  ReferenceCounted *v22; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[144]; // [rsp+90h] [rbp-70h] BYREF

  v18 = a1;
  Object = 0LL;
  LowPart = a1.LowPart;
  if ( a3 )
  {
    v14 = ObReferenceObjectByHandleWithTag(a3, 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', &Object, 0LL);
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)a3);
      WdLogGlobalForLineNumber = 476;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open display manager source object with handle 0x%I64x",
        (__int64)a3,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'KgxD');
      }
      return (unsigned int)v14;
    }
    v15 = *((_QWORD *)Object + 1);
    if ( !v15 )
    {
      WdLogSingleEntry1(2LL, (__int64)Object);
      WdLogGlobalForLineNumber = 482;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Display manager object 0x%I64x was not a source object.",
        (__int64)Object,
        0LL,
        0LL,
        0LL,
        0LL);
      v9 = -1073741811;
      goto LABEL_45;
    }
    if ( !*(_BYTE *)(v15 + 56) )
    {
      WdLogSingleEntry1(2LL, (__int64)Object);
      WdLogGlobalForLineNumber = 488;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Display manager object 0x%I64x was not a source object.",
        (__int64)Object,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'KgxD');
      }
      return 3221225506LL;
    }
  }
  v21 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v21, &v18);
  v6 = v21;
  if ( v21 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, v21, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v19 = -1;
        v8 = DmmEnumClientVidPnPathTargetsFromSource(v6, a2, i, &v19);
        v9 = v8;
        if ( v8 < 0 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
          DXGADAPTER::ReleaseReference(v6);
          if ( Object )
          {
            ObfDereferenceObjectWithTag(Object, 'KgxD');
          }
          return (unsigned int)v9;
        }
        if ( v8 == 1075708748 || v19 == -1 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
          DXGADAPTER::ReleaseReference(v6);
          if ( Object )
          {
            ObfDereferenceObjectWithTag(Object, 'KgxD');
          }
          return 0LL;
        }
        v22 = 0LL;
        v20 = &v22;
        v9 = DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765_(v6, v19, &v20);
        if ( v9 < 0 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
          DXGADAPTER_REFERENCE::Assign(&v21, 0LL);
LABEL_45:
          NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
          return (unsigned int)v9;
        }
        v12 = v22;
        v20 = v22;
        if ( a3 )
        {
          if ( !v22 )
          {
            Current = DXGPROCESS::GetCurrent(v11, v10);
            if ( Current && (*((_DWORD *)Current + 102) & 4) != 0 )
            {
              auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)&v20, 0LL);
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
              DXGADAPTER_REFERENCE::Assign(&v21, 0LL);
              v9 = 0;
              goto LABEL_45;
            }
LABEL_38:
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 565;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Access denied to take ownership of VidPn source",
              565LL,
              0LL,
              0LL,
              0LL,
              0LL);
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)&v20, 0LL);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
            DXGADAPTER_REFERENCE::Assign(&v21, 0LL);
            v9 = -1073741790;
            goto LABEL_45;
          }
          v18 = 0LL;
          DXGDISPLAYMANAGERSOURCEOBJECT::GetDisplayManagerObject(*((_QWORD *)Object + 1), (ReferenceCounted **)&v18);
          if ( *(ReferenceCounted **)&v18 != v22 )
          {
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)&v18, 0LL);
            goto LABEL_38;
          }
          if ( v18 )
          {
            ReferenceCounted::Release(*(ReferenceCounted **)&v18);
          }
        }
        else
        {
          if ( !v22 )
          {
            continue;
          }
          if ( *((_BYTE *)v22 + 184) )
          {
            goto LABEL_38;
          }
        }
        ReferenceCounted::Release(v12);
      }
    }
    WdLogSingleEntry2(3LL, v18.HighPart, LowPart);
    WdLogGlobalForLineNumber = 503;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
    DXGADAPTER::ReleaseReference(v6);
  }
  else
  {
    WdLogSingleEntry2(3LL, v18.HighPart, LowPart);
    WdLogGlobalForLineNumber = 497;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return 3221226021LL;
}
