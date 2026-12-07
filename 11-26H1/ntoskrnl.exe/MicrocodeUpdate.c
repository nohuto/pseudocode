/*
 * XREFs of MicrocodeUpdate
 * Callers:
 *     PrExtApplyPatch
 * Callees:
 *     AMDMicrocodeGetRecordData
 *     GetCpuManufacturer
 *     HviIsHypervisorVendorMicrosoft
 *     IntelMicrocodeChecksumValidate
 *     IntelMicrocodeGetRecordData
 *     MicrocodeInitLogging
 *     MicrocodePrePatchCheckAndLogging
 */

__int64 __fastcall MicrocodeUpdate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // r14
  int v12; // edi
  __int64 result; // rax
  int v14; // esi
  int v15; // esi
  unsigned __int64 v16; // rax
  unsigned int v17; // rbx^4
  unsigned int v18; // r8d
  int v19; // r8d
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned int v27; // ebx
  unsigned int v28; // r8d
  unsigned int v29[8]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)v29 = 0LL;
  v4 = 0LL;
  v30 = 0LL;
  _RAX = 1LL;
  __asm { cpuid }
  v12 = _RAX;
  if ( HviIsHypervisorVendorMicrosoft() )
  {
    return 3224698886LL;
  }
  MicrocodeInitLogging(v12, a3);
  v14 = a3 - 1;
  if ( !v14 )
  {
LABEL_6:
    if ( !GetCpuManufacturer(2) )
    {
      goto LABEL_7;
    }
    v26 = __readmsr(0x8Bu);
    v27 = v26;
    if ( a1 )
    {
      if ( (int)AMDMicrocodeGetRecordData(a1, a2, v29, &v30) < 0 )
      {
        goto LABEL_20;
      }
      v4 = v30;
      v28 = *(_DWORD *)(v30 + 4);
    }
    else
    {
      v28 = 0;
    }
    if ( (int)MicrocodePrePatchCheckAndLogging(v27, v28) < 0 )
    {
      return 3221225659LL;
    }
    __writemsr(0xC0010020, v4);
    v25 = __readmsr(0x8Bu);
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 != 11 )
    {
LABEL_7:
      dword_140EFC844 = 8;
      return 3221225659LL;
    }
    goto LABEL_6;
  }
  if ( !GetCpuManufacturer(1) )
  {
    goto LABEL_7;
  }
  v16 = __readmsr(0x8Bu);
  v17 = HIDWORD(v16);
  if ( a1 )
  {
    if ( (int)IntelMicrocodeGetRecordData((__int64)a1, a2, v29, &v30) < 0 )
    {
LABEL_20:
      dword_140EFC844 = 9;
      return 3221225659LL;
    }
    v4 = v30;
    result = IntelMicrocodeChecksumValidate(v30, v29[0]);
    if ( (int)result < 0 )
    {
      dword_140EFC844 = 8;
      return result;
    }
    v18 = *(_DWORD *)(v4 + 4);
  }
  else
  {
    v18 = 0;
  }
  if ( (int)MicrocodePrePatchCheckAndLogging(v17, v18) < 0 )
  {
    return 3221225659LL;
  }
  __writemsr(0x79u, v4 + 48);
  __writemsr(0x8Bu, 0LL);
  _RAX = 1LL;
  __asm { cpuid }
  v25 = __readmsr(0x8Bu) >> 32;
LABEL_25:
  DWORD2(xmmword_140EFC830) = v25;
  if ( v19 == (_DWORD)v25 )
  {
    dword_140EFC844 = 0;
    return 0LL;
  }
  else
  {
    dword_140EFC844 = 3;
    return 3221225534LL;
  }
}
