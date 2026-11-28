/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18049875C
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18049903C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180496B0C (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180498710 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  int v4; // eax
  volatile int *v5; // rdx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  CAppLayout *v9; // rdi
  int v10; // eax
  void *v11; // r8
  int v12; // eax
  volatile int *v13; // rdx
  StackEntry *v14; // rcx
  CAppLayout *v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h]
  int v18; // [rsp+2Ch] [rbp-14h]
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CAppLayout *v21; // [rsp+68h] [rbp+28h] BYREF
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF

  v16 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v21 = 0LL;
  v17 = 1;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v21, (volatile int *)a2);
  v4 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a2 + 48LL))(a2, &v21);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v9 = v21;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v16, v5);
    v10 = (*(__int64 (__fastcall **)(CAppLayout *, GUID *, CAppLayout **))(*(_QWORD *)v9 + 176LL))(
            v9,
            &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
            &v16);
    v6 = v10;
    if ( v10 >= 0 )
    {
      if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
        && (*(unsigned int (__fastcall **)(CAppLayout *, __int64))(*(_QWORD *)v21 + 80LL))(v21, 1LL) == 2 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v12 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v22);
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v19, &v22);
          v18 |= 1u;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x182,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      v13 = (volatile int *)*((_QWORD *)this + 1);
      v6 = 0;
      if ( v13 != *((volatile int **)this + 3)
        || (v6 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                   (__int64)this,
                   (unsigned __int64)v13 + 1,
                   v11),
            v6 >= 0) )
      {
        ++*((_QWORD *)this + 1);
        v14 = (StackEntry *)(*(_QWORD *)this + 8 * (3LL * *((_QWORD *)this + 1) - 3));
        if ( v14 )
          StackEntry::StackEntry(v14, (const struct StackEntry *)&v16);
        if ( v6 >= 0 )
        {
          v6 = 0;
          goto LABEL_19;
        }
      }
      v7 = (unsigned int)v6;
      v8 = 393LL;
    }
    else
    {
      v7 = (unsigned int)v10;
      v8 = 377LL;
    }
  }
  else
  {
    v7 = (unsigned int)v4;
    v8 = 376LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v7);
LABEL_19:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v21, v13);
  StackEntry::~StackEntry((StackEntry *)&v16);
  return (unsigned int)v6;
}
