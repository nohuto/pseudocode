/*
 * XREFs of RtlpIcEmulateMul
 * Callers:
 *     RtlpIcEmulateGroup3Instruction
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateMul(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 *RegisterAddressByIndex; // rax
  __int64 v7; // rax
  char v8; // r9
  char v9; // cl
  unsigned __int128 v10; // rcx
  bool v11; // zf
  bool v12; // dl
  bool v13; // cf
  char v14; // r9

  RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(a1, a2, 0, 0, 0, 1);
  v7 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
  v9 = *(_BYTE *)(a1 + 1);
  switch ( v9 )
  {
    case 8:
      *(_QWORD *)&v10 = (unsigned __int8)a3 * (unsigned __int64)(unsigned __int8)v7;
      *((_QWORD *)&v10 + 1) = (unsigned __int64)v10 >> 8;
      v13 = (unsigned __int64)v10 < 0x100;
      goto LABEL_9;
    case 16:
      *(_QWORD *)&v10 = (unsigned __int16)v7 * (unsigned __int64)(unsigned __int16)a3;
      *((_QWORD *)&v10 + 1) = (unsigned __int64)v10 >> 16;
      v13 = (unsigned __int64)v10 < 0x10000;
LABEL_9:
      v12 = !v13;
      goto LABEL_10;
    case 32:
      *(_QWORD *)&v10 = (unsigned int)a3 * (unsigned __int64)(unsigned int)v7;
      *((_QWORD *)&v10 + 1) = DWORD1(v10);
      v11 = DWORD1(v10) == 0;
      break;
    default:
      v10 = a3 * (unsigned __int128)(unsigned __int64)v7;
      v11 = *((_QWORD *)&v10 + 1) == 0LL;
      break;
  }
  v12 = !v11;
LABEL_10:
  if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
    if ( v12 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 0x801u;
    }
  }
  if ( *(_BYTE *)(a1 + 1) == 8 )
  {
    *(_BYTE *)(a1 + 1) = 16;
    RtlpIcWriteRegisterValue(a1, a2, 0, v8, v8, v10);
    *(_BYTE *)(a1 + 1) = 8;
  }
  else
  {
    RtlpIcWriteRegisterValue(a1, a2, 0, v8, v8, v10);
    RtlpIcWriteRegisterValue(a1, a2, 2u, v14, v14, *((__int64 *)&v10 + 1));
  }
  return 0LL;
}
