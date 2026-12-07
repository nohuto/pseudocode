/*
 * XREFs of RtlCopyKernelScpUnwindInfo
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 * Callees:
 *     memmove
 *     RtlCalculateUnwindInfoSizeForKernelScp
 *     RtlpGetKernelScpFunctionTable
 */

__int64 __fastcall RtlCopyKernelScpUnwindInfo(char *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v5; // r9d
  int v7; // r13d
  unsigned int *KernelScpFunctionTable; // rsi
  unsigned int v11; // ebp
  char *v12; // rbx
  unsigned int i; // edi
  unsigned int v14; // eax
  __int64 v15; // r14
  unsigned int v16[22]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+18h] BYREF

  v16[0] = 0;
  v5 = *a3;
  v17 = 0;
  v7 = a2;
  KernelScpFunctionTable = RtlpGetKernelScpFunctionTable(a1, a2, a4, v5, (int *)&v17);
  if ( !KernelScpFunctionTable )
  {
    return 3221226021LL;
  }
  v11 = 0;
  v12 = (char *)a3 + *a3;
  for ( i = 0; i < v17; ++i )
  {
    v14 = RtlCalculateUnwindInfoSizeForKernelScp((__int64)a1, (__int64)KernelScpFunctionTable, (int *)v16);
    v11 += v14;
    if ( v11 > 0x1F4 )
    {
      return 2147483653LL;
    }
    v15 = v14;
    memmove(v12, &a1[KernelScpFunctionTable[2]], v14);
    if ( v16[0] )
    {
      *(_DWORD *)&v12[v16[0]] += v7 - a4;
    }
    v12 += v15;
    KernelScpFunctionTable += 3;
  }
  return 0LL;
}
