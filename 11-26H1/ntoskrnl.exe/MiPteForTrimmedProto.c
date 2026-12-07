/*
 * XREFs of MiPteForTrimmedProto
 * Callers:
 *     MiWsleFlush
 * Callees:
 *     MiClonePteReadonly
 *     MiMakePrototypePteDirect
 *     MiMakePrototypePteVadLookup
 *     MiPteHasShadow
 */

__int64 __fastcall MiPteForTrimmedProto(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  int v11; // r9d
  unsigned __int64 v12; // rdi
  __int64 PrototypePteDirect; // rbx
  __int64 v14; // r10
  __int64 v15; // r11
  char v17; // cl
  _KPROCESS *v18; // rax
  char v19; // r8
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  _KPROCESS *v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v26; // rcx

  v3 = (a2 >> 9) & 0x7FFFFFFFF8LL;
  v6 = v3 - 0x98000000000LL;
  v7 = *(_QWORD *)(v3 - 0x98000000000LL);
  v8 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)(v3 - 0x98000000000LL) >= 0xFFFFF6FB7DBED000uLL
    && v6 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v23 = MiPteHasShadow();
    if ( v23 )
    {
      KernelWaitTime = v23[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v26 = *(_QWORD *)(KernelWaitTime + 8 * ((v6 >> 3) & 0x1FF));
        if ( (v26 & 0x20) != 0 )
        {
          v24 |= 0x20uLL;
        }
        v7 = v24 | 0x42;
        if ( (v26 & 0x42) == 0 )
        {
          v7 = v24;
        }
      }
    }
  }
  v9 = *(_QWORD *)v6;
  v10 = v7 >> 60;
  if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= v8 && (v9 & 1) != 0 && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
  {
    v18 = MiPteHasShadow();
    if ( v18 )
    {
      v21 = v18[2].KernelWaitTime;
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 8 * ((v20 >> 3) & 0x1FF));
        if ( (v22 & 0x20) != 0 )
        {
          v19 |= 0x20u;
        }
        LOBYTE(v9) = v19 | 0x42;
        if ( (v22 & 0x42) == 0 )
        {
          LOBYTE(v9) = v19;
        }
      }
    }
  }
  v11 = v10 & 7;
  if ( v11 )
  {
    v17 = 24;
    if ( (v9 & 0x18) != 8 )
    {
      if ( (v9 & 0x10) == 0 )
      {
        return MiMakePrototypePteVadLookup(v11);
      }
      v17 = 8;
    }
    LOBYTE(v11) = v17 | v11;
    return MiMakePrototypePteVadLookup(v11);
  }
  v12 = *(_QWORD *)(48 * ((*(_QWORD *)(v3 - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) | 0x8000000000000000uLL;
  PrototypePteDirect = MiMakePrototypePteDirect(v12);
  if ( (v15 & 0xA00) == 0 && v15 < 0 && (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    PrototypePteDirect |= 8uLL;
  }
  if ( *(__int64 *)(8 * v14 - 0x220000000000LL + 8) > 0
    && (*(_QWORD *)(8 * v14 - 0x220000000000LL + 40) & 0x10000000000LL) == 0 )
  {
    return PrototypePteDirect | 0x800;
  }
  if ( (a3 & 2) != 0 && MiClonePteReadonly(v12) )
  {
    return PrototypePteDirect | 8;
  }
  return PrototypePteDirect;
}
