/*
 * XREFs of MiProtectAweRegion
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     memset_0
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiProtectAwePrepare
 *     MiProtectAweTransitionPte
 *     MiProtectAweUnlock
 *     MiProtectAweValidPte
 *     MiPteHasShadow
 */

__int64 __fastcall MiProtectAweRegion(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v9; // ecx
  unsigned __int64 v10; // rbx
  unsigned __int64 i; // rdi
  __int64 v12; // r8
  _KPROCESS *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v16; // rcx
  _QWORD v17[4]; // [rsp+20h] [rbp-69h] BYREF
  int v18; // [rsp+40h] [rbp-49h]
  int v19; // [rsp+48h] [rbp-41h]
  int v20; // [rsp+58h] [rbp-31h]
  int v21; // [rsp+5Ch] [rbp-2Dh]
  __int64 v22; // [rsp+68h] [rbp-21h]
  unsigned __int64 v23; // [rsp+70h] [rbp-19h]
  _KPROCESS *v24; // [rsp+88h] [rbp-1h]
  char j; // [rsp+90h] [rbp+7h]
  volatile signed __int64 *v26; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v27; // [rsp+B8h] [rbp+2Fh]
  unsigned __int64 v28; // [rsp+F0h] [rbp+67h] BYREF

  memset_0(v17, 0, 0xA0uLL);
  v17[0] = a1;
  v17[1] = a2;
  v18 = a3;
  result = MiProtectAwePrepare((__int64)v17);
  if ( (int)result >= 0 )
  {
    v9 = v21;
    v10 = v17[2];
    for ( i = v17[3]; v9; --v9 )
    {
      v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v27 = v10;
    for ( j = MiLockWorkingSetShared(v24); v10 <= i; v10 += 8LL )
    {
      if ( v26 && (v10 & 0xFFF) != 0
        || (MiProtectAweUnlock((__int64)v17),
            MiLockWorkingSetShared(v24),
            v26 = MiLockLowestValidPageTableEx((__int64)v24, v10, &v28, 0),
            v26 == (volatile signed __int64 *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) )
      {
        if ( (v20 & 1) != 0 && (v22 == 1 || !(((v10 >> 3) & 0x1FF) % v23)) )
        {
          v20 &= ~2u;
        }
        v12 = *(_QWORD *)v10;
        if ( v10 >= 0xFFFFF6FB7DBED000uLL
          && v10 <= 0xFFFFF6FB7DBED7F8uLL
          && (v12 & 1) != 0
          && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
        {
          v13 = MiPteHasShadow();
          if ( v13 )
          {
            KernelWaitTime = v13[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v16 = *(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF));
              if ( (v16 & 0x20) != 0 )
              {
                v14 |= 0x20uLL;
              }
              v12 = v14 | 0x42;
              if ( (v16 & 0x42) == 0 )
              {
                v12 = v14;
              }
            }
          }
        }
        if ( v12 )
        {
          if ( (v12 & 1) != 0 )
          {
            MiProtectAweValidPte((__int64)v17, v10, v12);
          }
          else if ( (v12 & 0xC00) == 0x800 )
          {
            MiProtectAweTransitionPte((__int64)v17, (unsigned __int64 *)v10, v12);
          }
        }
      }
      else
      {
        v10 = v10 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      }
    }
    MiProtectAweUnlock((__int64)v17);
    *a4 = v19;
    return 0LL;
  }
  return result;
}
