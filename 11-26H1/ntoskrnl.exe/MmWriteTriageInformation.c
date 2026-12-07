/*
 * XREFs of MmWriteTriageInformation
 * Callers:
 *     IoFillTriageDumpBuffer
 * Callees:
 *     ExVerifySuite
 *     RtlGetNtProductType
 */

__int64 __fastcall MmWriteTriageInformation(__int64 a1)
{
  int v1; // r14d
  int v3; // ebp
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // edi
  __int64 result; // rax
  __int64 v12; // rdx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = MmSpecialPoolTag;
  v3 = VerifierTriageActionTaken;
  v4 = 0;
  v13 = 0;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)&v13);
  if ( v13 != 1 || ExVerifySuite(EmbeddedNT) || ExVerifySuite(EmbeddedRestricted) || ExVerifySuite(SecurityAppliance) )
  {
    v3 |= 0x80000000;
  }
  v5 = qword_140E2C948;
  v6 = qword_140E369D0;
  v7 = qword_140E3DAC0;
  LOBYTE(v4) = (MiFlags & 2) != 0;
  v8 = qword_140E3C3C0;
  v9 = qword_140E3C3C8;
  v10 = MmVerifierData;
  result = qword_140E369D8;
  v12 = qword_140E369E0;
  *(_DWORD *)a1 = 1;
  *(_DWORD *)(a1 + 4) = 80;
  *(_DWORD *)(a1 + 8) = v1;
  *(_DWORD *)(a1 + 12) = v3;
  *(_DWORD *)(a1 + 16) = v10;
  *(_DWORD *)(a1 + 20) = v4;
  *(_QWORD *)(a1 + 24) = result;
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 40) = v12;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = v7;
  *(_QWORD *)(a1 + 64) = v8;
  *(_QWORD *)(a1 + 72) = v9;
  return result;
}
