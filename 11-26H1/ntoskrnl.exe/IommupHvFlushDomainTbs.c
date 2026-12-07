/*
 * XREFs of IommupHvFlushDomainTbs
 * Callers:
 *     HalpIommuFlushDomainTbs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

void __fastcall IommupHvFlushDomainTbs(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r14d
  int v6; // ecx
  __int64 v7; // r9
  KIRQL v8; // r12
  __int64 *v9; // rbx
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  v13[0] = 0LL;
  if ( qword_140FBC398 && qword_140FBC4C0 && a3 )
  {
    v4 = a2 + a3 - 1;
    if ( v4 >= a2 )
    {
      v6 = 12;
      _BitScanReverse64(&v4, a2 ^ v4);
      v5 = 1;
      LODWORD(v4) = v4 + 1;
      if ( (unsigned int)v4 > 0xC )
      {
        v6 = v4;
      }
      v13[0] = (unsigned int)(v6 - 12) ^ ((unsigned int)(v6 - 12) ^ a2 & -(1LL << v6)) & 0xFFFFFFFFFFFFFFC0uLL;
    }
    else
    {
      v5 = 0;
    }
    v8 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 88));
    v9 = *(__int64 **)(a1 + 72);
    v10 = 0;
    while ( v9 != (__int64 *)(a1 + 72) )
    {
      v11 = *((unsigned int *)v9 + 4);
      if ( (_DWORD)v11 )
      {
        LOBYTE(v12) = 1;
        guard_dispatch_icall_no_overrides(0LL, v11, v5, v13, v12);
      }
      else if ( !v10 )
      {
        LODWORD(v14) = *(_DWORD *)(a1 + 48);
        LOBYTE(v7) = 1;
        BYTE4(v14) = 1;
        guard_dispatch_icall_no_overrides((__int64)&v14, v5, v13, v7);
        v10 = 1;
      }
      v9 = (__int64 *)*v9;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 88), v8);
  }
}
