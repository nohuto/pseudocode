/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x1800350EC
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180034D38 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180048580 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  char *v10; // rax
  char *v11; // rsi
  unsigned __int64 v12; // rax

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v4;
      v8 = v4 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v5;
      if ( a2 > v8 )
      {
        v8 = a2;
      }
      else if ( v8 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      v9 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v10 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v8);
        v11 = v10;
        if ( v10 )
        {
          v12 = CTCoAllocPolicy::_CoTaskMemSize(v10);
          if ( v12 > v9 )
            memset_0(&v11[v9], 0, v12 - v9);
          *(_QWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v11;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v3;
}
