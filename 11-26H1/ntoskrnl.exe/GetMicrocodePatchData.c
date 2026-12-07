/*
 * XREFs of GetMicrocodePatchData
 * Callers:
 *     PrExtExportRecordData
 * Callees:
 *     AMDMicrocodeGetRecordData
 *     GetCpuManufacturer
 *     IntelMicrocodeChecksumValidate
 *     IntelMicrocodeGetRecordData
 *     memmove
 *     MicrocodeInitLogging
 *     MicrocodePrePatchCheckAndLogging
 */

__int64 __fastcall GetMicrocodePatchData(__int64 a1, unsigned __int64 a2, __int64 a3, void **a4)
{
  size_t v4; // rsi
  __int64 result; // rax
  int v14; // ebx
  int v15; // r9d
  int v16; // r11d
  int v17; // r11d
  int v18; // ebx
  int v19; // ebx
  unsigned __int64 v20; // rbx
  __int64 v21; // r10
  unsigned __int64 v22; // rax
  unsigned int v23; // edx
  const void *v24; // r10
  size_t Size[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0LL;
  Size[0] = 0LL;
  v26 = 0LL;
  _RAX = 1LL;
  __asm { cpuid }
  if ( a1 )
  {
    if ( a2 < 0x10 )
    {
      return 3221225485LL;
    }
    if ( a3 != *(_QWORD *)(a1 + 8) )
    {
      return 3221225507LL;
    }
    v14 = *(_DWORD *)a1;
    if ( GetCpuManufacturer(2) && v14 != 1 && v14 != 13 )
    {
      return 3221225485LL;
    }
    if ( GetCpuManufacturer(1) && v14 != v16 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    v14 = GetCpuManufacturer(1) ? 2 : 0;
    if ( GetCpuManufacturer(2) )
    {
      v14 = 1;
    }
  }
  MicrocodeInitLogging(v15, v14);
  v18 = v14 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( !v19 )
    {
      if ( !GetCpuManufacturer(1) )
      {
        goto LABEL_17;
      }
      v20 = __readmsr(0x8Bu) >> 32;
      if ( a1 )
      {
        if ( (int)IntelMicrocodeGetRecordData(a1, a2, Size, &v26) < 0 )
        {
LABEL_26:
          dword_140EFC844 = 9;
          return 3221225659LL;
        }
        v4 = Size[0];
        result = IntelMicrocodeChecksumValidate(v26, Size[0]);
        if ( (int)result < 0 )
        {
          dword_140EFC844 = 8;
          return result;
        }
        goto LABEL_28;
      }
LABEL_29:
      v23 = 0;
      goto LABEL_30;
    }
    if ( v19 != 11 )
    {
LABEL_17:
      dword_140EFC844 = 8;
      return 3221225659LL;
    }
  }
  if ( !GetCpuManufacturer(v17) )
  {
    goto LABEL_17;
  }
  v22 = __readmsr(0x8Bu);
  LODWORD(v20) = v22;
  if ( !a1 )
  {
    goto LABEL_29;
  }
  if ( (int)AMDMicrocodeGetRecordData((_DWORD *)a1, a2, Size, &v26) < 0 )
  {
    goto LABEL_26;
  }
  v21 = v26;
  v4 = Size[0];
LABEL_28:
  v23 = *(_DWORD *)(v21 + 4);
LABEL_30:
  if ( (int)MicrocodePrePatchCheckAndLogging(v20, v23) < 0 )
  {
    return 3221225659LL;
  }
  if ( a1 )
  {
    memmove(*a4, v24, v4);
  }
  return 0LL;
}
