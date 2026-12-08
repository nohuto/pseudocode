/*
 * XREFs of NvmeSetProtocolInfoFeatureData
 * Callers:
 *     NvmeProcessSetProtocolSpecificProperty
 * Callees:
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeProtocolSpecificRequestGetData
 *     NvmeProtocolSpecificRequestShiftBuffer
 */

__int64 __fastcall NvmeSetProtocolInfoFeatureData(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax
  unsigned int LowPart; // ebx
  int HighPart; // edi
  int v7; // esi
  unsigned int v8; // r14d
  int v9; // r15d
  unsigned int v10; // r12d
  __int64 v11; // r9
  char v12; // r11
  unsigned int v13; // ecx
  int v14; // edx
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  bool v18; // cf
  int v19; // eax
  __int64 v20; // r8
  _IRP *v21; // rdx
  __int64 v22; // r13
  int v23; // ebx
  int v24; // r8d
  int DmaBuffer; // eax
  __int64 v26; // rcx
  int v27; // r10d
  __int64 v28; // rcx
  void *v29; // rax
  _IRP *v30; // rdx
  char v31[3]; // [rsp+31h] [rbp-37h] BYREF
  int v32; // [rsp+34h] [rbp-34h]
  size_t Size; // [rsp+38h] [rbp-30h]
  PHYSICAL_ADDRESS *ExtendedCommand; // [rsp+40h] [rbp-28h] BYREF
  void *v35[2]; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 1;
  *(_QWORD *)(a3 + 56) = 0LL;
  ExtendedCommand = 0LL;
  v32 = 0;
  v31[0] = 0;
  *(_OWORD *)v35 = 0LL;
  result = NvmeProtocolSpecificRequestGetData((PIRP)a3, 0, &ExtendedCommand, v31);
  if ( (int)result < 0 )
  {
    return result;
  }
  LowPart = ExtendedCommand[1].LowPart;
  HighPart = ExtendedCommand[1].HighPart;
  v7 = ExtendedCommand[3].HighPart;
  v8 = ExtendedCommand[4].LowPart;
  v9 = ExtendedCommand[4].HighPart;
  v10 = ExtendedCommand[5].LowPart;
  if ( (LowPart & 0x7FFFFF00) != 0 )
  {
    return 3221225485LL;
  }
  if ( !v31[0] )
  {
    if ( (unsigned __int8)LowPart <= 0x80u )
    {
      if ( (unsigned __int8)LowPart != 16 )
      {
        return 3221225485LL;
      }
      goto LABEL_10;
    }
    if ( (unsigned __int8)LowPart > 0xC2u )
    {
      if ( (unsigned __int8)LowPart == 195 || (unsigned __int8)LowPart == 196 || (unsigned __int8)LowPart == 197 )
      {
        goto LABEL_33;
      }
      v17 = (unsigned __int8)LowPart - 198;
      v16 = (unsigned __int8)LowPart == 198;
    }
    else
    {
      if ( (unsigned __int8)LowPart == 194 )
      {
        goto LABEL_33;
      }
      if ( (unsigned __int8)LowPart == 129 || (unsigned __int8)LowPart == 130 || (unsigned __int8)LowPart == 131 )
      {
LABEL_10:
        v11 = a1;
LABEL_11:
        v12 = 0;
        goto LABEL_12;
      }
      v17 = (unsigned __int8)LowPart - 192;
      v16 = (unsigned __int8)LowPart == 192;
    }
    if ( !v16 && v17 != 1 )
    {
      return 3221225485LL;
    }
LABEL_33:
    v11 = a1;
    if ( (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_11;
  }
  if ( (unsigned __int8)LowPart < 0xC0u )
  {
    return 3221225485LL;
  }
  v11 = a1;
  v12 = 1;
LABEL_12:
  v13 = 16;
  LODWORD(Size) = 16;
  if ( (unsigned __int8)LowPart == 16 )
  {
    v32 = -1;
  }
  else
  {
    if ( (unsigned __int8)LowPart == 129 )
    {
      v32 = -1;
      goto LABEL_44;
    }
    if ( (unsigned int)(unsigned __int8)LowPart - 130 >= 2 )
    {
      if ( v12 )
      {
        v13 = ExtendedCommand[2].HighPart;
        LODWORD(Size) = v13;
        goto LABEL_17;
      }
      v13 = 4096;
      v32 = 0;
      LODWORD(Size) = 4096;
      goto LABEL_45;
    }
    v32 = 0;
  }
  v13 = 0;
  LODWORD(Size) = 0;
LABEL_44:
  if ( v12 )
  {
    goto LABEL_17;
  }
LABEL_45:
  if ( (*(_DWORD *)(v11 + 136) & 0x100000) == 0 )
  {
    goto LABEL_17;
  }
  if ( (unsigned __int8)LowPart == 192 )
  {
    v13 = 4096;
    v18 = *(_BYTE *)(v11 + 945) != 0;
    LODWORD(Size) = 4096;
    v32 = -v18;
    goto LABEL_18;
  }
  if ( (unsigned __int8)LowPart != 193
    && (unsigned __int8)LowPart != 194
    && (unsigned __int8)LowPart != 195
    && (unsigned __int8)LowPart != 196 )
  {
    if ( (unsigned __int8)LowPart == 197 )
    {
      v13 = 4096;
      v32 = 0;
      LODWORD(Size) = 4096;
      goto LABEL_18;
    }
    if ( (unsigned int)(unsigned __int8)LowPart - 198 > 1 )
    {
LABEL_17:
      if ( !v13 )
      {
LABEL_19:
        v14 = v32;
        goto LABEL_20;
      }
LABEL_18:
      if ( ExtendedCommand[2].LowPart < 0x40 )
      {
        return 3221225485LL;
      }
      goto LABEL_19;
    }
  }
  v13 = 0;
  v14 = 0;
  LODWORD(Size) = 0;
  v32 = 0;
LABEL_20:
  if ( ExtendedCommand[2].HighPart < v13 )
  {
    return 3221225485LL;
  }
  if ( v12 )
  {
    v15 = ExtendedCommand[5].HighPart;
    v32 = v15;
    if ( !a2 )
    {
      if ( (unsigned int)(v15 - 1) > 0xFFFFFFFD )
      {
        goto LABEL_64;
      }
      return 3221225485LL;
    }
    if ( v15 )
    {
      return 3221225485LL;
    }
    v19 = *(_DWORD *)(a2 + 56);
LABEL_63:
    v32 = v19;
    goto LABEL_64;
  }
  if ( (*(_DWORD *)(v11 + 136) & 0x100000) == 0 && v14 != -1 )
  {
    if ( !a2 )
    {
      v32 = -1;
      goto LABEL_64;
    }
    v19 = *(_DWORD *)(a2 + 56);
    goto LABEL_63;
  }
LABEL_64:
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)v11);
  v21 = (_IRP *)ExtendedCommand;
  if ( ExtendedCommand )
  {
    v24 = Size;
    if ( (_DWORD)Size )
    {
      DmaBuffer = NvmeAllocateDmaBuffer(a1, Size, (unsigned int)Size, v35, &v35[1], 0);
      if ( DmaBuffer < 0 )
      {
        v23 = DmaBuffer;
        goto LABEL_80;
      }
      memset_0(v35[0], 0, (unsigned int)Size);
      v21 = (_IRP *)ExtendedCommand;
      v24 = Size;
    }
    *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) = (v24 != 0 ? 2 : 0) | *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) & 0xFFFFFFFD;
    *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) &= ~0x40u;
    if ( (unsigned __int8)LowPart >= 0xC0u )
    {
      *(_DWORD *)(*(_QWORD *)&v21->Type + 4256LL) |= 0x100u;
    }
    *(_WORD *)(*(_QWORD *)&v21->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&v21->Type + 4184LL) = a3;
    *(_QWORD *)(*(_QWORD *)&v21->Type + 4192LL) = NvmeSetProtocolInfoCompletion;
    *(_QWORD *)(*(_QWORD *)&v21->Type + 4200LL) = v21;
    v26 = *(_QWORD *)&v21->Type;
    if ( a2 )
    {
      *(_QWORD *)(v26 + 4216) = a2;
    }
    else
    {
      *(_QWORD *)(v26 + 4224) = *(_QWORD *)(a1 + 128);
    }
    v27 = v32;
    *(void **)(*(_QWORD *)&v21->Type + 4160LL) = v35[0];
    *(void **)(*(_QWORD *)&v21->Type + 4168LL) = v35[1];
    *(_DWORD *)(*(_QWORD *)&v21->Type + 4248LL) = v24;
    v28 = *(_QWORD *)&v21->Type;
    v29 = v35[1];
    *(_BYTE *)(v28 + 4096) = 9;
    *(_DWORD *)(v28 + 4100) = v27;
    *(_QWORD *)(v28 + 4120) = v29;
    *(_DWORD *)(v28 + 4136) = LowPart;
    *(_DWORD *)(v28 + 4140) = HighPart;
    *(_DWORD *)(v28 + 4144) = v7;
    *(_DWORD *)(v28 + 4148) = v8;
    *(_DWORD *)(v28 + 4152) = v9;
    *(_DWORD *)(v28 + 4156) = v10;
    if ( !v31[0] )
    {
LABEL_77:
      v23 = NvmeControllerProcessCommand((_QWORD *)a1, v21);
      if ( v23 >= 0 )
      {
        *a4 = 0;
        return 259LL;
      }
      goto LABEL_80;
    }
    v23 = NvmeProtocolSpecificRequestShiftBuffer(a3);
    if ( v23 >= 0 )
    {
      v21 = (_IRP *)ExtendedCommand;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x400u;
      goto LABEL_77;
    }
LABEL_80:
    v30 = (_IRP *)ExtendedCommand;
    v22 = a1;
    _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
    NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, v30);
    goto LABEL_81;
  }
  v22 = a1;
  v23 = -1073741670;
LABEL_81:
  if ( v35[0] )
  {
    NvmeFreeDmaBuffer(v22, Size, v20, (__int64)v35[0], (__int64)v35[1]);
  }
  return (unsigned int)v23;
}
