/*
 * XREFs of ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800F3A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18009632C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiDeviceManager::AddEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2)
{
  _QWORD *v3; // rdi
  int v4; // esi
  __int64 v5; // rdx
  struct IEdgeUiManagerInternal *v6; // rcx
  struct IEdgeUiManagerInternal **v7; // r8
  struct IEdgeUiManagerInternal *v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 16);
  v9 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0;
  v5 = v3[1];
  if ( v5 == v3[3] )
    v4 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (__int64)v3,
           v5 + 1);
  v6 = a2;
  if ( v4 >= 0 )
  {
    ++v3[1];
    v7 = (struct IEdgeUiManagerInternal **)(*v3 - 8LL + 8LL * v3[1]);
    v6 = a2;
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v9 )
      {
        *v7 = a2;
        v6 = 0LL;
      }
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
