/*
 * XREFs of MiImageUnused
 * Callers:
 *     MiCheckControlArea
 *     MiRelocateImageAgain
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall MiImageUnused(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  KIRQL v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // rdx

  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)a3 = -1LL;
  if ( *(_QWORD *)(v5 + 32) )
  {
    if ( a2 )
    {
      v6 = 17;
    }
    else
    {
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    }
    if ( *(_DWORD *)(a1 + 88) != -1 )
    {
      v7 = *(_DWORD *)(a1 + 92);
      v8 = *(unsigned int *)(a1 + 88);
      *(_QWORD *)a3 = v8;
      if ( (_DWORD)v8 == -1 )
      {
        *(_QWORD *)a3 = -1LL;
      }
      *(_DWORD *)(a3 + 8) = (unsigned __int16)v7;
      *(_DWORD *)(a3 + 16) = (v7 >> 20) & 3;
      if ( (*(_DWORD *)(a1 + 56) & 0x8000) != 0 && (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
      {
        *(_DWORD *)(a1 + 56) &= ~0x8000u;
        *(_DWORD *)(a1 + 92) = v7;
        *(_BYTE *)(a3 + 13) = (v7 & 0x10000) != 0;
        *(_BYTE *)(a3 + 12) = 1;
      }
      *(_DWORD *)(a1 + 88) = -1;
      *(_DWORD *)(a1 + 92) = *(_DWORD *)(a1 + 92);
    }
    *(_DWORD *)(a1 + 92) &= ~0x400000u;
    if ( v6 != 17 )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v6);
    }
  }
}
