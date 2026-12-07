/*
 * XREFs of MiSystemFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     KeInvalidAccessAllowed
 *     memset_0
 *     MiCheckSystemNxFault
 *     MiCheckSystemPageTables
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGenerateAccessViolation
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiGetPrototypePteDirect
 *     MiGetSystemRegionType
 *     MiHyperSpaceSize
 *     MiNoFaultFound
 *     MiResolveDemandZeroFault
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeHasWsles
 *     MiSystemVaTypeToVm
 *     MiTransientCombineAddress
 *     MiTransientPageListWriter
 *     MiUnlockSystemVa
 *     MiUpdatePfnForPrefetchByPte
 */

__int64 __fastcall MiSystemFault(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v3; // rsi
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  struct _KTHREAD *CurrentThread; // r14
  int v8; // eax
  __int64 v9; // rcx
  char v10; // r12
  int v11; // r14d
  __int64 v12; // rdx
  __int64 SystemRegionType; // r8
  __int64 v14; // rax
  int v15; // ecx
  int v16; // r8d
  void *AnyMultiplexedVm; // rax
  void *v18; // r15
  int v19; // eax
  __int64 v20; // xmm1_8
  signed __int64 *v21; // r14
  ULONG_PTR v22; // rbx
  __int64 v23; // rdx
  unsigned int v24; // ebx
  unsigned __int64 PrototypePteDirect; // r14
  int v27; // ebx
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rax
  char v31; // cl
  __int64 v32; // rax
  __int64 v33; // xmm1_8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  ULONG_PTR v38; // r9
  __int64 v39; // rcx
  char v40; // al
  char v41; // al
  char v42; // al
  _BYTE v43[4]; // [rsp+30h] [rbp-79h] BYREF
  int v44; // [rsp+34h] [rbp-75h]
  __int128 v45; // [rsp+48h] [rbp-61h]
  __int64 v46; // [rsp+58h] [rbp-51h]

  v1 = *(_DWORD *)(a1 + 80);
  if ( (v1 & 0x100) != 0 )
  {
    return 3221225477LL;
  }
  v3 = *(_QWORD *)a1;
  if ( (v1 & 0x80u) != 0 )
  {
    KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xEuLL);
  }
  LeafVa = MiGetLeafVa(*(_QWORD *)a1);
  v5 = LeafVa;
  if ( v3 >= 0xFFFFF68000000000uLL
    && v3 <= 0xFFFFF6FFFFFFFFFFuLL
    && LeafVa >= qword_140E2E200
    && LeafVa <= qword_140E2E210 )
  {
    *(_QWORD *)(a1 + 8) |= 2uLL;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( (v6 & 1) == 0 || (unsigned __int8)(*(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) - 7) > 1u )
  {
    if ( v5 < 0xFFFF800000000000uLL || v5 >= qword_140E2E208 && v5 < qword_140E2E208 + MiHyperSpaceSize() )
    {
      return 192LL;
    }
    CurrentThread = KeGetCurrentThread();
    v8 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
    if ( (v8 & 0x400) != 0
      || (v8 & 0x100) != 0 && MiTransientPageListWriter((unsigned __int64)CurrentThread, v3)
      || MiTransientCombineAddress((unsigned __int64)CurrentThread, v3, 0) )
    {
      return 3221225477LL;
    }
    v9 = *(_QWORD *)(a1 + 16);
    if ( (v9 & 1) != 0 )
    {
      if ( *(_BYTE *)(v9 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
      {
        v40 = *(_BYTE *)(v9 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v40 != 3 && v40 != 6 )
        {
          goto LABEL_12;
        }
      }
    }
    else if ( !KeInvalidAccessAllowed(v9, 0) )
    {
LABEL_12:
      v10 = 0;
LABEL_13:
      memset_0(v43, 0, 0x80uLL);
      v44 = 1;
      v11 = 1;
      SystemRegionType = (unsigned int)MiGetSystemRegionType(v5);
      if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
      {
        v14 = *(_QWORD *)(a1 + 16);
        if ( (v14 & 1) == 0 || *(_BYTE *)(v14 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          if ( !v10 )
          {
            v11 = 3;
          }
          v44 = v11;
        }
LABEL_18:
        if ( MiSystemVaTypeHasWsles(SystemRegionType, v12, SystemRegionType) )
        {
          AnyMultiplexedVm = MiSystemVaTypeToVm(v15);
        }
        else
        {
          if ( v16 == 13 )
          {
            v30 = *(_QWORD *)(a1 + 16);
            if ( (v30 & 1) != 0 )
            {
              v31 = *(_BYTE *)(v30 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( v31 == 1 || v31 == 4 )
              {
                v18 = &unk_140E376C0;
                goto LABEL_21;
              }
            }
LABEL_40:
            if ( (v11 & 2) != 0 && !MiGenerateAccessViolation((unsigned __int64 *)a1) )
            {
              KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 2uLL);
            }
            return 3221225477LL;
          }
          if ( v16 != 8 )
          {
            goto LABEL_40;
          }
          AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
        }
        v18 = AnyMultiplexedVm;
        if ( AnyMultiplexedVm )
        {
LABEL_21:
          if ( (unsigned int)MiSynchronizeSystemVa((__int64)v18, v3, v16, 0, (__int64)v43) )
          {
            v19 = MiCheckSystemPageTables((ULONG_PTR *)a1);
            if ( v19 != 2 )
            {
              if ( v19 == 1 )
              {
                MiUnlockSystemVa((__int64)v43);
                return 0LL;
              }
              v20 = v46;
              *(_OWORD *)(a1 + 56) = v45;
              *(_QWORD *)(a1 + 72) = v20;
              v21 = *(signed __int64 **)(a1 + 24);
              v22 = *v21;
              if ( (*v21 & 1) != 0 )
              {
                if ( (v22 & 0x80u) != 0LL && v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL )
                {
                  if ( (v44 & 2) != 0 )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
                  }
                  goto LABEL_72;
                }
                v23 = *(_QWORD *)(a1 + 16);
                if ( (v23 & 1) != 0 )
                {
                  v37 = v23 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( *(_BYTE *)v37 == 1 )
                  {
                    MiUpdatePfnForPrefetchByPte(*(_QWORD *)(a1 + 24), *(_DWORD *)(v37 + 80) & 7, 0LL);
                    goto LABEL_30;
                  }
                }
                if ( (*(_BYTE *)(a1 + 8) & 2) == 0 )
                {
                  MiCheckSystemNxFault(a1, *v21, 2u);
                  goto LABEL_29;
                }
                if ( (v22 & 0x800) != 0 )
                {
LABEL_29:
                  MiNoFaultFound(a1, v21, v3, *(_QWORD *)(a1 + 16), 1, v22);
LABEL_30:
                  v24 = 0;
LABEL_31:
                  MiUnlockSystemVa((__int64)v43);
                  return v24;
                }
                if ( (v22 & 0x200) == 0 && (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
                {
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0xBEu, v3, v22, *(_QWORD *)(a1 + 16), 0xBuLL);
                  }
                  goto LABEL_72;
                }
                v27 = MiCopyOnWrite(v3, (unsigned __int64 *)v21, -1LL, 0, 0LL);
                MiUnlockSystemVa((__int64)v43);
                if ( v27 < 0 )
                {
                  MiCopyOnWriteCheckConditions((__int64)v18, v27, 0LL);
                }
                return 0LL;
              }
              if ( v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL )
              {
                if ( !v10 )
                {
                  v38 = *(_QWORD *)(a1 + 16);
                  if ( (v38 & 1) == 0 || *(_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), v38, 9uLL);
                  }
                  goto LABEL_30;
                }
                goto LABEL_72;
              }
              if ( (v22 & 0x400) != 0 )
              {
                if ( (v22 & 0x400000000000000LL) != 0 )
                {
                  v32 = *(_QWORD *)(a1 + 16);
                  if ( (v32 & 1) == 0 || *(_BYTE *)(v32 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                  {
                    v24 = MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v21, 0LL, 0LL, 0LL);
                    v33 = *(_QWORD *)(a1 + 72);
                    v45 = *(_OWORD *)(a1 + 56);
                    v46 = v33;
                    goto LABEL_31;
                  }
                  goto LABEL_30;
                }
                PrototypePteDirect = MiGetPrototypePteDirect(*v21);
                goto LABEL_49;
              }
              if ( (v22 & 0x800) == 0 && ((v22 & 0x3E0) == 0 || (*v21 & 0x3E0) == 0x200) )
              {
                if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
                {
                  v39 = *(_QWORD *)(a1 + 16);
                  if ( (v39 & 1) != 0 )
                  {
                    if ( *(_BYTE *)(v39 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                    {
                      goto LABEL_72;
                    }
                    v41 = *(_BYTE *)(v39 & 0xFFFFFFFFFFFFFFFEuLL);
                    if ( v41 == 3 || v41 == 6 )
                    {
                      goto LABEL_72;
                    }
                  }
                  else if ( KeInvalidAccessAllowed(v39, 0) )
                  {
                    goto LABEL_72;
                  }
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0LL);
                  }
                }
LABEL_72:
                v24 = -1073741819;
                goto LABEL_31;
              }
              PrototypePteDirect = 0LL;
              if ( (v22 & 0x3E0) != 0x300 )
              {
                if ( (v22 & 0x3E0) != 0x3E0
                  || (v34 = *(_QWORD *)(a1 + 16), (v34 & 1) != 0) && *(_BYTE *)(v34 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
                {
LABEL_49:
                  if ( (*(_BYTE *)(a1 + 8) & 2) == 0 || PrototypePteDirect || ((v22 >> 5) & 4) != 0 )
                  {
                    *(_QWORD *)(a1 + 104) = PrototypePteDirect;
                    return 3221225494LL;
                  }
                  if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
                  {
                    goto LABEL_72;
                  }
                  v28 = *(_QWORD *)(a1 + 16);
                  if ( (v28 & 1) != 0 )
                  {
                    if ( *(_BYTE *)(v28 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                    {
                      goto LABEL_72;
                    }
                    v29 = *(_BYTE *)(v28 & 0xFFFFFFFFFFFFFFFEuLL);
                    if ( v29 == 3 || v29 == 6 )
                    {
                      goto LABEL_72;
                    }
                  }
                  else if ( KeInvalidAccessAllowed(v28, 0) )
                  {
                    goto LABEL_72;
                  }
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0xBEu, v3, v22, *(_QWORD *)(a1 + 16), 0xEuLL);
                  }
                  goto LABEL_72;
                }
              }
              if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
              {
                v35 = *(_QWORD *)(a1 + 16);
                if ( (v35 & 1) != 0 )
                {
                  if ( *(_BYTE *)(v35 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                  {
                    goto LABEL_86;
                  }
                  v42 = *(_BYTE *)(v35 & 0xFFFFFFFFFFFFFFFEuLL);
                  if ( v42 == 3 || v42 == 6 )
                  {
                    goto LABEL_86;
                  }
                }
                else if ( KeInvalidAccessAllowed(v35, 0) )
                {
                  goto LABEL_86;
                }
                if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                {
                  KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 1uLL);
                }
              }
LABEL_86:
              if ( (v22 & 0x3E0) == 0x300 )
              {
                goto LABEL_72;
              }
              v36 = *(_QWORD *)(a1 + 16);
              if ( (v36 & 1) == 0 || *(_BYTE *)(v36 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
              {
                goto LABEL_72;
              }
              goto LABEL_49;
            }
            MiUnlockSystemVa((__int64)v43);
          }
          LOBYTE(v11) = v44;
          goto LABEL_40;
        }
        goto LABEL_40;
      }
      if ( (_DWORD)SystemRegionType == 5 )
      {
        goto LABEL_18;
      }
      return 3221225477LL;
    }
    v10 = 1;
    goto LABEL_13;
  }
  if ( v3 >= 0xFFFFF68000000000uLL
    && v3 <= 0xFFFFF6FFFFFFFFFFuLL
    && (v5 < 0x7FFFFFFF0000LL || v5 >= qword_140E2E200 && v5 <= qword_140E2E210) )
  {
    return 192LL;
  }
  return 3489660934LL;
}
