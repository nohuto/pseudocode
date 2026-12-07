/*
 * XREFs of MiSectionProtectZeroPte
 * Callers:
 *     MiSectionProtectPageFilePte
 *     MiSectionProtectTransitionPte
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetProtoPteAddress
 *     MiPteHasShadow
 */

__int64 __fastcall MiSectionProtectZeroPte(__int64 a1, __int64 *a2, char a3)
{
  unsigned __int64 *v6; // r10
  unsigned __int64 v7; // r9
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  char v13; // r8
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // edx
  int v17; // edx
  __int64 result; // rax
  int v19; // ebx
  bool v20; // zf
  _KPROCESS *v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r10
  unsigned __int64 KernelWaitTime; // rax
  __int64 v25; // rax
  int v26; // edx
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  v6 = (unsigned __int64 *)((((unsigned __int64)a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v7 = *v6;
  if ( (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v21 = MiPteHasShadow();
    if ( v21 )
    {
      KernelWaitTime = v21[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v23 >> 3) & 0x1FF));
        if ( (v25 & 0x20) != 0 )
        {
          v22 |= 0x20uLL;
        }
        v7 = v22 | 0x42;
        if ( (v25 & 0x42) == 0 )
        {
          v7 = v22;
        }
      }
    }
  }
  v8 = 48 * ((v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  if ( (*(_DWORD *)(v8 + 36) & 0x4000000) != 0 )
  {
    v10 = *(_QWORD *)v8 >> 36;
  }
  else
  {
    v10 = *(_QWORD *)(v8 + 16) >> 17;
  }
  v11 = (unsigned int)(v10 + 1);
  if ( (*(_DWORD *)(v8 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)v8 = (v11 << 36) ^ (*(_QWORD *)v8 ^ (v11 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(v8 + 16) = (v11 << 17) ^ (*(_QWORD *)(v8 + 16) ^ (v11 << 17)) & 0xFFFFFFFFF801FFFFuLL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v12 = *(_QWORD *)(a1 + 32);
  if ( !*(_BYTE *)(a1 + 89) )
  {
    if ( a3
      || ((v19 = *(_DWORD *)(v12 + 48), v27 = 0LL, (v19 & 0x1C) != 8)
       || (v19 & 0x3E0) == 0x20
       || (MiGetProtoPteAddress(v12, (unsigned __int64)((__int64)((_QWORD)a2 << 25) >> 16) >> 12, 12, &v27), !v27)
        ? (v20 = (v19 & 0xA0) == 0xA0)
        : (v20 = (*(_BYTE *)(v27 + 32) & 0xA) == 10),
          v20) )
    {
      ++*(_QWORD *)(a1 + 96);
    }
  }
  v13 = 24;
  v14 = *(_DWORD *)(a1 + 56);
  v15 = *(_DWORD *)(*(_QWORD *)(v12 + 80) + 32LL);
  if ( v14 != 24 )
  {
    if ( (v15 & 0x3E) == 0x30 )
    {
      if ( (MEMORY[0x30] & 0x80000) != 0 )
      {
        v26 = MEMORY[0x30] >> 5;
      }
      else
      {
        v26 = *(_DWORD *)(MEMORY[0x50] + 32LL) >> 1;
      }
      v16 = v26 & 0x1F;
      if ( v16 == 24 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v16 = v15 >> 1;
    }
    v17 = v16 & 0x18;
    if ( v17 )
    {
      if ( v17 != 16 )
      {
        if ( v17 == 8 )
        {
          LOBYTE(v14) = v14 & 0xE7 | 8;
        }
        else if ( v17 == 24 )
        {
          LOBYTE(v14) = v14 | 0x18;
        }
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_17:
    if ( (*(_DWORD *)(a1 + 56) & 0x18) == 0x18 )
    {
      LOBYTE(v14) = v14 & 0xE7;
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(a1 + 56) & 0x18) != 8 )
    {
LABEL_20:
      v13 = v14;
      goto LABEL_21;
    }
LABEL_19:
    LOBYTE(v14) = v14 & 0xF7;
    goto LABEL_20;
  }
LABEL_21:
  result = 32 * (v13 & 0x1F | 0x1FFFFFFFFFFA0LL);
  if ( qword_140E2DB00 )
  {
    if ( (result & qword_140E2DB00) != 0 )
    {
      result |= 0x10uLL;
    }
    else
    {
      result |= qword_140E2DB00;
    }
  }
  *a2 = result;
  return result;
}
