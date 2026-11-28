/*
 * XREFs of ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180552410
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x18043607C (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805123B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x18055211C (-CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z.c)
 */

__int64 __fastcall CMNEnumTask::InternalResumeRT(CMNEnumTask *this)
{
  HDPA *v1; // r14
  int ShouldContinue; // eax
  __int64 v4; // rdi
  __int64 v5; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-20h]
  _BYTE v12[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = (HDPA *)((char *)this + 80);
  if ( CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create((HDPA *)this + 10)
    && SHBindToObject(
         0LL,
         *((LPCITEMIDLIST *)this + 11),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)SecuritySet) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, IUnknown **))(**(_QWORD **)SecuritySet + 32LL))(
            *(_QWORD *)SecuritySet,
            0LL,
            *((unsigned int *)this + 27),
            &punk) )
    {
      punkSite = 0LL;
      if ( *((_QWORD *)this + 12)
        && (int)CMarshaledInterface::_Unmarshal(
                  (CMNEnumTask *)((char *)this + 96),
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&punkSite,
                  1) >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
      }
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv,
                 v12) )
      {
        if ( !(unsigned int)OrderList_Append(*v1, (struct _ITEMID_CHILD *)pv, -1) )
        {
          CoTaskMemFree(pv);
          break;
        }
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ((ShouldContinue + 0x80000000) & 0x80000000) == 0 && ShouldContinue != -2147483638 )
          break;
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  v11 = *((_DWORD *)this + 26);
  pv = v1;
  if ( (int)CMNEnumQueueItem_CreateInstance((__int64 **)&pv, (struct CQueueItem **)SecuritySet) >= 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v5 = *(_QWORD *)SecuritySet;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 8LL))(v4, *(_QWORD *)SecuritySet);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
