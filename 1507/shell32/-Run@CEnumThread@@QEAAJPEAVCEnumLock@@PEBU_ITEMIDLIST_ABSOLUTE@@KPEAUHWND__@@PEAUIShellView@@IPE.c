/*
 * XREFs of ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18046B50C
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046E8B8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumThread::Run(
        CEnumThread *this,
        struct CEnumLock *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        HWND a5,
        IUnknown *punk,
        unsigned int a7,
        struct IViewStateInfo *a8,
        struct IItemFilter *a9,
        struct IItemSetOperationCallback *a10)
{
  int v13; // esi
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  *((_QWORD *)this + 13) = a5;
  *((_DWORD *)this + 37) = a7;
  *((_DWORD *)this + 24) = a4;
  *((_QWORD *)this + 19) = a8;
  (*(void (__fastcall **)(struct IViewStateInfo *))(*(_QWORD *)a8 + 8LL))(a8);
  *((_QWORD *)this + 17) = a10;
  (*(void (__fastcall **)(struct IItemSetOperationCallback *))(*(_QWORD *)a10 + 8LL))(a10);
  *((_QWORD *)this + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2);
  *((_QWORD *)this + 20) = a9;
  (*(void (__fastcall **)(struct IItemFilter *))(*(_QWORD *)a9 + 8LL))(a9);
  v13 = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v13 >= 0 )
  {
    if ( punk )
    {
      if ( (int)CMarshaledInterface::Marshal(
                  (__int64)this + 112,
                  (__int64)&GUID_000214e3_0000_0000_c000_000000000046,
                  (__int64)punk,
                  1) < 0
        || IUnknown_QueryService(punk, &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppvOut) < 0 )
      {
LABEL_8:
        _InterlockedIncrement((volatile signed __int32 *)this + 10);
        if ( SHCreateThread(CEnumThread::s_EnumThreadProc, this, 0x448u, 0LL) )
        {
          return 0;
        }
        else
        {
          v13 = -2147467259;
          CRunnableTask::Release(this);
        }
        return (unsigned int)v13;
      }
      v13 = (*(__int64 (__fastcall **)(void *, CEnumThread *, void *, _QWORD, int))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              this,
              &unk_1806A7768,
              0LL,
              0x7FFFFFFF);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
      return (unsigned int)v13;
    goto LABEL_8;
  }
  return (unsigned int)v13;
}
