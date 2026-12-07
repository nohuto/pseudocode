/*
 * XREFs of MmProtectVirtualMemory
 * Callers:
 *     KiTpWriteUmMemory
 *     MiAllocateVirtualMemory
 *     NtProtectVirtualMemory
 *     PsDispatchIumService
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitVadMetadataBits
 *     MiGetVadPageSize
 *     MiIsRangeFullyCommitted
 *     MiMakeProtectionMask
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiReadVadFlags
 *     MiSetProtectionOnSection
 *     MiUnlockAndDereferenceVad
 *     MiVadMapsLargeImage
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MmProtectVirtualMemory(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        int a5,
        _DWORD *a6)
{
  int v6; // r14d
  int v7; // r12d
  unsigned int v8; // esi
  int v9; // r14d
  unsigned int ProtectionMask; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r13
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rsi
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r10
  __int64 v18; // r11
  unsigned int VadFlags; // r15d
  __int64 v20; // rcx
  char v21; // r9
  unsigned int v22; // r8d
  int v23; // edx
  int v24; // eax
  int v25; // r12d
  __int64 result; // rax
  ULONG_PTR v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // edx
  __int16 v33; // ax
  char v34; // al
  __int64 VadPageSize; // rax
  unsigned int v36; // [rsp+60h] [rbp-B8h] BYREF
  char v37; // [rsp+64h] [rbp-B4h]
  char v38; // [rsp+65h] [rbp-B3h]
  unsigned int v39; // [rsp+68h] [rbp-B0h]
  int v40; // [rsp+6Ch] [rbp-ACh] BYREF
  int v41; // [rsp+70h] [rbp-A8h]
  int v42; // [rsp+74h] [rbp-A4h] BYREF
  int v43; // [rsp+78h] [rbp-A0h]
  unsigned int v44; // [rsp+7Ch] [rbp-9Ch]
  unsigned __int64 v45; // [rsp+80h] [rbp-98h]
  __int64 v46; // [rsp+88h] [rbp-90h]
  unsigned __int64 v47; // [rsp+90h] [rbp-88h]
  int v48; // [rsp+98h] [rbp-80h]
  unsigned __int64 v49; // [rsp+A0h] [rbp-78h]
  _QWORD *Teb; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v51; // [rsp+B0h] [rbp-68h]
  __int64 v52; // [rsp+B8h] [rbp-60h]
  __int64 ULong64FromUser; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v54[10]; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v56; // [rsp+128h] [rbp+10h]
  int v59; // [rsp+140h] [rbp+28h]

  v56 = a2;
  v36 = 0;
  v40 = 0;
  *a6 = 1;
  v42 = 0;
  if ( (a5 & 0x7F800) != 0 )
  {
    return 3221225541LL;
  }
  if ( (a5 & 0x40000000) != 0 )
  {
    if ( (a5 & 0xF0) == 0 )
    {
      return 3221225714LL;
    }
    v38 = 0;
    v6 = 0xFFFFFFF;
    v7 = 268435451;
  }
  else
  {
    v38 = 1;
    v6 = 1342177279;
    v7 = 1342177275;
  }
  v41 = v7;
  v8 = a5 & 0xB0000000;
  v44 = a5 & 0xB0000000;
  LODWORD(v49) = a5 & 0xB0000000;
  v9 = a5 & v6;
  v48 = v9;
  if ( v9 )
  {
    ProtectionMask = MiMakeProtectionMask(v9);
    v11 = ProtectionMask;
    v39 = ProtectionMask;
    if ( ProtectionMask != -1 )
    {
      v43 = ProtectionMask;
      a2 = v56;
      goto LABEL_7;
    }
    return 3221225541LL;
  }
  if ( v8 != 0x80000000 && v8 != 0x10000000 )
  {
    return 3221225541LL;
  }
  v11 = 24;
  v39 = 24;
  v43 = 24;
LABEL_7:
  v12 = *a3;
  v45 = v12;
  v51 = v12;
  v46 = *a4;
  v52 = v46;
  Teb = 0LL;
  v47 = 0LL;
  ULong64FromUser = 0LL;
  if ( v11 >> 3 == 2 && KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    if ( !*(_QWORD *)(a2 + 784)
      || ((v33 = *(_WORD *)(a2 + 1772), v33 == 332) || v33 == 452 ? (v34 = 1) : (v34 = 0), !v34) )
    {
      Teb = KeGetCurrentThread()->Teb;
      ULong64FromUser = RtlReadULong64FromUser((__int64)(Teb + 2));
      v47 = ULong64FromUser & 0xFFFFFFFFFFFFF000uLL;
    }
  }
  v13 = v12 & 0xFFFFFFFFFFFFF000uLL;
  v51 = v12 & 0xFFFFFFFFFFFFF000uLL;
  v14 = MiObtainReferencedVadEx(v12 & 0xFFFFFFFFFFFFF000uLL, 0, (int *)&v36);
  v15 = v14;
  v52 = v14;
  if ( !v14 )
  {
    v15 = 0LL;
    result = v36;
    if ( v36 != -1073741664 )
    {
      goto LABEL_51;
    }
    goto LABEL_90;
  }
  v16 = (v46 + v45 - 1) | 0xFFF;
  v49 = v16;
  VadFlags = MiReadVadFlags(v14);
  if ( v16 >> 12 > (*(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32)) )
  {
    goto LABEL_90;
  }
  v21 = 0;
  v37 = 0;
  v22 = v39;
  if ( (v39 & 2) == 0 )
  {
LABEL_11:
    if ( (VadFlags & 0x80000) != 0 && ((VadFlags & 0x200000) != 0 || (VadFlags & 0x40000) != 0)
      || (VadFlags & 0x1C) == 0x14 )
    {
      if ( (VadFlags & 0x80000) == 0 || (VadFlags & 0x200000) == 0 )
      {
        if ( v22 == ((VadFlags >> 5) & 0x1F) )
        {
          MiUnlockAndDereferenceVad(v15);
          goto LABEL_33;
        }
        goto LABEL_90;
      }
      VadPageSize = MiGetVadPageSize(VadFlags);
      if ( (((VadPageSize << 12) - 1) & v17) != 0 || ((v16 + 1) & ((VadPageSize << 12) - 1)) != 0 )
      {
        goto LABEL_90;
      }
    }
    if ( (VadFlags & 0x880000) == 0x880000 )
    {
      v36 = MiProtectEnclavePages(v56, a1, v15, v13, v16, v9, v22, v44, a6, a3, a4);
      goto LABEL_52;
    }
    v23 = a5;
    if ( (a5 & 0x10000000) != 0 || !v9 )
    {
      goto LABEL_94;
    }
    v24 = VadFlags & 0x1C;
    if ( v24 == 12 )
    {
      v36 = MiProtectAweRegion(v13, v16, v22, &v40);
      if ( (v36 & 0x80000000) == 0 )
      {
        MiUnlockAndDereferenceVad(v15);
        *a4 = v16 - v13 + 1;
        *a3 = v13;
        *a6 = v40;
        return v36;
      }
    }
    else if ( v24 != 4 )
    {
      if ( a5 < 0 && ((VadFlags & 0x80000) != 0 || (*(_DWORD *)(**(_QWORD **)(v15 + 80) + 56LL) & 0x20) != 0) )
      {
        goto LABEL_49;
      }
      if ( (VadFlags & 2) == 0 || v21 )
      {
        goto LABEL_22;
      }
      result = MiCheckSecuredVad(v15, v17, v18, v22, KeGetCurrentThread()->PreviousMode, 0LL);
      v36 = result;
      if ( (int)result >= 0 )
      {
        v23 = a5;
LABEL_22:
        if ( (VadFlags & 0x80000) == 0 )
        {
          if ( (v23 & 0x600) == 0 )
          {
            v59 = (unsigned int)v23 >> 31;
            if ( (VadFlags & 0x1C) == 8 )
            {
              if ( (v23 & 4) != 0 )
              {
                v25 = v23 & v7 | 8;
              }
              else
              {
                v25 = v9;
              }
              if ( (v25 & 0x40) != 0 )
              {
                v25 = v25 & 0xFFFFFF3F | 0x80;
              }
            }
            else
            {
              v25 = v9;
            }
            if ( (v25 | MmCompatibleProtectionMask[(unsigned __int8)VadFlags >> 5] | 0x700) != (MmCompatibleProtectionMask[(unsigned __int8)VadFlags >> 5] | 0x700) )
            {
              goto LABEL_61;
            }
            if ( (*(_DWORD *)(**(_QWORD **)(v15 + 80) + 56LL) & 0xA0) == 0x80 )
            {
LABEL_28:
              result = MiSetProtectionOnSection(v56, v15, v13, v16, v25, v59, &v40, &v42);
              v36 = result;
              if ( (int)result < 0 )
              {
                goto LABEL_51;
              }
              goto LABEL_29;
            }
            if ( !MiVadMapsLargeImage(v15) )
            {
              if ( !(unsigned int)MiIsRangeFullyCommitted(v27, v13, v16) )
              {
                result = 3221225517LL;
                goto LABEL_50;
              }
              goto LABEL_28;
            }
            if ( v25 != 128 && v25 != 8 )
            {
LABEL_61:
              result = 3221225550LL;
              goto LABEL_50;
            }
            MiUnlockAndDereferenceVad(v27);
LABEL_33:
            *a4 = v16 - v13 + 1;
            *a3 = v13;
            *a6 = MmProtectToValue[v39];
            return 0LL;
          }
LABEL_49:
          result = 3221225714LL;
LABEL_50:
          v36 = result;
          goto LABEL_51;
        }
        if ( (v9 & 0x88) != 0 || v23 < 0 )
        {
          goto LABEL_49;
        }
        if ( (VadFlags & 0x1C) != 0x10 )
        {
          v28 = v39;
LABEL_39:
          result = MiProtectPrivateMemory(v15, v13, v16, v28, v9, &v40, &v42);
          v36 = result;
          if ( (int)result < 0 )
          {
            goto LABEL_51;
          }
          if ( v47
            && v47 < v16
            && v47 >> 12 >= (*(unsigned int *)(v15 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 32) << 32))
            && v47 >> 12 <= (*(unsigned int *)(v15 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 33) << 32))
            && (v16 + 1) >> 12 <= (*(unsigned int *)(v15 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 33) << 32)) )
          {
            RtlWriteULong64ToUser(Teb + 2, v16 + 1);
          }
LABEL_29:
          MiUnlockAndDereferenceVad(v15);
          *a4 = v16 - v13 + 1;
          *a3 = v13;
          *a6 = v40;
          return v42 != 0 ? 0x40000017 : 0;
        }
        if ( (v9 & 0xFFFFF9F9) == 0 )
        {
          v9 &= 0xFFFFF9FF;
          if ( (VadFlags & 0x300) == 768 && (VadFlags & 0xE0) != 0 )
          {
            v9 |= 0x400u;
          }
          else if ( (VadFlags & 0x300) == 0x100 )
          {
            v9 |= 0x200u;
          }
          v28 = MiMakeProtectionMask(v9);
          goto LABEL_39;
        }
LABEL_94:
        result = 3221225541LL;
        goto LABEL_50;
      }
      goto LABEL_51;
    }
LABEL_90:
    result = 3221225496LL;
    goto LABEL_50;
  }
  result = MiAllowProtectionChange(v56, a1, v15, v39, v13, v16);
  v36 = result;
  if ( (int)result < 0 )
  {
    goto LABEL_51;
  }
  v30 = 0LL;
  v41 = 0;
  if ( (VadFlags & 0x40) == 0 && v38 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(v56 + 1040) + 1392LL);
    LOBYTE(v30) = v31 != 0;
    if ( (unsigned int)HalSystemVectorDispatchEntry(v31, (unsigned int)(v31 != 0) + 4, v30, v29) )
    {
      LODWORD(v30) = v32;
    }
    v41 = v30;
  }
  if ( !(_DWORD)v30 )
  {
    goto LABEL_59;
  }
  if ( (VadFlags & 2) != 0 )
  {
    result = MiCheckSecuredVad(v15, v45, v46, v39, KeGetCurrentThread()->PreviousMode, 0LL);
    v36 = result;
    if ( (int)result < 0 )
    {
      goto LABEL_51;
    }
    v37 = 1;
    LOBYTE(v30) = v41;
  }
  v54[0] = v13;
  v54[1] = v16;
  result = MiCommitVadMetadataBits(v15, v54, v30);
  v36 = result;
  if ( (int)result >= 0 )
  {
LABEL_59:
    v18 = v46;
    v21 = v37;
    v17 = v45;
    v22 = v39;
    goto LABEL_11;
  }
LABEL_51:
  if ( v15 )
  {
LABEL_52:
    MiUnlockAndDereferenceVad(v15);
    return v36;
  }
  return result;
}
