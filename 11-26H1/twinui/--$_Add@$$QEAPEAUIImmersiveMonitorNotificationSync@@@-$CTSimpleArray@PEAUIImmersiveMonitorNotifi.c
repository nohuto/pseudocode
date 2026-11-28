/*
 * XREFs of ??$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ$$QEAPEAUIImmersiveMonitorNotificationSync@@PEA_K@Z @ 0x180098A30
 * Callers:
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180046DC0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_Add<IImmersiveMonitorNotificationSync * &&>(
        __int64 a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rbx
  __int64 *v3; // r15
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 *v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  char *v14; // rax
  char *v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r8

  v2 = *(_QWORD *)(a1 + 24);
  v3 = (__int64 *)(a1 + 8);
  result = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v8 = v3;
  if ( v6 == v2 )
  {
    v9 = v6 + 1;
    result = 2147942522LL;
    if ( v9 > 0xFFFFFFFE || (result = 0LL, v9 <= v2) )
    {
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v10 = 2 * v2;
      if ( !is_mul_ok(v2, 2uLL) )
        return 2147942934LL;
      v11 = v2;
      v12 = v2 + 4096;
      if ( v11 <= 0x1000 )
        v12 = v10;
      if ( v9 > v12 )
      {
        v12 = v9;
      }
      else if ( v12 > 0xFFFFFFFE )
      {
        v12 = 4294967294LL;
      }
      v13 = 8 * v12;
      if ( !is_mul_ok(v12, 8uLL) )
        return 2147942934LL;
      v14 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v12);
      v15 = v14;
      if ( !v14 )
        return 2147942414LL;
      v16 = CTCoAllocPolicy::_CoTaskMemSize(v14);
      if ( v16 > v13 )
        memset_0(&v15[v13], 0, v16 - v13);
      result = 0LL;
      *(_QWORD *)(a1 + 24) = v12;
      *(_QWORD *)a1 = v15;
    }
    v8 = (__int64 *)(a1 + 8);
  }
  v17 = *v3 + 1;
  *v8 = v17;
  v18 = (_QWORD *)(*(_QWORD *)a1 - 8LL + 8 * v17);
  if ( v18 )
    *v18 = *a2;
  return result;
}
