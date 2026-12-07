/*
 * XREFs of KiGetSystemServiceTraceTable
 * Callers:
 *     KeSetSystemServiceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiSystemServiceTraceTableCompareFunction
 *     RtlRbInsertNodeEx
 */

__int64 KiGetSystemServiceTraceTable()
{
  signed __int64 Pool2; // rdi
  __int64 i; // rbp
  __int64 v2; // rdx
  unsigned __int64 v3; // r14
  signed __int64 v4; // rbx
  BOOLEAN v5; // r8
  int v6; // esi
  _RTL_BALANCED_NODE *v7; // rax

  if ( !KiSystemServiceTraceCallbackTable )
  {
    Pool2 = (signed __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x7A90uLL, 'tTiK');
    if ( Pool2 )
    {
      for ( i = 0LL; i != 490; ++i )
      {
        v2 = i << 6;
        *(_DWORD *)(Pool2 + v2 + 52) = KiServicesTab[2 * i];
        v3 = KiServicesTab[2 * i + 1];
        *(_QWORD *)(Pool2 + v2 + 40) = v3;
        *(_DWORD *)(Pool2 + v2 + 48) = HIDWORD(KiServicesTab[2 * i]);
        v4 = *(_QWORD *)Pool2;
        if ( (*(_BYTE *)(Pool2 + 8) & 1) != 0 && v4 )
        {
          v4 ^= Pool2;
        }
        v5 = 0;
        v6 = *(_BYTE *)(Pool2 + 8) & 1;
        if ( v4 )
        {
          while ( 1 )
          {
            if ( (int)KiSystemServiceTraceTableCompareFunction(v3, v4) < 0 )
            {
              v7 = *(_RTL_BALANCED_NODE **)v4;
              if ( v6 )
              {
                if ( !v7 )
                {
                  goto LABEL_19;
                }
                v7 = (_RTL_BALANCED_NODE *)(v4 ^ (unsigned __int64)v7);
              }
              if ( !v7 )
              {
LABEL_19:
                v5 = 0;
                break;
              }
            }
            else
            {
              v7 = *(_RTL_BALANCED_NODE **)(v4 + 8);
              if ( v6 )
              {
                if ( !v7 )
                {
                  goto LABEL_13;
                }
                v7 = (_RTL_BALANCED_NODE *)(v4 ^ (unsigned __int64)v7);
              }
              if ( !v7 )
              {
LABEL_13:
                v5 = 1;
                break;
              }
            }
            v4 = (signed __int64)v7;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)Pool2, (PRTL_BALANCED_NODE)v4, v5, (PRTL_BALANCED_NODE)((i << 6) + 16 + Pool2));
      }
      if ( _InterlockedCompareExchange64(&KiSystemServiceTraceCallbackTable, Pool2, 0LL) )
      {
        ExFreePoolWithTag((PVOID)Pool2, 'tTiK');
      }
    }
  }
  return KiSystemServiceTraceCallbackTable;
}
