/*
 * XREFs of MiTrimThisWsle
 * Callers:
 *     MiFastTrimWorkingSet
 *     MiTrimPte
 *     MiTrimPteWorker
 * Callees:
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiLocateCloneAddress
 *     MiPteHasShadow
 */

__int64 __fastcall MiTrimThisWsle(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int *a4, char a5, _DWORD *a6)
{
  int *v7; // r11
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // edi
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  unsigned int v15; // edi
  int v16; // r8d
  int PagePrivilege; // eax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  _KPROCESS *v21; // rdx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  int v30; // r8d
  _KPROCESS *v31; // rax
  unsigned __int64 v32; // rcx

  v7 = a4;
  v8 = a1;
  v9 = a2;
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = *(_QWORD *)v10;
  if ( v10 >= 0xFFFFF6FB7DBED000uLL
    && v10 <= 0xFFFFF6FB7DBED7F8uLL
    && (v11 & 1) != 0
    && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v11 |= 0x20uLL;
        }
      }
    }
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  v12 = *v7;
  if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v13 = *(_QWORD *)v10;
    if ( v10 >= 0xFFFFF6FB7DBED000uLL
      && v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (v13 & 1) != 0
      && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v21 = KeGetCurrentThread()->ApcState.Process;
      if ( v21->AddressPolicy != 1 )
      {
        if ( v21[2].KernelWaitTime )
        {
          v8 = a1;
        }
        else
        {
          v8 = a1;
        }
      }
    }
    LODWORD(v14) = HIBYTE(v13) & 0xF;
  }
  else
  {
    v29 = *(_QWORD *)v10;
    if ( v10 >= 0xFFFFF6FB7DBED000uLL
      && v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (v29 & 1) != 0
      && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
    {
      v31 = MiPteHasShadow();
      if ( v31 )
      {
        v32 = v31[2].KernelWaitTime;
        if ( v32 )
        {
          if ( (*(_QWORD *)(v32 + 8 * ((v10 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v29 |= 0x20uLL;
          }
        }
      }
    }
    v14 = (*(_QWORD *)(48 * ((v29 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 46) & 7LL;
  }
  if ( (v12 & 0x600) != 0 )
  {
    if ( *(__int64 *)(a3 + 40) < 0
      && ((v12 & 0x200) != 0
       && (*(_DWORD *)(a3 + 16) & 0x400LL) == 0
       && (*(__int64 *)(a3 + 8) > 0 && (*(_QWORD *)(a3 + 40) & 0x10000000000LL) == 0
        || MiLocateCloneAddress(v8 - 1024, *(_QWORD *)(a3 + 8) | 0x8000000000000000uLL))
       || (v12 & 0x400) != 0 && (*(_DWORD *)(a3 + 16) & 0x400LL) != 0) )
    {
      return 1LL;
    }
    goto LABEL_45;
  }
  v15 = v12 & 0xF;
  if ( !v15 )
  {
    return 1LL;
  }
  v16 = *(_DWORD *)(a3 + 32);
  if ( (*(_QWORD *)(a3 + 40) & 0x20000000000000LL) == 0
    && ((*(_DWORD *)(a3 + 32) & 0x8000000) == 0
     || a3 >= 0xFFFFDE0000000000uLL
     && a3 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     && !MiIsDecayPfn(
           (__int64)(a3 + 0x220000000000LL) / 48,
           (__int64)((unsigned __int128)((__int64)(a3 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
     && ((v16 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a3) != 9))
    && (v16 & 0x7000000u) < 0x5000000 )
  {
    return 1LL;
  }
  if ( (unsigned int)v14 < v15 )
  {
LABEL_45:
    if ( (a5 & 1) == 0 )
    {
      v25 = a1;
LABEL_69:
      if ( (*(_DWORD *)(v25 + 184) & 0xF) != 0 && (unsigned __int16)*(_DWORD *)(a3 + 32) != 1 )
      {
        return 0LL;
      }
      if ( (unsigned int)v14 >= 6 )
      {
        return 0LL;
      }
      v30 = *(_DWORD *)(a3 + 32);
      if ( (*(_QWORD *)(a3 + 40) & 0x20000000000000LL) != 0
        || (*(_DWORD *)(a3 + 32) & 0x8000000) != 0
        && (a3 < 0xFFFFDE0000000000uLL
         || a3 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         || MiIsDecayPfn(
              (__int64)(a3 + 0x220000000000LL) / 48,
              (__int64)((unsigned __int128)((__int64)(a3 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         || (v30 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a3) == 9) )
      {
        return 0LL;
      }
      if ( (v30 & 0x7000000u) >= 0x5000000 )
      {
        return 0LL;
      }
      v26 = 62LL;
      v27 = 44LL;
      v28 = 60LL;
      goto LABEL_61;
    }
    goto LABEL_46;
  }
  if ( (a5 & 1) == 0 )
  {
    return 1LL;
  }
  if ( !*((_QWORD *)v7 + 11) )
  {
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    if ( (MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
    {
      goto LABEL_46;
    }
  }
  else
  {
    if ( v9 >= 0x7FFFFFFF0000LL )
    {
      goto LABEL_46;
    }
    if ( !*(_QWORD *)(a1 + 624) )
    {
      PagePrivilege = MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
      if ( !PagePrivilege || (*(_BYTE *)(a1 - 656) & 1) == 0 && (PagePrivilege & 8) != 0 )
      {
        goto LABEL_46;
      }
    }
  }
  if ( a6 )
  {
    *a6 = 1;
    return 0LL;
  }
LABEL_46:
  v23 = *(_DWORD *)(a1 + 184);
  if ( (v23 & 0xF) != 0 )
  {
    if ( (MiFlags & 0x4000000000LL) == 0 || (v23 & 0x40) == 0 )
    {
      goto LABEL_59;
    }
  }
  else if ( !*(_QWORD *)(a1 + 624) && (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
  {
    goto LABEL_59;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    if ( (MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
    {
      goto LABEL_59;
    }
  }
  else
  {
    if ( a2 >= 0x7FFFFFFF0000LL )
    {
      goto LABEL_59;
    }
    if ( !*(_QWORD *)(a1 + 624) )
    {
      v24 = MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
      if ( !v24 )
      {
        goto LABEL_59;
      }
      v25 = a1;
      if ( (*(_BYTE *)(a1 - 656) & 1) == 0 && (v24 & 8) != 0 )
      {
        goto LABEL_59;
      }
      goto LABEL_55;
    }
  }
  v25 = a1;
LABEL_55:
  if ( a6 )
  {
    goto LABEL_69;
  }
LABEL_59:
  if ( (unsigned int)(v14 - 1) <= 5 )
  {
    v26 = 42LL;
    v27 = 24LL;
    v28 = 40LL;
LABEL_61:
    if ( !LOBYTE(a4[v26]) )
    {
      LOBYTE(a4[v26]) = 1;
      *(_QWORD *)&a4[v28] = (__int64)(v10 << 25) >> 16;
    }
    *((_BYTE *)&a4[v27] + (((unsigned int)v10 >> 6) & 0x3F)) |= 1 << (((unsigned int)v10 >> 3) & 7);
  }
  return 0LL;
}
