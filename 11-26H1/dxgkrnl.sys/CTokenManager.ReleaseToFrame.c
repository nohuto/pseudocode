/*
 * XREFs of ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTokenQueue@@AEAAPEAXI@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 *     ?GetFlipManagerObjectNoRef@FlipManagerTokenObject@@QEAAJPEAPEAUFlipManagerObject@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::ReleaseToFrame(CTokenManager *this, struct ICompositionFrame *a2)
{
  __int64 v4; // rax
  char v5; // r13
  RTL_GENERIC_TABLE *v6; // rdi
  ULONG i; // r12d
  _QWORD *ElementGenericTable; // rax
  _QWORD *v9; // r14
  __int64 v10; // rbx
  bool v11; // cl
  __int64 v12; // rdi
  _QWORD *v13; // rax
  bool v14; // zf
  __int64 v15; // r13
  struct ICompositionFrame **v16; // rax
  char *v17; // rdi
  CTokenManager **v18; // rbx
  CTokenManager *v19; // rax
  char *v20; // rax
  char **v21; // rcx
  char *v22; // r8
  char *v23; // rax
  _QWORD **v24; // rdx
  char *v25; // r10
  _QWORD *v26; // rcx
  _LIST_ENTRY **v27; // r14
  _LIST_ENTRY *v28; // rdi
  _LIST_ENTRY *v29; // rax
  _LIST_ENTRY *v30; // rax
  char v31; // r13
  __int64 v32; // rdi
  _QWORD *v33; // r8
  _QWORD *j; // rdx
  __int64 v35; // rax
  unsigned __int64 *v36; // rcx
  CTokenQueue *v37; // rcx
  _QWORD *v38; // rax
  char *v39; // r9
  char **v40; // rcx
  __int64 v41; // rax
  char *v42; // rdx
  char **v43; // rdx
  struct FlipManagerObject *Blink; // r12
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v46; // rax
  _LIST_ENTRY *v47; // rax
  _LIST_ENTRY *v48; // rbx
  _LIST_ENTRY *v49; // rdi
  unsigned __int64 *p_Blink; // rbx
  _LIST_ENTRY *v51; // rdi
  char *v52; // rcx
  char **v53; // rcx
  char *v54; // rcx
  CTokenManager *v55; // r12
  CTokenManager *v56; // rax
  _QWORD *v57; // rax
  CTokenManager *v58; // rax
  CTokenManager ***v59; // rax
  _LIST_ENTRY *v60; // rax
  _LIST_ENTRY *v61; // rcx
  _LIST_ENTRY *v62; // rcx
  struct _LIST_ENTRY v63; // [rsp+20h] [rbp-30h] BYREF
  char *v64; // [rsp+30h] [rbp-20h] BYREF
  CTokenManager **v65; // [rsp+38h] [rbp-18h]
  _LIST_ENTRY *v66; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v67; // [rsp+48h] [rbp-8h]
  struct FlipManagerObject *v68; // [rsp+90h] [rbp+40h] BYREF
  char v69; // [rsp+98h] [rbp+48h] BYREF
  bool v70; // [rsp+A0h] [rbp+50h]

  if ( *((_BYTE *)this + 84) )
  {
    CAdapterCollection::DeferDestroySwapchainSyncContexts((CTokenManager *)((char *)this + 104));
    *((_BYTE *)this + 84) = 0;
  }
  v4 = *((_QWORD *)this + 23);
  if ( v4 && (*(_QWORD *)(v4 + 2088) != v4 + 16 || *(_DWORD *)(v4 + 32)) )
  {
    *((_QWORD *)a2 + 26) = v4;
    *(_BYTE *)(v4 + 2108) = 1;
    *(_QWORD *)(v4 + 2088) = v4 + 16;
    *((_BYTE *)a2 + 216) = 1;
    *((_QWORD *)this + 23) = 0LL;
  }
  if ( *((_DWORD *)this + 20) )
  {
    v5 = 0;
    v6 = (RTL_GENERIC_TABLE *)((char *)this + 192);
    LOBYTE(v68) = 0;
    for ( i = RtlNumberGenericTableElements((PRTL_GENERIC_TABLE)((char *)this + 192)) - 1; ; --i )
    {
      ElementGenericTable = RtlGetElementGenericTable(v6, i);
      v9 = ElementGenericTable;
      if ( !ElementGenericTable )
      {
        break;
      }
      v10 = ElementGenericTable[1];
      v11 = 0;
      v70 = 0;
      if ( *(_QWORD *)v10 == v10 )
      {
        ++*(_DWORD *)(v10 + 24);
      }
      else
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v12 = *(_QWORD *)(v10 + 8);
            if ( *(_QWORD *)v12 != v10 )
            {
              goto LABEL_19;
            }
            v13 = *(_QWORD **)(v12 + 8);
            if ( *v13 != v12 )
            {
              goto LABEL_19;
            }
            *(_QWORD *)(v10 + 8) = v13;
            *v13 = v10;
            if ( v12 == v10 )
            {
              v11 = v70;
              goto LABEL_46;
            }
            v14 = *(_QWORD *)(v10 + 16) == 0LL;
            v15 = v12 - 8;
            v69 = 0;
            if ( !v14 )
            {
              CompositionSurfaceObject::SetSyncRefreshTime(*(CompositionSurfaceObject **)(v12 + 40), 0LL);
              if ( *(_QWORD *)(v10 + 16) == v15 )
              {
                *(_QWORD *)(v10 + 16) = 0LL;
              }
            }
            if ( (*(int (__fastcall **)(__int64, struct ICompositionFrame *, char *))(*(_QWORD *)v15 + 32LL))(
                   v12 - 8,
                   a2,
                   &v69) >= 0 )
            {
              break;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v12 - 8);
            (**(void (__fastcall ***)(__int64, __int64))v15)(v12 - 8, 1LL);
          }
          if ( !v69 )
          {
            break;
          }
          v16 = (struct ICompositionFrame **)*((_QWORD *)a2 + 32);
          if ( *v16 != (struct ICompositionFrame *)((char *)a2 + 248) )
          {
            goto LABEL_19;
          }
          *(_QWORD *)v12 = (char *)a2 + 248;
          *(_QWORD *)(v12 + 8) = v16;
          *v16 = (struct ICompositionFrame *)v12;
          *((_QWORD *)a2 + 32) = v12;
        }
        v57 = *(_QWORD **)(v10 + 8);
        v11 = *(_DWORD *)(v12 + 16) == 2;
        if ( *v57 != v10 )
        {
          goto LABEL_19;
        }
        *(_QWORD *)v12 = v10;
        *(_QWORD *)(v12 + 8) = v57;
        *v57 = v12;
        *(_QWORD *)(v10 + 8) = v12;
LABEL_46:
        v5 = (char)v68;
        v6 = (RTL_GENERIC_TABLE *)((char *)this + 192);
      }
      v5 |= v11;
      v37 = (CTokenQueue *)v9[1];
      LOBYTE(v68) = v5;
      if ( *((_DWORD *)v37 + 6) >= 0x20u )
      {
        if ( v37 )
        {
          CTokenQueue::`scalar deleting destructor'(v37);
        }
        RtlDeleteElementGenericTable(v6, v9);
      }
    }
  }
  else
  {
    v5 = 1;
  }
  v17 = (char *)this + 264;
  v18 = (CTokenManager **)*((_QWORD *)this + 33);
  v65 = (CTokenManager **)&v64;
  v64 = (char *)&v64;
  if ( v18[1] != (CTokenManager *)((char *)this + 264) || (v19 = *v18, *((CTokenManager ***)*v18 + 1) != v18) )
  {
LABEL_19:
    __fastfail(3u);
  }
  *(_QWORD *)v17 = v19;
  *((_QWORD *)v19 + 1) = v17;
  if ( v18 != (CTokenManager **)v17 )
  {
    v55 = (struct ICompositionFrame *)((char *)a2 + 264);
    do
    {
      LOBYTE(v68) = 0;
      if ( (*((int (__fastcall **)(CTokenManager **, struct ICompositionFrame *, struct FlipManagerObject **))*(v18 - 1)
            + 4))(
             v18 - 1,
             a2,
             &v68) >= 0 )
      {
        if ( (_BYTE)v68 )
        {
          v58 = (CTokenManager *)*((_QWORD *)a2 + 34);
          if ( *(CTokenManager **)v58 != v55 )
          {
            goto LABEL_19;
          }
          *v18 = v55;
          v18[1] = v58;
          *(_QWORD *)v58 = v18;
          *((_QWORD *)a2 + 34) = v18;
        }
        else
        {
          v59 = (CTokenManager ***)v65;
          if ( *v65 != (CTokenManager *)&v64 )
          {
            goto LABEL_19;
          }
          v18[1] = (CTokenManager *)v65;
          *v18 = (CTokenManager *)&v64;
          *v59 = v18;
          v65 = v18;
        }
      }
      else
      {
        (*((void (__fastcall **)(CTokenManager **))*(v18 - 1) + 7))(v18 - 1);
        ObfDereferenceObject(v18 - 6);
      }
      v18 = *(CTokenManager ***)v17;
      if ( *(char **)(*(_QWORD *)v17 + 8LL) != v17 )
      {
        goto LABEL_19;
      }
      v56 = *v18;
      if ( *((CTokenManager ***)*v18 + 1) != v18 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)v17 = v56;
      *((_QWORD *)v56 + 1) = v17;
    }
    while ( v18 != (CTokenManager **)v17 );
  }
  v20 = v64;
  if ( v64 != (char *)&v64 )
  {
    if ( *((char ***)v64 + 1) == &v64 )
    {
      v52 = *(char **)v64;
      if ( *(char **)(*(_QWORD *)v64 + 8LL) == v64 )
      {
        v64 = *(char **)v64;
        *((_QWORD *)v52 + 1) = &v64;
        while ( 1 )
        {
          v53 = (char **)*((_QWORD *)this + 34);
          if ( *v53 != v17 )
          {
            break;
          }
          *((_QWORD *)v20 + 1) = v53;
          *(_QWORD *)v20 = v17;
          *v53 = v20;
          *((_QWORD *)this + 34) = v20;
          v20 = v64;
          if ( *((char ***)v64 + 1) != &v64 )
          {
            break;
          }
          v54 = *(char **)v64;
          if ( *(char **)(*(_QWORD *)v64 + 8LL) != v64 )
          {
            break;
          }
          v64 = *(char **)v64;
          *((_QWORD *)v54 + 1) = &v64;
          if ( v20 == (char *)&v64 )
          {
            goto LABEL_25;
          }
        }
      }
    }
    goto LABEL_19;
  }
LABEL_25:
  v21 = (char **)((char *)this + 296);
  v22 = (char *)a2 + 248;
  while ( 1 )
  {
    v23 = *v21;
    if ( *v21 == (char *)v21 )
    {
      break;
    }
    if ( *((char ***)v23 + 1) != v21 )
    {
      goto LABEL_19;
    }
    v42 = *(char **)v23;
    if ( *(char **)(*(_QWORD *)v23 + 8LL) != v23 )
    {
      goto LABEL_19;
    }
    *v21 = v42;
    *((_QWORD *)v42 + 1) = v21;
    v43 = (char **)*((_QWORD *)a2 + 32);
    if ( *v43 != v22 )
    {
      goto LABEL_19;
    }
    *(_QWORD *)v23 = v22;
    *((_QWORD *)v23 + 1) = v43;
    *v43 = v23;
    *((_QWORD *)a2 + 32) = v23;
  }
  v24 = (_QWORD **)((char *)this + 312);
  v25 = (char *)a2 + 280;
  while ( 1 )
  {
    v26 = *v24;
    if ( *v24 == v24 )
    {
      break;
    }
    if ( (_QWORD **)v26[1] != v24 )
    {
      goto LABEL_19;
    }
    v38 = (_QWORD *)*v26;
    if ( *(_QWORD **)(*v26 + 8LL) != v26 )
    {
      goto LABEL_19;
    }
    *v24 = v38;
    v38[1] = v24;
    v22 = (char *)((unsigned __int64)(v26 - 1) & -(__int64)(v26 != 0LL));
    v39 = (char *)((unsigned __int64)(v22 + 8) & -(__int64)(v22 != 0LL));
    v40 = (char **)*((_QWORD *)a2 + 36);
    if ( *v40 != v25 )
    {
      goto LABEL_19;
    }
    *(_QWORD *)v39 = v25;
    v41 = (__int64)(v22 + 16);
    if ( !v22 )
    {
      v41 = 8LL;
    }
    *(_QWORD *)v41 = v40;
    *v40 = v39;
    *((_QWORD *)a2 + 36) = v39;
  }
  v67 = (_LIST_ENTRY *)&v66;
  v27 = (_LIST_ENTRY **)((char *)this + 280);
  v66 = (_LIST_ENTRY *)&v66;
  while ( 1 )
  {
    v28 = *v27;
    if ( *v27 == (_LIST_ENTRY *)v27 )
    {
      break;
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)&v28[2].Blink, 0);
    Blink = (struct FlipManagerObject *)v28[4].Blink;
    CPushLock::ReleaseLock((PULONG_PTR)&v28[2].Blink);
    v63.Blink = &v63;
    v63.Flink = &v63;
    Flink = v28->Flink;
    if ( v28->Flink->Blink != v28 )
    {
      goto LABEL_19;
    }
    v46 = v28->Blink;
    if ( v46->Flink != v28 )
    {
      goto LABEL_19;
    }
    v46->Flink = Flink;
    Flink->Blink = v46;
    v47 = v63.Blink;
    if ( v63.Blink->Flink != &v63 )
    {
      goto LABEL_19;
    }
    v28->Blink = v63.Blink;
    v28->Flink = &v63;
    v47->Flink = v28;
    v48 = *v27;
    v63.Blink = v28;
    if ( v48 != (_LIST_ENTRY *)v27 )
    {
      do
      {
        v68 = 0LL;
        FlipManagerTokenObject::GetFlipManagerObjectNoRef((FlipManagerTokenObject *)&v48[-3], &v68);
        v60 = v48->Flink;
        if ( Blink == v68 )
        {
          if ( v60->Blink != v48 )
          {
            goto LABEL_19;
          }
          v61 = v48->Blink;
          if ( v61->Flink != v48 )
          {
            goto LABEL_19;
          }
          v61->Flink = v60;
          v60->Blink = v61;
          v62 = v63.Blink;
          if ( v63.Blink->Flink != &v63 )
          {
            goto LABEL_19;
          }
          v48->Blink = v63.Blink;
          v48->Flink = &v63;
          v62->Flink = v48;
          v63.Blink = v48;
        }
        v48 = v60;
      }
      while ( v60 != (_LIST_ENTRY *)v27 );
    }
    v49 = v63.Flink;
    KeEnterCriticalRegion();
    p_Blink = (unsigned __int64 *)&v49[2].Blink;
    ExAcquirePushLockSharedEx((PULONG_PTR)&v49[2].Blink, 0);
    v51 = v49[4].Blink;
    CPushLock::ReleaseLock(p_Blink);
    if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)&v51[2].Blink) >= 0 )
    {
      ObReferenceObjectByPointer(v51, 3u, g_pDxgkCompositionObjectType, 0);
      CFlipManager::ConsumerDwmApplyUpdates(
        (CFlipManager::PresentHistory **)&v51[2],
        &v63,
        (struct CFlipPresentUpdate **)a2);
      CPushLock::ReleaseLock((PULONG_PTR)&v51[2].Blink);
      ObfDereferenceObject(v51);
    }
    if ( v63.Flink != &v63 )
    {
      v67->Flink = v63.Flink;
      v63.Flink->Blink = v67;
      v63.Blink->Flink = (_LIST_ENTRY *)&v66;
      v67 = v63.Blink;
    }
  }
  v29 = v66;
  if ( v66 != (_LIST_ENTRY *)&v66 )
  {
    *v27 = v66;
    v29->Blink = (_LIST_ENTRY *)v27;
    v30 = v67;
    *((_QWORD *)this + 36) = v67;
    v30->Flink = (_LIST_ENTRY *)v27;
  }
  v31 = (*v27 != (_LIST_ENTRY *)v27) | v5;
  v32 = (*(__int64 (__fastcall **)(struct ICompositionFrame *, _QWORD **, char *))(*(_QWORD *)a2 + 72LL))(a2, v24, v22);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 18, 0);
  *((_BYTE *)this + 152) = 1;
  v33 = (_QWORD *)((char *)this + 128);
  *((_QWORD *)this + 15) = v32;
  if ( (_QWORD *)*v33 != v33 )
  {
    for ( j = (_QWORD *)*((_QWORD *)this + 17); j != v33; j = (_QWORD *)j[1] )
    {
      v35 = (__int64)(j + 10);
      if ( !j )
      {
        v35 = 88LL;
      }
      *(_QWORD *)v35 = v32;
    }
  }
  v36 = (unsigned __int64 *)((char *)this + 144);
  if ( *((_BYTE *)this + 152) )
  {
    ExReleasePushLockExclusiveEx(v36, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v36, 0);
  }
  if ( !v31 )
  {
    ZwClearEvent(*((HANDLE *)this + 8));
  }
}
