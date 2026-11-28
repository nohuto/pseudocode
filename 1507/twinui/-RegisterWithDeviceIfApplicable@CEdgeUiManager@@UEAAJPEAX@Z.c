/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800444E0
 * Callers:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B9044 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180045398 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x1800B2D94 (-_EnsureCapacity@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStanda.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1800BA388 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x18024A940 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  CEdgeUiManager *v5; // rbp
  int v6; // ebx
  CEdgeUiManager *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  v2 = (_QWORD *)((char *)this + 120);
  v3 = 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    while ( *(void **)(*v2 + 8 * v3) != a2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 16) )
        goto LABEL_4;
    }
    return 0;
  }
  else
  {
LABEL_4:
    v5 = (CEdgeUiManager *)((char *)this - 112);
    v6 = -2147023728;
    if ( CEdgeUiManager::_IsDeviceSupported((CEdgeUiManager *)((char *)this - 112), a2) )
    {
      v6 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v5, a2);
      if ( v6 >= 0 )
      {
        v8 = v2[1];
        v6 = 0;
        if ( v8 != v2[3]
          || (v6 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
                     v2,
                     v8 + 1),
              v6 >= 0) )
        {
          v9 = (_QWORD *)(*v2 + 8 * v2[1]++);
          if ( v9 )
            *v9 = a2;
        }
        if ( v6 < 0 )
          CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v7, a2);
      }
    }
  }
  return (unsigned int)v6;
}
