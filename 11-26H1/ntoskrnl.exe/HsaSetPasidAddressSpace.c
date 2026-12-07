/*
 * XREFs of HsaSetPasidAddressSpace
 * Callers:
 *     <none>
 * Callees:
 *     HsaEnsureNoPendingFaults
 */

__int64 __fastcall HsaSetPasidAddressSpace(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4, char *a5)
{
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // r11
  char v8; // bl
  __int64 v9; // r8
  ULONG_PTR *v10; // rax

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 64) + 48LL) + 8 * ((unsigned __int64)a4 >> 9) + 4096);
  v6 = 0LL;
  if ( a3 )
  {
    v6 = *(_QWORD *)(a3 + 24);
  }
  v7 = a4 & 0x1FF;
  v8 = 1;
  v9 = (v6 & 0xFFFFFFFFFF000LL | 1) & -(__int64)(v6 != 0);
  if ( *(_QWORD *)(v5 + 8 * v7) == v9 )
  {
    v8 = 0;
  }
  else
  {
    *(_QWORD *)(v5 + 8 * v7) = v9;
  }
  if ( !v6 )
  {
    v10 = (ULONG_PTR *)HsaEnsureNoPendingFaults(a1, a4);
    if ( v10 )
    {
      KeBugCheckEx(0x159u, 0x2000uLL, (ULONG_PTR)v10, *v10, v10[1]);
    }
  }
  if ( a5 )
  {
    *a5 = v8;
  }
  return 0LL;
}
