/*
 * XREFs of NtFlipObjectSetContent
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateFlipPropertySetWorker@VCFlipPropertySet@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipPropertySet@@@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall NtFlipObjectSetContent(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        unsigned int a4,
        volatile void *Source)
{
  int v8; // ebx
  struct CFlipPropertySet *v9; // rsi
  unsigned __int64 *v10; // rdi
  __int64 v11; // r12
  unsigned __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  CFlipPropertySet *v16; // [rsp+28h] [rbp-50h] BYREF
  struct FlipManagerObject *v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]

  if ( a1 && a2 )
  {
    v8 = 0;
    v9 = 0LL;
    v16 = 0LL;
    v10 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    v11 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    RtlCopyFromUser(&v15, a2, 8uLL);
    v19 = v15;
    if ( a3 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, a3, 8uLL);
      v11 = Destination;
      v20 = Destination;
    }
    v12 = v15;
    KeEnterCriticalRegion();
    if ( a4 )
    {
      v8 = CreateFlipPropertySetWorker<CFlipPropertySet>(a4, Source, v13, &v16);
      v9 = v16;
    }
    if ( v8 >= 0 )
    {
      v8 = FlipManagerObject::ResolveHandle(a1, 2u, v13, &v17);
      v10 = (unsigned __int64 *)v17;
      if ( v8 >= 0 )
      {
        v8 = CPushLock::AcquireLockExclusive((PULONG_PTR)v17 + 5);
        if ( v8 >= 0 )
        {
          v8 = CFlipManager::SetContent((CFlipManager *)(v10 + 4), v12, v11, v9);
          CPushLock::ReleaseLock(v10 + 5);
        }
      }
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    if ( v9 )
    {
      CFlipPropertySetBase::Release(v9);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
