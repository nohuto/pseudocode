/*
 * XREFs of EvictAllAllocationInList
 * Callers:
 *     EvictAllReclaimedAllocation
 *     EvictAllReclaimedSysmemAllocation
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

_QWORD *__fastcall EvictAllAllocationInList(__int64 a1, _QWORD **a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  char v7; // r13
  int v8; // r15d
  __int64 v9; // r12
  _QWORD **v10; // rbx
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _QWORD *result; // rax
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h]

  v18 = a1;
  v7 = a3;
  v8 = 0;
  v9 = 0LL;
  v10 = (_QWORD **)*a2;
  while ( v10 != a2 )
  {
    v11 = v10 - 11;
    v12 = v10;
    v10 = (_QWORD **)*v10;
    if ( !g_Feature_IntelligentCarveout || *(_DWORD *)(v11[9] + 108LL) != 3 || !v7 )
    {
      v9 += v11[2];
      LOBYTE(a3) = 1;
      ++v8;
      LOBYTE(v17) = 0;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, int, _QWORD))(*(_QWORD *)a1 + 240LL))(
        a1,
        v11,
        a3,
        0LL,
        v17,
        0LL);
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(v13, &EventEvictAllocation, a3, *v11);
      }
      v14 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v15 = (_QWORD *)v12[1], (_QWORD *)*v15 != v12) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      a1 = v18;
      *v12 = 0LL;
      v12[1] = 0LL;
    }
  }
  *a4 += v8;
  result = a5;
  *a5 += v9;
  return result;
}
