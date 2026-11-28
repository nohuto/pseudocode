/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040E1B4
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040B0C0 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B3F0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180079D00 (-Release@CBitBucket@@UEAAKXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18008686C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802E242C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040D3B0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        struct IDataObject *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // r8
  void *v12; // rbx
  void *pData; // [rsp+20h] [rbp-48h] BYREF

  pData = 0LL;
  v10 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v12 = pData;
    *((_QWORD *)pData + 1) = a2;
    *((_QWORD *)v12 + 4) = a4;
    *(_QWORD *)v12 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
      {
        if ( !a3 )
        {
LABEL_6:
          CBitBucket::_DispatchThreadProc((__int64)v12, v9, v11);
          return 0;
        }
LABEL_5:
        *((_QWORD *)v12 + 2) = a3;
        ((void (__fastcall *)(struct IDataObject *))a3->lpVtbl->AddRef)(a3);
        goto LABEL_6;
      }
    }
    else
    {
      if ( !a3 )
        goto LABEL_6;
      if ( !DataObj_CanGoAsyncAndStartOpIfSo(a3) )
        goto LABEL_5;
    }
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a3, (LPSTREAM *)v12 + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v12, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface((struct IStream **)v12 + 3);
      CBitBucket::Release(*(CBitBucket **)v12);
      LocalFree(v12);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
