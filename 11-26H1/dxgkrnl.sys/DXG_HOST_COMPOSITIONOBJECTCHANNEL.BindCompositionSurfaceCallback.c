/*
 * XREFs of ?BindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *a3)
{
  struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *v3; // r13
  __int64 RemoteBundleObject; // rsi
  DxgkCompositionObject *v7; // r15
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v12; // rax
  DxgkCompositionObject *v13; // rax
  _KPROCESS *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r8
  char IsIFlipFeatureEnabled; // r12
  __int64 v18; // rax
  HANDLE v19; // rcx
  NTSTATUS v20; // esi
  __int64 v21; // rax
  HANDLE v22; // rcx
  int v23; // eax
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  __int64 v28; // rax
  bool v29; // zf
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rbx
  HANDLE v33; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  PVOID v39; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v40[16]; // [rsp+60h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  char v42; // [rsp+A0h] [rbp-60h]
  HANDLE Handle[32]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  LODWORD(RemoteBundleObject) = -1073741811;
  v7 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v9 = *((_DWORD *)a2 + 47);
  v10 = 31LL;
  if ( v9 < 0x1F )
  {
    v10 = v9;
  }
  *((_DWORD *)a2 + 47) = v10;
  Current = DXGPROCESS::GetCurrent(v10, v8);
  if ( (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))() )
  {
    v12 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v40, v12, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v40);
    v13 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                     *((_QWORD *)this + 1),
                                     *((unsigned int *)a2 + 3),
                                     17LL);
    if ( v13 )
    {
      v7 = v13;
      DxgkCompositionObject::AddRef(v13);
    }
    else
    {
      WdLogSingleEntry2(3LL, *((unsigned int *)a2 + 3), -1073741811LL);
      WdLogGlobalForLineNumber = 378;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v40);
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 383;
  }
  if ( !v7 )
  {
    goto LABEL_34;
  }
  v14 = (_KPROCESS *)*((_QWORD *)this + 5);
  v42 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v14);
  RemoteBundleObject = (int)DxgkExtractRemoteBundleObject(
                              *((unsigned int *)a2 + 334),
                              (unsigned int)(*((_DWORD *)a2 + 47) + 1),
                              Handle,
                              *((struct _EPROCESS **)this + 3));
  CPROCESSATTACHHELPER::Detach(&ApcState);
  if ( (int)RemoteBundleObject < 0 )
  {
    WdLogSingleEntry1(3LL, RemoteBundleObject);
    WdLogGlobalForLineNumber = 485;
  }
  else
  {
    v15 = 0LL;
    IsIFlipFeatureEnabled = DXGVAILOBJECT::IsIFlipFeatureEnabled();
    while ( 1 )
    {
      v18 = *((unsigned int *)a2 + 47);
      if ( (unsigned int)v15 >= (unsigned int)v18 )
      {
        break;
      }
      v19 = Handle[v15];
      *((_QWORD *)a2 + 4 * (unsigned int)v15 + 24) = v19;
      if ( IsIFlipFeatureEnabled )
      {
        v39 = 0LL;
        v20 = ObReferenceObjectByHandle(v19, 0xF0000u, g_pDxgkSharedAllocationObjectType, 1, &v39, 0LL);
        if ( v20 < 0 || (v21 = *((_QWORD *)v39 + 2)) == 0 || *(_DWORD *)(v21 + 132) != 1 )
        {
          if ( v39 )
          {
            ObfDereferenceObject(v39);
          }
          LODWORD(RemoteBundleObject) = -1073741811;
          goto LABEL_27;
        }
        IsIFlipFeatureEnabled &= (*(_DWORD *)(*(_QWORD *)(v21 + 136) - 44LL) & 0x2000) != 0;
        ObfDereferenceObject(v39);
      }
      v15 = (unsigned int)(v15 + 1);
    }
    v22 = Handle[v18];
    v23 = *((_DWORD *)a2 + 44);
    v24 = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 150) = v22;
    v25 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(16 * IsIFlipFeatureEnabled)) & 0x10u;
    v26 = (unsigned int)v25 ^ ((unsigned __int8)(v23 ^ (v23 ^ (16 * IsIFlipFeatureEnabled)) & 0x10) ^ (unsigned __int8)(IsIFlipFeatureEnabled << 6)) & 0x40;
    *((_DWORD *)a2 + 44) = v26;
    v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v25, v26, v16);
    v27[3] = *((unsigned int *)a2 + 3);
    v27[4] = v7;
    v27[5] = *((int *)a2 + 4);
    v27[6] = *((_QWORD *)a2 + 4);
    v28 = *((_QWORD *)v7 + 4);
    v29 = *((_DWORD *)a2 + 4) == 0;
    WdLogGlobalForLineNumber = 450;
    LOBYTE(v30) = !v29;
    v31 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64, char *))(v28 + 24))(
            (_QWORD *)v7 + 4,
            (char *)a2 + 24,
            v30,
            (char *)a3 + 16);
    RemoteBundleObject = v31;
    if ( v31 >= 0 )
    {
      if ( v24 != *((_QWORD *)a3 + 2) )
      {
        WdLogSingleEntry4(3LL, *((unsigned int *)a2 + 3), (__int64)v7, *((_QWORD *)a2 + 4), *((_QWORD *)a3 + 2));
        WdLogGlobalForLineNumber = 471;
      }
      v3 = a3;
    }
    else
    {
      WdLogSingleEntry5(2LL, *((unsigned int *)a2 + 3), (__int64)v7, *((int *)a2 + 4), *((_QWORD *)a2 + 4), v31);
      v37 = *((_QWORD *)a2 + 4);
      v36 = *((int *)a2 + 4);
      Object = *((unsigned int *)a2 + 3);
      WdLogGlobalForLineNumber = 462;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PairedBind(0x%I64x = 0x%I64x, 0x%I64x, 0x%I64x) failed. Returning 0x%I64x",
        Object,
        (__int64)v7,
        v36,
        v37,
        RemoteBundleObject);
      v3 = a3;
    }
LABEL_27:
    v32 = 0LL;
    if ( *((_DWORD *)a2 + 47) != -1 )
    {
      do
      {
        v33 = Handle[v32];
        if ( v33 )
        {
          ObCloseHandle(v33, 1);
        }
        v32 = (unsigned int)(v32 + 1);
      }
      while ( (unsigned int)v32 < *((_DWORD *)a2 + 47) + 1 );
    }
  }
  DxgkCompositionObject::Release(v7);
  if ( (int)RemoteBundleObject < 0 )
  {
LABEL_34:
    WdLogSingleEntry2(3LL, *((unsigned int *)a2 + 3), (int)RemoteBundleObject);
    WdLogGlobalForLineNumber = 494;
  }
  *((_DWORD *)v3 + 1) = RemoteBundleObject;
  return (unsigned int)RemoteBundleObject;
}
