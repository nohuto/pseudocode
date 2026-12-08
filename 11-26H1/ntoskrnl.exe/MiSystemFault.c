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
  int SystemRegionType; // r8d
  __int64 v13; // rax
  int v14; // ecx
  int v15; // r8d
  void *AnyMultiplexedVm; // rax
  void *v17; // r15
  int v18; // eax
  __int64 v19; // xmm1_8
  signed __int64 *v20; // r14
  ULONG_PTR v21; // rbx
  __int64 v22; // rdx
  unsigned int v23; // ebx
  unsigned __int64 PrototypePteDirect; // r14
  int v26; // ebx
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // rax
  char v30; // cl
  __int64 v31; // rax
  __int64 v32; // xmm1_8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  ULONG_PTR v37; // r9
  __int64 v38; // rcx
  char v39; // al
  char v40; // al
  char v41; // al
  _BYTE v42[4]; // [rsp+30h] [rbp-79h] BYREF
  int v43; // [rsp+34h] [rbp-75h]
  __int128 v44; // [rsp+48h] [rbp-61h]
  __int64 v45; // [rsp+58h] [rbp-51h]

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
        v39 = *(_BYTE *)(v9 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v39 != 3 && v39 != 6 )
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
      memset_0(v42, 0, 0x80uLL);
      v43 = 1;
      v11 = 1;
      SystemRegionType = MiGetSystemRegionType(v5);
      if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
      {
        v13 = *(_QWORD *)(a1 + 16);
        if ( (v13 & 1) == 0 || *(_BYTE *)(v13 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          if ( !v10 )
          {
            v11 = 3;
          }
          v43 = v11;
        }
LABEL_18:
        if ( MiSystemVaTypeHasWsles(SystemRegionType) )
        {
          AnyMultiplexedVm = MiSystemVaTypeToVm(v14);
        }
        else
        {
          if ( v15 == 13 )
          {
            v29 = *(_QWORD *)(a1 + 16);
            if ( (v29 & 1) != 0 )
            {
              v30 = *(_BYTE *)(v29 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( v30 == 1 || v30 == 4 )
              {
                v17 = &unk_140E376C0;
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
          if ( v15 != 8 )
          {
            goto LABEL_40;
          }
          AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
        }
        v17 = AnyMultiplexedVm;
        if ( AnyMultiplexedVm )
        {
LABEL_21:
          if ( (unsigned int)MiSynchronizeSystemVa((__int64)v17, v3, v15, 0, (__int64)v42) )
          {
            v18 = MiCheckSystemPageTables((ULONG_PTR *)a1);
            if ( v18 != 2 )
            {
              if ( v18 == 1 )
              {
                MiUnlockSystemVa((__int64)v42);
                return 0LL;
              }
              v19 = v45;
              *(_OWORD *)(a1 + 56) = v44;
              *(_QWORD *)(a1 + 72) = v19;
              v20 = *(signed __int64 **)(a1 + 24);
              v21 = *v20;
              if ( (*v20 & 1) != 0 )
              {
                if ( (v21 & 0x80u) != 0LL && v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL )
                {
                  if ( (v43 & 2) != 0 )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
                  }
                  goto LABEL_72;
                }
                v22 = *(_QWORD *)(a1 + 16);
                if ( (v22 & 1) != 0 )
                {
                  v36 = v22 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( *(_BYTE *)v36 == 1 )
                  {
                    MiUpdatePfnForPrefetchByPte(*(_QWORD *)(a1 + 24), *(_DWORD *)(v36 + 80) & 7, 0LL);
                    goto LABEL_30;
                  }
                }
                if ( (*(_BYTE *)(a1 + 8) & 2) == 0 )
                {
                  MiCheckSystemNxFault(a1, *v20, 2u);
                  goto LABEL_29;
                }
                if ( (v21 & 0x800) != 0 )
                {
LABEL_29:
                  MiNoFaultFound(a1, v20, v3, *(_QWORD *)(a1 + 16), 1, v21);
LABEL_30:
                  v23 = 0;
LABEL_31:
                  MiUnlockSystemVa((__int64)v42);
                  return v23;
                }
                if ( (v21 & 0x200) == 0 && (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
                {
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0xBEu, v3, v21, *(_QWORD *)(a1 + 16), 0xBuLL);
                  }
                  goto LABEL_72;
                }
                v26 = MiCopyOnWrite(v3, (unsigned __int64 *)v20, -1LL, 0, 0LL);
                MiUnlockSystemVa((__int64)v42);
                if ( v26 < 0 )
                {
                  MiCopyOnWriteCheckConditions((__int64)v17, v26, 0LL);
                }
                return 0LL;
              }
              if ( v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL )
              {
                if ( !v10 )
                {
                  v37 = *(_QWORD *)(a1 + 16);
                  if ( (v37 & 1) == 0 || *(_BYTE *)(v37 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), v37, 9uLL);
                  }
                  goto LABEL_30;
                }
                goto LABEL_72;
              }
              if ( (v21 & 0x400) != 0 )
              {
                if ( (v21 & 0x400000000000000LL) != 0 )
                {
                  v31 = *(_QWORD *)(a1 + 16);
                  if ( (v31 & 1) == 0 || *(_BYTE *)(v31 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                  {
                    v23 = MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v20, 0LL, 0LL, 0LL);
                    v32 = *(_QWORD *)(a1 + 72);
                    v44 = *(_OWORD *)(a1 + 56);
                    v45 = v32;
                    goto LABEL_31;
                  }
                  goto LABEL_30;
                }
                PrototypePteDirect = MiGetPrototypePteDirect(*v20);
                goto LABEL_49;
              }
              if ( (v21 & 0x800) == 0 && ((v21 & 0x3E0) == 0 || (*v20 & 0x3E0) == 0x200) )
              {
                if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
                {
                  v38 = *(_QWORD *)(a1 + 16);
                  if ( (v38 & 1) != 0 )
                  {
                    if ( *(_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                    {
                      goto LABEL_72;
                    }
                    v40 = *(_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL);
                    if ( v40 == 3 || v40 == 6 )
                    {
                      goto LABEL_72;
                    }
                  }
                  else if ( KeInvalidAccessAllowed(v38, 0) )
                  {
                    goto LABEL_72;
                  }
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0LL);
                  }
                }
LABEL_72:
                v23 = -1073741819;
                goto LABEL_31;
              }
              PrototypePteDirect = 0LL;
              if ( (v21 & 0x3E0) != 0x300 )
              {
                if ( (v21 & 0x3E0) != 0x3E0
                  || (v33 = *(_QWORD *)(a1 + 16), (v33 & 1) != 0) && *(_BYTE *)(v33 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
                {
LABEL_49:
                  if ( (*(_BYTE *)(a1 + 8) & 2) == 0 || PrototypePteDirect || ((v21 >> 5) & 4) != 0 )
                  {
                    *(_QWORD *)(a1 + 104) = PrototypePteDirect;
                    return 3221225494LL;
                  }
                  if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
                  {
                    goto LABEL_72;
                  }
                  v27 = *(_QWORD *)(a1 + 16);
                  if ( (v27 & 1) != 0 )
                  {
                    if ( *(_BYTE *)(v27 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                    {
                      goto LABEL_72;
                    }
                    v28 = *(_BYTE *)(v27 & 0xFFFFFFFFFFFFFFFEuLL);
                    if ( v28 == 3 || v28 == 6 )
                    {
                      goto LABEL_72;
                    }
                  }
                  else if ( KeInvalidAccessAllowed(v27, 0) )
                  {
                    goto LABEL_72;
                  }
                  if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                  {
                    KeBugCheckEx(0xBEu, v3, v21, *(_QWORD *)(a1 + 16), 0xEuLL);
                  }
                  goto LABEL_72;
                }
              }
              if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
              {
                v34 = *(_QWORD *)(a1 + 16);
                if ( (v34 & 1) != 0 )
                {
                  if ( *(_BYTE *)(v34 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
                  {
                    goto LABEL_86;
                  }
                  v41 = *(_BYTE *)(v34 & 0xFFFFFFFFFFFFFFFEuLL);
                  if ( v41 == 3 || v41 == 6 )
                  {
                    goto LABEL_86;
                  }
                }
                else if ( KeInvalidAccessAllowed(v34, 0) )
                {
                  goto LABEL_86;
                }
                if ( !MiGenerateAccessViolation((unsigned __int64 *)a1) )
                {
                  KeBugCheckEx(0x50u, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 1uLL);
                }
              }
LABEL_86:
              if ( (v21 & 0x3E0) == 0x300 )
              {
                goto LABEL_72;
              }
              v35 = *(_QWORD *)(a1 + 16);
              if ( (v35 & 1) == 0 || *(_BYTE *)(v35 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
              {
                goto LABEL_72;
              }
              goto LABEL_49;
            }
            MiUnlockSystemVa((__int64)v42);
          }
          LOBYTE(v11) = v43;
          goto LABEL_40;
        }
        goto LABEL_40;
      }
      if ( SystemRegionType == 5 )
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
