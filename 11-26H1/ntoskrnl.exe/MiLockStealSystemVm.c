/*
 * XREFs of MiLockStealSystemVm
 * Callers:
 *     MiInitializePageTradePacket
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiSmallVaStillMapsFrame
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeToVm
 *     MiUnlockStealVm
 *     MiVaIsPageFileHash
 */

__int64 __fastcall MiLockStealSystemVm(__int64 a1, unsigned __int8 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r15
  int SystemRegionType; // r14d
  unsigned int v9; // ebp
  int v10; // r12d
  int v11; // r8d
  struct _LIST_ENTRY **v12; // r13
  char v13; // cl
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  __int64 IsPageFileHash; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  _WORD *v22; // [rsp+70h] [rbp+8h]

  v6 = a2;
  v22 = (_WORD *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v7 = (__int64)((_QWORD)a3 << 25) >> 16;
  SystemRegionType = MiGetSystemRegionType(v7);
  v9 = 1;
  if ( v7 < 0xFFFFF68000000000uLL || (v10 = 1, v7 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v10 = 0;
  }
  v12 = MiSystemVaTypeToVm(SystemRegionType);
  switch ( SystemRegionType )
  {
    case 4:
      v13 = *(_BYTE *)(a1 + 35);
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v13 & 0x10) == 0 )
      {
        if ( (unsigned __int8)v6 < 2u )
        {
          if ( KiIrqlFlags != v11 )
          {
            LOBYTE(v14) = v6;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
          }
          __writecr8(v6);
        }
        a4[2] |= 0x20u;
        break;
      }
LABEL_40:
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags != v11 )
        {
          LOBYTE(v14) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(v6);
      }
      return v9;
    case 5:
      v19 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags != v11 )
        {
          LOBYTE(v19) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(v6);
      }
      a4[2] |= 0x10u;
      break;
    case 11:
      v20 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags != v11 )
        {
          LOBYTE(v20) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(v6);
      }
      a4[12] = 1;
      break;
    case 17:
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags != v11 )
        {
          LOBYTE(v21) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
          v11 = 0;
        }
        __writecr8(v6);
      }
      a4[12] = v11;
      break;
    default:
      if ( SystemRegionType != 8
        || (v22 = (_WORD *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)),
            IsPageFileHash = MiVaIsPageFileHash((__int64)v22, v7),
            v11 = 0,
            !IsPageFileHash) )
      {
        _InterlockedAdd(&dword_140EF955C, 1u);
        v14 = 0x7FFFFFFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_40;
      }
      a4[12] = 2;
      v18 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        __writecr8(v6);
      }
      break;
  }
  if ( !(unsigned int)MiSynchronizeSystemVa((__int64)v12, v7, SystemRegionType, v10, (__int64)a4) )
  {
    goto LABEL_25;
  }
  v15 = (a1 + 0x220000000000LL) / 48;
  if ( v10 )
  {
    if ( (unsigned int)MiSmallVaStillMapsFrame(v7, (a1 + 0x220000000000LL) / 48) )
    {
      goto LABEL_14;
    }
LABEL_24:
    v9 = 2;
    goto LABEL_25;
  }
  if ( (*a3 & 1) == 0 || ((*a3 >> 12) & 0xFFFFFFFFFFLL) != v15 )
  {
    goto LABEL_24;
  }
LABEL_14:
  if ( (unsigned int)(a4[12] - 2) <= 1
    || (a4[2] & 0x20) != 0
    || (*(_QWORD *)a1 & 1) != 0 && (*(_DWORD *)(a1 + 32) & 0x8000000) == 0 )
  {
    if ( v15 <= qword_140E2DB60
      && ((*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
      && ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FF) == *v22
      && *(__int64 *)(a1 + 40) >= 0
      && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0
      && ((*a4 & 0x410000) == 0x410000 || (unsigned int)MiGetPfnSlabType(a1) == 9) )
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedIncrement(&dword_140EF9568);
  }
LABEL_25:
  MiUnlockStealVm((__int64)a4);
  if ( ((_DWORD)v12[23] & 0xF) != 2 )
  {
    _InterlockedIncrement(&dword_140EF955C);
    return v9;
  }
  _InterlockedIncrement(&dword_140EF95F8);
  return 1LL;
}
