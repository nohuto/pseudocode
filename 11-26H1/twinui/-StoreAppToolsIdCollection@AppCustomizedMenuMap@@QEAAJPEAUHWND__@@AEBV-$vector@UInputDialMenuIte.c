/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243A88
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180237648 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x18023C8BC (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023DB80 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$les.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // r9
  __int64 *v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int i; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  int *v13; // r8
  _BYTE *v14; // rdx
  const char *v15; // r9
  __int64 result; // rax
  _BYTE v17[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = a2;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v19, (RTL_SRWLOCK *)(a1 + 40));
  v6 = (__int64 *)(a1 + 48);
  try
  {
    v7 = *(_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::_Try_emplace<HWND__ * const &,>(
                      (__int64 *)(a1 + 48),
                      (__int64)v17,
                      &v20,
                      v5);
    v9 = *(_QWORD *)(v7 + 40);
    if ( v9 != *(_QWORD *)(v7 + 48) )
      *(_QWORD *)(v7 + 48) = v9;
    for ( i = 0; i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a3[1] - *a3) >> 3); ++i )
    {
      v11 = std::map<HWND__ *,std::vector<unsigned int>>::_Try_emplace<HWND__ * const &,>(v6, (__int64)v17, &v20, v8);
      v12 = *(_QWORD *)v11 + 40LL;
      v13 = (int *)(*a3 + 168LL * i);
      v14 = *(_BYTE **)(*(_QWORD *)v11 + 48LL);
      if ( v14 == *(_BYTE **)(*(_QWORD *)v11 + 56LL) )
      {
        std::vector<int>::_Emplace_reallocate<int>((const void **)v12, v14, v13);
      }
      else
      {
        *(_DWORD *)v14 = *v13;
        *(_QWORD *)(v12 + 8) += 4LL;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x672,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v15);
  }
  return result;
}
