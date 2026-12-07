/*
 * XREFs of PnprAddProcessorResources
 * Callers:
 *     PnprAddDeviceResources
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetProcessorNumberFromIndex
 *     memmove
 */

__int64 __fastcall PnprAddProcessorResources(__int64 a1, ULONG a2, int a3, _DWORD **a4)
{
  _DWORD *v4; // rdi
  int v8; // esi
  _DWORD *Pool2; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 result; // rax
  __int64 ProcNumber; // [rsp+60h] [rbp+8h] BYREF

  ProcNumber = a1;
  v4 = *a4;
  LODWORD(ProcNumber) = 0;
  v8 = v4[4];
  if ( v8 == v4[3] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * v8 + 36), 'QpnP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      v11 = PnprContext;
      v12 = *(_DWORD *)(PnprContext + 33288);
      if ( !v12 )
      {
        v12 = 766;
      }
      *(_DWORD *)(PnprContext + 33288) = v12;
      v13 = *(_DWORD *)(v11 + 33292);
      if ( !v13 )
      {
        v13 = 10;
      }
      *(_DWORD *)(v11 + 33292) = v13;
      return 3221225626LL;
    }
    memmove(Pool2, v4, (unsigned int)(4 * v8 + 20));
    ExFreePoolWithTag(v4, 'QpnP');
    v10[3] = v8 + 4;
  }
  else
  {
    v10 = v4;
  }
  if ( a2 != -1 )
  {
    KeGetProcessorNumberFromIndex(a2, (PPROCESSOR_NUMBER)&ProcNumber);
    *(_QWORD *)(*(_QWORD *)v10 + 8LL * (unsigned __int16)ProcNumber) |= 1LL << SBYTE2(ProcNumber);
  }
  v10[v10[4]++ + 5] = a3;
  result = 0LL;
  *a4 = v10;
  return result;
}
