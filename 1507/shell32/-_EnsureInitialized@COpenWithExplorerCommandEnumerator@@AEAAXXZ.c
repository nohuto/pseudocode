/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023B648
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18023A050 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18011141C (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x18022E824 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EDD0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     sub_18023689C @ 0x18023689C (sub_18023689C.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802377AC (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 */

void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  struct IShellItem *v2; // r8
  struct IUnknown *v3; // rcx
  CSimpleTaskItem *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v5; // [rsp+38h] [rbp-20h] BYREF
  BOOL v6[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v4 = 0LL;
      if ( (int)Create_SimpleTaskItem(&pvParam, &pvParam, &pvParam, (char ***)&v4) >= 0 )
      {
        v2 = (struct IShellItem *)*((_QWORD *)this + 4);
        v3 = (struct IUnknown *)*((_QWORD *)this + 1);
        *(_QWORD *)v6 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    v3,
                    v4,
                    v2,
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    (void **)v6) >= 0 )
        {
          v5 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, struct IEnumUICommand **))(**(_QWORD **)v6 + 80LL))(*(_QWORD *)v6, &v5) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, (struct IEnumExplorerCommand **)this + 5) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 5) + 24LL))(
                  *((_QWORD *)this + 5),
                  1LL,
                  (char *)this + 48) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
      }
      if ( v4 )
        CSimpleTaskItem::Release(v4);
    }
    if ( !*((_BYTE *)this + 30) )
      sub_18023689C((__int64)this, (_QWORD *)this + 7);
    *((_BYTE *)this + 28) = 1;
  }
}
