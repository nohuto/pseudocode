/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180316954
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803176E0 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009A860 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B2F34 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803168FC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  __int64 (__fastcall *v13)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  StackEntry *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v22; // [rsp+68h] [rbp+28h] BYREF
  __int64 v23; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)a2;
  v18 = 0LL;
  v19 = 1LL;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v2 + 48);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v6 = v5(a2, &v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 411LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_18;
  }
  v9 = v22;
  v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v22 + 192LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v6 = v10(v9, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 412LL;
    goto LABEL_5;
  }
  if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 80LL))(v22, 1LL) == 2 )
  {
    v12 = *(_QWORD *)a2;
    v23 = 0LL;
    v13 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v12 + 64);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v14 = v13(a2, &v23);
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v20, &v23);
      HIDWORD(v19) |= 1u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A5,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  }
  v15 = *((_QWORD *)this + 1);
  if ( v15 == *((_QWORD *)this + 3) )
  {
    v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
           this,
           v15 + 1,
           v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 428LL;
      goto LABEL_5;
    }
  }
  ++*((_QWORD *)this + 1);
  v16 = (StackEntry *)(*(_QWORD *)this + 8 * (3LL * *((_QWORD *)this + 1) - 3));
  if ( v16 )
    StackEntry::StackEntry(v16, (const struct StackEntry *)&v18);
  v7 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  StackEntry::~StackEntry((StackEntry *)&v18);
  return v7;
}
