/*
 * XREFs of MiUnlockPhysicalPageByVa
 * Callers:
 *     <none>
 * Callees:
 *     MiGetLeafVa
 *     MiProbeUnlockPage
 *     MiPteHasShadow
 *     MiReleaseWalkLocks
 *     MiUnlockPageTableCharges
 *     RtlReadULong64FromUser
 */

__int64 __fastcall MiUnlockPhysicalPageByVa(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // r11d
  __int64 v5; // r10
  ULONG_PTR v6; // r12
  unsigned __int64 v7; // rdx
  _KPROCESS *v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  unsigned __int64 LeafVa; // rdi
  __int64 v15; // r10
  int v16; // r11d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rsi
  unsigned __int64 v24; // rbx
  int v25; // edi
  __int64 v26; // r15
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp+20h]

  v28 = a2;
  v3 = a3;
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 184);
  BugCheckParameter4 = v6;
  v7 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v8 = MiPteHasShadow();
    if ( v8 )
    {
      KernelWaitTime = v8[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v11 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v11 & 0x20) != 0 )
        {
          v9 |= 0x20uLL;
        }
        v7 = v9 | 0x42;
        if ( (v11 & 0x42) == 0 )
        {
          v7 = v9;
        }
      }
    }
  }
  v12 = 1LL;
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 0x400) != 0 )
    {
      MiReleaseWalkLocks(v5);
      RtlReadULong64FromUser((__int64)(a2 << 25) >> 16);
      return 2LL;
    }
    v24 = v7;
    if ( qword_140E2DB00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v24 = v7 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v24 = qword_140E2DB08 & v7;
      }
    }
    v13 = (v24 >> 12) & 0xFFFFFFFFFFLL;
    goto LABEL_29;
  }
  v13 = (v7 >> 12) & 0xFFFFFFFFFFLL;
  if ( v3 < 1 )
  {
LABEL_29:
    v25 = *(_DWORD *)v6 != 0 ? 0x80 : 0;
    if ( v12 )
    {
      v26 = v12;
      do
      {
        LODWORD(v28) = 1;
        v27 = 0x3FFFFFFFFFLL;
        MiProbeUnlockPage((volatile signed __int32 *)(48 * v13 - 0x220000000000LL), v25 + 256, &v27, (int *)&v28);
        if ( v27 != 0x3FFFFFFFFFLL )
        {
          MiUnlockPageTableCharges(48 * v27 - 0x220000000000LL, v28);
        }
        ++v13;
        --v26;
      }
      while ( v26 );
      v6 = BugCheckParameter4;
    }
    *(_QWORD *)(v6 + 8) += v12;
    return 0LL;
  }
  if ( (v7 & 0x80u) != 0LL )
  {
    LeafVa = MiGetLeafVa(a2);
    v17 = *(_QWORD *)(v15 + 48) + 1LL;
    v18 = LeafVa;
    if ( *(_QWORD *)(v15 + 40) > LeafVa )
    {
      v18 = *(_QWORD *)(v15 + 40);
    }
    v19 = 1LL;
    v20 = v18 >> 12;
    do
    {
      v13 += v19 * (v20 & 0x1FF);
      v20 >>= 9;
      v19 <<= 9;
      --v16;
    }
    while ( v16 );
    v21 = (v19 << 12) + LeafVa;
    v22 = v17 - v18;
    if ( v17 >= v21 )
    {
      v22 = v21 - v18;
    }
    v12 = v22 >> 12;
    goto LABEL_29;
  }
  return 0LL;
}
