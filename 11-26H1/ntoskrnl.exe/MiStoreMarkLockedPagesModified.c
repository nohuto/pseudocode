/*
 * XREFs of MiStoreMarkLockedPagesModified
 * Callers:
 *     MmStoreProbeAndLockPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiSetSubsectionModified
 */

__int64 __fastcall MiStoreMarkLockedPagesModified(_DWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v2; // rdx
  _DWORD *v3; // r12
  unsigned __int8 CurrentIrql; // si
  char v5; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  int v8; // ebp
  __int64 v9; // rcx
  unsigned __int8 v10; // cl
  __int64 result; // rax
  __int64 PteShadow; // rax
  __int64 v13; // rax
  _DWORD *SubsectionFromPte; // rax
  __int64 v15[2]; // [rsp+30h] [rbp-38h] BYREF
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1 + 12;
  v2 = (a1[8] + a1[11]) & 0xFFF;
  v3 = &a1[2 * ((v2 + (unsigned __int64)(unsigned int)a1[10] + 4095) >> 12) + 12];
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
  }
  if ( v1 < (_QWORD *)v3 )
  {
    v5 = 0;
    do
    {
      v6 = 48LL * *v1 - 0x220000000000LL;
      v16.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v16);
        }
        while ( *(__int64 *)(v6 + 24) < 0 );
      }
      v15[0] = *(_QWORD *)(v6 + 16);
      if ( (v15[0] & 8) != 0 )
      {
        *(_QWORD *)(v6 + 16) &= ~8uLL;
        PteShadow = v15[0];
        LODWORD(v2) = 2109657088;
        if ( (unsigned __int64)v15 >= 0xFFFFF6FB7DBED000uLL )
        {
          LODWORD(v2) = 2109659128;
          if ( (unsigned __int64)v15 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            PteShadow = MiReadPteShadow((unsigned __int64)v15, v15[0]);
          }
        }
        v15[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        v7 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      }
      else
      {
        v7 = 0LL;
      }
      if ( (*(_BYTE *)(v6 + 34) & 0x10) == 0 )
      {
        v8 = *(_DWORD *)(v6 + 32);
        if ( *(__int64 *)(v6 + 40) < 0 )
        {
          LODWORD(v2) = 1024;
          if ( (*(_QWORD *)(v6 + 16) & 0x400000000000400LL) == 0x400 )
          {
            SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
            LODWORD(v2) = *(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820;
            if ( (_DWORD)v2 == 32 && (SubsectionFromPte[8] & 0x20000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x8840uLL, v6, 0LL, 1uLL);
            }
          }
        }
        if ( *(__int64 *)(v6 + 40) < 0
          && (*(_DWORD *)(v6 + 16) & 0x400LL) != 0
          && (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) == 0 )
        {
          v13 = MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
          LODWORD(v2) = *(_DWORD *)(*(_QWORD *)v13 + 56LL);
          if ( (v2 & 0x20) == 0 && (*(_DWORD *)(v13 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v13, 0);
          }
        }
        if ( (v8 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v6)
          && (v8 & 0x100000) == 0
          && (*(_QWORD *)(v6 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v6 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v6 + 32) = v8 | 0x100000;
      }
      v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v7 )
      {
        MiReleasePageFileInfo(v9, v7, 1);
      }
      ++v5;
      if ( CurrentIrql != 2 && (v5 & 0xF) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v10 = KeGetCurrentIrql();
        if ( v10 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v2) = 2;
          KiRaiseIrqlProcessIrqlFlags(v10, v2);
        }
      }
      ++v1;
    }
    while ( v1 < (_QWORD *)v3 );
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
