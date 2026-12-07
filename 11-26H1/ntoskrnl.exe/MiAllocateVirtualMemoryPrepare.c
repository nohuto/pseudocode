/*
 * XREFs of MiAllocateVirtualMemoryPrepare
 * Callers:
 *     MmAllocateUserStack
 *     MmAllocateVirtualMemory
 *     NtAllocateVirtualMemory
 * Callees:
 *     MiGetUserReservationHighestAddress
 *     MiHugePagesSupported
 *     MiValidateAllocationType
 *     MiValidateZeroBits
 *     MmIsUserAddress
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 MiAllocateVirtualMemoryPrepare(ULONG_PTR a1, unsigned __int64 a2, ...)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v4; // rsi
  _QWORD *p_Lock; // rax
  unsigned int v6; // r8d
  int v7; // ebp
  int v8; // ebx
  int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // r14
  int v12; // r9d
  __int64 v13; // r12
  int v14; // r11d
  int v15; // ecx
  int v16; // r13d
  unsigned __int64 v17; // rdi
  int v18; // r8d
  int v19; // edx
  int v20; // r11d
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rsi
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  int v29; // ecx
  PVOID v30; // rcx
  __int64 v31; // rax
  bool v32; // zf
  bool v33; // zf
  int v34; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+48h] [rbp-60h] BYREF
  _QWORD *v36; // [rsp+50h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp+8h]
  __int64 v39; // [rsp+C0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+18h]
  __int64 v41; // [rsp+C8h] [rbp+20h]
  __int64 v42; // [rsp+D0h] [rbp+28h]
  __int64 v43; // [rsp+D8h] [rbp+30h]
  __int64 v44; // [rsp+E0h] [rbp+38h]
  __int64 v45; // [rsp+E8h] [rbp+40h]
  __int64 v46; // [rsp+F0h] [rbp+48h]
  __int64 v47; // [rsp+F8h] [rbp+50h]
  __int64 v48; // [rsp+100h] [rbp+58h]
  __int64 v49; // [rsp+108h] [rbp+60h]
  _QWORD *v50; // [rsp+110h] [rbp+68h]
  va_list va1; // [rsp+118h] [rbp+70h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v39 = va_arg(va1, _QWORD);
  v41 = va_arg(va1, _QWORD);
  v42 = va_arg(va1, _QWORD);
  v43 = va_arg(va1, _QWORD);
  v44 = va_arg(va1, _QWORD);
  v45 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD);
  v47 = va_arg(va1, _QWORD);
  v48 = va_arg(va1, _QWORD);
  v49 = va_arg(va1, _QWORD);
  v50 = va_arg(va1, _QWORD *);
  v2 = v49;
  v3 = v41;
  Object = 0LL;
  v4 = v39;
  p_Lock = &KeGetCurrentThread()->ApcState.Process->Header.Lock;
  v36 = p_Lock;
  *(_QWORD *)(v49 + 96) = p_Lock;
  if ( a1 != -1LL )
  {
    v8 = ObpReferenceObjectByHandleWithTag(a1, 8u, (__int64)PsProcessType, v45, 'mVmM', &Object, 0LL, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_33;
    }
    p_Lock = Object;
    v36 = Object;
  }
  v6 = v43;
  *(_QWORD *)(v2 + 88) = p_Lock;
  *(_QWORD *)(v2 + 32) = v3;
  if ( (v6 & 0x7F800) != 0 )
  {
    v8 = -1073741755;
    goto LABEL_33;
  }
  v7 = v42;
  v8 = MiValidateAllocationType(v42, v46, v6);
  if ( v8 >= 0 )
  {
    v11 = v44;
    v12 = 0x2000;
    v13 = *(_QWORD *)(v44 + 56);
    if ( (v7 & 0x1000) != 0 && !v10 )
    {
      v7 |= 0x2000u;
    }
    if ( (v13 & 0xFFFFFFFFFFFFFF25uLL) != 0 )
    {
      goto LABEL_32;
    }
    v14 = 541065216;
    if ( *(_QWORD *)(v44 + 24) )
    {
      if ( (v7 & 0x20400000) != 0x20000000 && ((v7 & 0x20400000) != 0x20400000 || (v13 & 2) == 0) )
      {
        goto LABEL_32;
      }
    }
    if ( (v9 & 0xF0) != 0 )
    {
      *(_DWORD *)(v2 + 56) |= 8u;
    }
    v37 = 0;
    v15 = 0;
    if ( (v9 & 0x40000000) != 0 )
    {
      if ( (v9 & 0xF0) == 0 )
      {
        goto LABEL_32;
      }
      v9 &= ~0x40000000u;
      v15 = 2;
      LODWORD(v43) = v9;
      v37 = 2;
    }
    if ( (v13 & 0x40) != 0 )
    {
      if ( (v9 & 0xF0) == 0 )
      {
        goto LABEL_32;
      }
      v37 = v15 | 8;
    }
    v16 = v7 & 0x20400000;
    v17 = 0x200000LL;
    v18 = 0x400000;
    if ( (v7 & 0x20400000) != 0x20000000 )
    {
      v17 = 0x10000LL;
    }
    v19 = v13 & 0x1A;
    LODWORD(v49) = v19;
    if ( (v13 & 0x1A) != 0 )
    {
      if ( ((unsigned __int8)v13 & (unsigned __int8)(v19 - 1) & 0x1A) != 0 )
      {
        goto LABEL_32;
      }
      if ( (v13 & 2) != 0 )
      {
        v33 = v16 == 541065216;
      }
      else
      {
        if ( (v13 & 0x10) != 0 )
        {
          if ( !(unsigned int)MiHugePagesSupported() )
          {
            goto LABEL_152;
          }
          v17 = 0x40000000LL;
        }
        else if ( (v13 & 8) != 0 )
        {
          v17 = 0x200000LL;
        }
        v33 = v16 == 0x20000000;
      }
      if ( !v33 && v16 != v18 )
      {
        goto LABEL_32;
      }
    }
    if ( (v13 & 0x80u) == 0LL )
    {
      if ( v16 == v18 && (v13 & 0xFFFFFFFFFFFFFFE5uLL) != 0 )
      {
        goto LABEL_32;
      }
      goto LABEL_16;
    }
    if ( (v7 & 0x42000) != v12 )
    {
      goto LABEL_32;
    }
    if ( !v19 && v16 != v14 && v16 != 0x20000000 && v16 != v18 && (v7 & 0x800000) == 0 )
    {
LABEL_16:
      v20 = v12 & v7;
      v34 = v12 & v7;
      if ( ((v12 & v7) == 0 || v10) && (*(_QWORD *)v11 || *(_QWORD *)(v11 + 8) || *(_QWORD *)(v11 + 16)) )
      {
        goto LABEL_32;
      }
      if ( v4 )
      {
        v8 = MiValidateZeroBits((ULONGLONG *)va);
        if ( v8 < 0 )
        {
          goto LABEL_33;
        }
        v20 = v34;
        v21 = a2;
        if ( v34 && !a2 )
        {
          *(_QWORD *)(v11 + 8) = MiGetUserReservationHighestAddress((__int64)v36, v39);
        }
        v19 = v49;
      }
      else
      {
        v21 = a2;
      }
      if ( (v7 & 0x40000) != 0 )
      {
        *(_DWORD *)(v2 + 60) |= 0x8000000u;
        if ( (v7 & 0x4000) == 0 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        if ( (v7 & 0x4000) == 0 )
        {
LABEL_24:
          if ( !v20 )
          {
LABEL_25:
            v17 = 4096LL;
            goto LABEL_26;
          }
          if ( (v7 & 0x40000000) != 0 )
          {
            if ( ((v16 - 0x20000000) & 0xFFBFFFFF) == 0 )
            {
              goto LABEL_32;
            }
            goto LABEL_25;
          }
LABEL_26:
          v22 = *(_QWORD *)(v11 + 16);
          if ( v22 )
          {
            if ( v22 < v17 || ((v22 - 1) & v22) != 0 || v22 >= 0x7FFFFFFF0000LL || (v7 & 0x40000000) != 0 && v22 != 4096 )
            {
              goto LABEL_32;
            }
          }
          else
          {
            *(_QWORD *)(v11 + 16) = v17;
          }
          if ( !v41 )
          {
            goto LABEL_32;
          }
          if ( v20 )
          {
            if ( v16 != 541065216 )
            {
              if ( v16 != 0x20000000 )
              {
                goto LABEL_30;
              }
              if ( (v7 & 0x1000) == 0 && !v19 )
              {
                goto LABEL_32;
              }
            }
            if ( ((v17 - 1) & v41) != 0 )
            {
              goto LABEL_32;
            }
          }
LABEL_30:
          v23 = v21 + v41;
          if ( v21 + v41 <= v21 || v23 > 0x7FFFFFFF0000LL )
          {
            goto LABEL_32;
          }
          v25 = v21;
          if ( !v20 )
          {
            if ( v7 == 0x80000 || v7 == 0x1000000 )
            {
              v21 = -(__int64)v17 & (v17 + v21 - 1);
              v23 &= -(__int64)v17;
              if ( v21 >= v23 )
              {
                v8 = -1073741800;
                goto LABEL_33;
              }
            }
            else
            {
              v21 &= -(__int64)v17;
              v23 = -(__int64)v17 & (v17 + v23 - 1);
            }
LABEL_44:
            if ( (v13 & 0x100) != 0
              && ((v7 & 0x800000) != 0 || v16 == 0x400000 || (v46 & 0x40000000) != 0 || (v43 & 0x600) != 0) )
            {
              goto LABEL_32;
            }
            if ( v25 )
            {
              *(_QWORD *)v11 = v21;
            }
            v26 = *(_QWORD *)v11;
            if ( ((*(_QWORD *)(v11 + 16) - 1LL) & *(_QWORD *)v11) != 0 )
            {
              goto LABEL_32;
            }
            v27 = *(_QWORD *)(v11 + 8);
            v28 = v23 - v21;
            if ( v27 )
            {
              if ( MmIsUserAddress(*(const void **)(v11 + 8)) && ((*(_DWORD *)(v11 + 8) + 1) & 0xFFF) == 0 )
              {
                goto LABEL_52;
              }
            }
            else
            {
              if ( v20 && !v25 && (v7 & 0x4000) == 0 )
              {
                v27 = 0x7FFFFFFEFFFFLL;
                v29 = v49;
                if ( (unsigned __int64)(v36[109] - 1LL) < 0x7FFFFFFEFFFFLL )
                {
                  v27 = v36[109] - 1LL;
                }
                *(_QWORD *)(v11 + 8) = v27;
                if ( v29 && (v13 & 2) == 0 )
                {
                  if ( (v13 & 8) != 0 )
                  {
                    v31 = -2097152LL;
                    goto LABEL_153;
                  }
                  if ( (v13 & 0x10) != 0 )
                  {
                    v31 = -1073741824LL;
LABEL_153:
                    v27 = (v31 & v27) - 1;
                    *(_QWORD *)(v11 + 8) = v27;
                  }
                }
LABEL_53:
                if ( v26 < v27
                  && v27 - v26 + 1 >= v28
                  && (v7 & 0x7F) == 0
                  && *(_DWORD *)(v11 + 32) <= (unsigned int)(unsigned __int16)KeNumberNodes
                  && (!*(_BYTE *)(v11 + 49) || v29 || v16 == 0x20000000) )
                {
                  v30 = Object;
                  *(_QWORD *)v2 = v26;
                  *(_QWORD *)(v2 + 8) = *(_QWORD *)(v11 + 8);
                  *(_QWORD *)(v2 + 16) = *(_QWORD *)(v11 + 16);
                  *(_DWORD *)(v2 + 44) = v43;
                  *(_QWORD *)(v2 + 24) = v28;
                  *(_DWORD *)(v2 + 40) = v7 & 0xFFFBBFFF;
                  *(_DWORD *)(v2 + 48) = *(_DWORD *)(v11 + 32);
                  *(_BYTE *)(v2 + 52) = *(_BYTE *)(v11 + 49);
                  *(_BYTE *)(v2 + 53) = v45;
                  *(_DWORD *)(v2 + 60) |= v46;
                  *(_DWORD *)(v2 + 64) = v47;
                  *(_QWORD *)(v2 + 72) = v48;
                  *(_QWORD *)(v2 + 104) = *(_QWORD *)(v11 + 40);
                  *(_QWORD *)(v2 + 112) = *(_QWORD *)(v11 + 56);
                  *(_DWORD *)(v2 + 120) = v37;
                  *v50 = v30;
                  return 0LL;
                }
                goto LABEL_32;
              }
              if ( v26 + v28 >= v26 )
              {
                v27 = v26 + v28 - 1;
                *(_QWORD *)(v11 + 8) = v27;
                if ( MmIsUserAddress((const void *)v27) )
                {
LABEL_52:
                  v29 = v49;
                  goto LABEL_53;
                }
              }
            }
LABEL_32:
            v8 = -1073741811;
            goto LABEL_33;
          }
          if ( (v7 & 0x40000000) != 0 )
          {
            v32 = (((unsigned __int16)v41 | (unsigned __int16)v21) & 0xFFF) == 0;
          }
          else
          {
            if ( (v7 & 0x4000) == 0 )
            {
              v21 &= -(__int64)v17;
              if ( ((v16 - 0x20000000) & 0xFFBFFFFF) != 0 )
              {
                v23 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              else
              {
                v23 = v21 + v41;
              }
              goto LABEL_44;
            }
            v32 = ((v41 | v21) & (v17 - 1)) == 0;
          }
          if ( !v32 )
          {
            goto LABEL_32;
          }
          goto LABEL_44;
        }
        if ( *(_QWORD *)v11 || *(_QWORD *)(v11 + 8) || *(_QWORD *)(v11 + 16) )
        {
          goto LABEL_32;
        }
        *(_DWORD *)(v2 + 60) |= 0x4000000u;
      }
      if ( !v19 && v16 != 0x20000000 )
      {
        goto LABEL_25;
      }
      goto LABEL_26;
    }
LABEL_152:
    v8 = -1073741637;
  }
LABEL_33:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
  }
  return (unsigned int)v8;
}
