/*
 * XREFs of ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578360
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801533C0 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A3B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x180578090 (-CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMNEnumTask::InternalResumeRT(CMNEnumTask *this)
{
  HDPA v2; // rax
  const ITEMIDLIST *v3; // rdx
  __int64 v4; // r8
  int ShouldContinue; // eax
  __int64 v6; // rcx
  struct CQueueItem *v7; // rbx
  struct CQueueItem *ppv; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+54h] [rbp-24h]
  int v15; // [rsp+58h] [rbp-20h] BYREF

  v2 = DPA_Create(2);
  *((_QWORD *)this + 10) = v2;
  if ( v2 )
  {
    v3 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
    ppv = 0LL;
    if ( SHBindToObject(0LL, v3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
    {
      v4 = *((unsigned int *)this + 27);
      punk = 0LL;
      if ( !(*(unsigned int (__fastcall **)(struct CQueueItem *, _QWORD, __int64, IUnknown **))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              v4,
              &punk) )
      {
        punkSite = 0LL;
        if ( CMarshalInterfaceOnce<IUnknown>::Unmarshal((CMNEnumTask *)((char *)this + 96), (void **)&punkSite) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
        }
        v15 = 0;
        pidl = 0LL;
        while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, int *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   1LL,
                   &pidl,
                   &v15) )
        {
          if ( !(unsigned int)OrderList_Append(*((HDPA *)this + 10), (struct _ITEMID_CHILD *)pidl, -1) )
          {
            ILFree(pidl);
            break;
          }
          ShouldContinue = CRunnableTask::ShouldContinue(this);
          if ( ((ShouldContinue + 0x80000000) & 0x80000000) == 0 && ShouldContinue != -2147483638 )
            break;
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(struct CQueueItem *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v13 = *((_DWORD *)this + 26);
  ppv = 0LL;
  v14 = 0;
  pidl = (LPITEMIDLIST)((char *)this + 80);
  if ( (int)CMNEnumQueueItem_CreateInstance((__int64 **)&pidl, &ppv) >= 0 )
  {
    v6 = *((_QWORD *)this + 9);
    v7 = ppv;
    (*(void (__fastcall **)(__int64, struct CQueueItem *))(*(_QWORD *)v6 + 8LL))(v6, ppv);
    (*(void (__fastcall **)(struct CQueueItem *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
