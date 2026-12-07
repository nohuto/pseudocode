/*
 * XREFs of ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 * Callers:
 *     NtTokenManagerCreateFlipObjectTokenHandle
 * Callees:
 *     ??$CreateFlipPropertySetWorker@VCFlipPropertySet@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipPropertySet@@@Z
 *     ??$FindProperty@UBatchSyncInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUBatchSyncInfo@@@Z
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall FlipManagerCreateProducerTokenInitInfo(
        void *a1,
        struct _LUID a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        struct FlipPropertyItem *Source,
        struct FlipManagerTokenInitInfo *a7)
{
  unsigned __int64 *v8; // rdi
  struct CFlipPresentUpdate *v9; // r15
  FlipManagerTokenIFlipInfo *v10; // r12
  _QWORD *v11; // r13
  int v12; // esi
  __int64 v13; // r8
  struct CFlipPropertySet *v15; // r14
  unsigned __int64 *v16; // rsi
  __int64 Win32kImportTable; // rax
  bool v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h]
  PVOID Object; // [rsp+50h] [rbp-30h] BYREF
  struct CFlipPropertySet *v21; // [rsp+58h] [rbp-28h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp-20h] BYREF
  struct CFlipPresentUpdate *v23; // [rsp+68h] [rbp-18h] BYREF
  struct FlipManagerTokenIFlipInfo *v24; // [rsp+70h] [rbp-10h] BYREF
  char v26; // [rsp+D0h] [rbp+50h]

  v26 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Object = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v12 = CreateFlipPropertySetWorker<CFlipPropertySet>(a5, Source, a3, &v21);
  if ( v12 >= 0 )
  {
    v15 = v21;
    v19 = 0LL;
    if ( v21 )
    {
      CFlipPropertySetBase::FindProperty<BatchSyncInfo>((__int64)v21, &v22);
      v11 = v22;
      if ( v22 )
      {
        if ( *v22 )
        {
          if ( a4 )
          {
            v12 = -1073741811;
            goto LABEL_2;
          }
          v19 = *v22;
        }
      }
    }
    v12 = FlipManagerObject::ResolveHandle(a1, 2u, v13, (struct FlipManagerObject **)&Object);
    if ( v12 < 0 )
    {
      v8 = (unsigned __int64 *)Object;
    }
    else
    {
      v18 = 0;
      v8 = (unsigned __int64 *)Object;
      v16 = (unsigned __int64 *)((char *)Object + 40);
      if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5) >= 0 )
      {
        v18 = v8[10] == 1;
        CPushLock::ReleaseLock(v16);
      }
      v12 = CPushLock::AcquireLockExclusive(v16);
      if ( v12 >= 0 )
      {
        v12 = CFlipManager::CreatePresentUpdateForProducer((CFlipManager *)(v8 + 4), v26, a4, v19 != 0, v15, &v23, &v24);
        CPushLock::ReleaseLock(v8 + 5);
        v9 = v23;
        v10 = v24;
      }
      if ( v12 >= 0 )
      {
        *((_QWORD *)a7 + 3) = *((_QWORD *)v9 + 8);
        v12 = ObReferenceObjectByPointer(v8, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v12 >= 0 )
        {
          if ( v19 )
          {
            Win32kImportTable = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(__int64, struct _LUID))(Win32kImportTable + 48))(v19, a2);
          }
          *((_BYTE *)a7 + 16) = v18;
          *((_QWORD *)a7 + 1) = v8;
          *((_QWORD *)a7 + 4) = a4;
          *((_QWORD *)v9 + 1) = v8;
          v8 = 0LL;
          *(_QWORD *)a7 = v9;
          v9 = 0LL;
          if ( v11 )
          {
            *((_QWORD *)a7 + 6) = *v11;
          }
          *((_QWORD *)a7 + 5) = v10;
          v10 = 0LL;
        }
      }
      if ( v10 )
      {
        FlipManagerTokenIFlipInfo::`scalar deleting destructor'(v10);
      }
      if ( v9 )
      {
        (*(void (__fastcall **)(struct CFlipPresentUpdate *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
LABEL_2:
  if ( v21 )
  {
    CFlipPropertySetBase::Release(v21);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v12;
}
