/*
 * XREFs of ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C9B30
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18012BEE8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$FindEx@VCMatchSuspendedChild@CFSInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@CFSInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@PEA_K_K@Z @ 0x180251494 (--$FindEx@VCMatchSuspendedChild@CFSInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSuspended.c)
 *     ?Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x180251B18 (-Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z @ 0x180336904 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CFSInterruptSource::SuspendChild(__int64 a1, char a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v3; // esi
  _QWORD *v7; // rbx
  int v8; // r14d
  BOOL v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h]
  struct CFSInterruptSource::CSuspendedChild *v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_DWORD *)(a1 + 52) )
  {
    v15 = 0LL;
    v7 = (_QWORD *)(a1 + 120);
    v16 = a3;
    v8 = (unsigned __int8)(a2 & 2) >> 1;
    v17 = v8;
    v9 = (int)CTSimpleFixedArray<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>>>::FindEx<CFSInterruptSource::CMatchSuspendedChild>(
                a1 + 120,
                &v16,
                a3,
                &v18) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
    if ( (a2 & 1) != 0 )
    {
      if ( v9 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8LL * (_QWORD)v18) + 16LL);
      }
      else
      {
        v3 = CFSInterruptSource::CSuspendedChild::Create(a3, v8, &v18);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v15);
          v10 = v7[1];
          v3 = 0;
          if ( v10 != v7[3]
            || (v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                       v7,
                       v10 + 1),
                v3 >= 0) )
          {
            v11 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v11 )
            {
              v12 = v15;
              *v11 = v15;
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
          (*(void (__fastcall **)(struct CFSInterruptSource::CSuspendedChild *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
    else if ( v9 )
    {
      v13 = *(_QWORD *)(*v7 + 8LL * (_QWORD)v18);
      v14 = *(_DWORD *)(v13 + 16);
      if ( v14 > 0 )
        *(_DWORD *)(v13 + 16) = v14 - 1;
      if ( !*(_DWORD *)(v13 + 16) )
        return (unsigned int)CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(v7);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
