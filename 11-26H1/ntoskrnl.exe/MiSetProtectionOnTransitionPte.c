/*
 * XREFs of MiSetProtectionOnTransitionPte
 * Callers:
 *     MiProtectPrivateMemory
 *     MiSectionProtectTransitionPte
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     KeYieldProcessorEx
 *     MiLockTransitionLeafPageEx
 *     MiMakeValidPte
 *     MiSanitizePfnProtection
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiSetProtectionOnTransitionPte(__int64 a1, ULONG_PTR a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  unsigned __int64 *v6; // r14
  __int64 v7; // rax
  __int64 v8; // r11
  unsigned __int64 v9; // rbx
  unsigned int v10; // r15d
  __int64 v11; // r10
  __int64 v12; // r9
  unsigned __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rbp
  unsigned __int64 ValidPte; // rax
  int v18; // ecx
  unsigned __int64 i; // r12
  unsigned __int64 v20; // r13
  int v21; // ebp
  unsigned int v22; // r10d
  __int64 v23; // r9
  int v24; // ecx
  unsigned int v25; // edx
  unsigned __int64 v26; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-40h]

  v4 = *(_DWORD *)(a1 + 48);
  v6 = (unsigned __int64 *)a2;
  if ( (v4 & 0x80000) != 0 && (v4 & 0x200000) != 0 )
  {
    v20 = 16LL;
    v27 = MiVadPageSizes[(v4 >> 17) & 3];
    if ( v27 != 16 )
    {
      v20 = 1LL;
    }
    if ( a3 != 24 )
    {
      v15 = 0LL;
      v21 = 0;
      for ( i = 0LL; i < v20; ++i )
      {
        if ( i )
        {
          ++v15;
        }
        else
        {
          v14 = *v6;
          if ( qword_140E2DB00 )
          {
            if ( (v14 & 0x10) != 0 )
            {
              v14 &= ~0x10uLL;
            }
            else
            {
              v14 &= qword_140E2DB08;
            }
          }
          v15 = (v14 >> 12) & 0xFFFFFFFFFFLL;
          v16 = 48 * v15 - 0x220000000000LL;
          LODWORD(v26) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v26);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          v22 = MiSanitizePfnProtection(a1, (*(_QWORD *)(v16 + 16) >> 5) & 0x1F, a3);
          *(_QWORD *)(v16 + 16) = (32LL * v22) ^ (v23 ^ (32LL * v22)) & 0xFFFFFFFFFFFFFC1FuLL;
          _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v24 = v22 | 0x4000000;
          if ( v27 < 0x200 )
          {
            v24 = v22;
          }
          v25 = v24 | 0x80000000;
          if ( (v4 & 0x100000) != 0 )
          {
            v25 = v24;
          }
          v21 = v25 | 0x800000;
          if ( (v4 & 0x8000000) == 0 )
          {
            v21 = v25;
          }
        }
        ValidPte = MiMakeValidPte((unsigned __int64)v6, v15, v21);
        v26 = ValidPte;
        v18 = 0;
        if ( (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v18 = MiSanitizeShadowPxe(0LL, (__int64)&v26);
          ValidPte = v26;
        }
        *v6 = ValidPte;
        if ( v18 )
        {
          MiWritePteShadow((__int64)v6, ValidPte);
        }
        ++v6;
      }
    }
    return 0LL;
  }
  else
  {
    v7 = MiLockTransitionLeafPageEx(a2, 0LL, 0LL);
    v8 = v7;
    if ( v7 )
    {
      v9 = *v6;
      if ( a4 || !(unsigned __int16)*(_DWORD *)(v7 + 32) )
      {
        v10 = 0;
        v11 = 32LL * (unsigned int)MiSanitizePfnProtection(a1, (*(_QWORD *)(v7 + 16) >> 5) & 0x1F, a3);
        *(_QWORD *)(v8 + 16) = v11 ^ (v12 ^ v11) & 0xFFFFFFFFFFFFFC1FuLL;
        *v6 = v11 ^ (v9 ^ v11) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      else
      {
        v10 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return v10;
    }
    else
    {
      return 2LL;
    }
  }
}
