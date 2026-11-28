/*
 * XREFs of ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800CFEE0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1220 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::AddEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2,
        void *a3)
{
  struct IEdgeUiManagerInternal *v3; // rbx
  _QWORD *v5; // rdi
  int v6; // esi
  __int64 v7; // rdx
  char *v8; // r8
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_QWORD *)((char *)this + 16);
  v6 = 0;
  v7 = v5[1];
  if ( v7 != v5[3]
    || (v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)v5,
               v7 + 1,
               a3),
        v6 >= 0) )
  {
    v8 = (char *)(*v5 + 8 * v5[1]++);
    if ( v8 )
    {
      *(_QWORD *)v8 = 0LL;
      if ( v8 != &v10 )
      {
        *(_QWORD *)v8 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v6;
}
