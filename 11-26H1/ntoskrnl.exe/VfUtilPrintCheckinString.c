/*
 * XREFs of VfUtilPrintCheckinString
 * Callers:
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversUnloadCallback
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     RtlUpcaseUnicodeChar
 *     VfUtilDbgPrint
 */

__int64 __fastcall VfUtilPrintCheckinString(unsigned __int16 *a1, char a2)
{
  __int64 v4; // r13
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int64 i; // r11
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  int v14; // eax
  __int64 result; // rax
  bool v16; // zf
  char *v17; // rcx
  char *v18; // rcx
  __int64 v19; // rbx
  __int128 v20; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v21[4]; // [rsp+40h] [rbp-59h]
  _WORD v22[40]; // [rsp+50h] [rbp-49h] BYREF

  v21[1] = MmVerifierData;
  v21[0] = NtBuildNumber;
  v4 = *((_QWORD *)a1 + 1);
  v5 = *a1 >> 1;
  v6 = v5;
  v21[2] = 0;
  v20 = 0LL;
  v21[3] = 123456789 * NtBuildNumber * (MmVerifierData + 1);
  if ( v5 < 0x10 )
  {
    v6 = 16;
  }
  v7 = 0;
  do
  {
    *((_BYTE *)v21 + (v7 & 0xF)) ^= RtlUpcaseUnicodeChar(*(_WORD *)(v4 + 2LL * (v7 % v5)));
    ++v7;
  }
  while ( v7 < v6 );
  v8 = 0LL;
  while ( 1 )
  {
    LODWORD(v9) = 0;
    v10 = 1;
    for ( i = 0LL; i != 16; ++i )
    {
      v12 = *((unsigned __int8 *)v21 + i) | ((_DWORD)v9 << 8);
      v13 = v12 / 0x3E;
      *((_BYTE *)v21 + i) = v12 / 0x3E;
      v9 = v12 % 0x3E;
      v14 = 0;
      if ( !(_BYTE)v13 )
      {
        v14 = v10;
      }
      v10 = v14;
    }
    result = (unsigned __int16)Printable[v9];
    v22[v8] = result;
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= 0x21 )
    {
      break;
    }
    if ( v10 )
    {
      if ( (unsigned __int64)(2 * v8) >= 0x42 )
      {
        _report_rangecheckfailure();
      }
      v16 = (VfRuleClasses & 0x100000) == 0;
      v22[v8] = 0;
      *((_QWORD *)&v20 + 1) = v22;
      WORD1(v20) = 2 * v8;
      LOWORD(v20) = 2 * v8;
      if ( v16 )
      {
        v17 = "Driver Verifier: Applied for %wZ, flags 0x%x, build %ld, key %wZ\n";
        if ( a2 )
        {
          v17 = "Driver Verifier: Removed for %wZ, flags 0x%x, build %ld, key %wZ\n";
        }
        return VfUtilDbgPrint(v17, a1, (unsigned int)MmVerifierData, NtBuildNumber & 0xFFFFFFF, &v20);
      }
      else
      {
        v18 = "Driver Verifier: Applied for %wZ";
        if ( a2 )
        {
          v18 = "Driver Verifier: Removed for %wZ";
        }
        VfUtilDbgPrint(v18, a1);
        v19 = 0LL;
        do
        {
          VfUtilDbgPrint(", %d:0x%x", v19, *((_DWORD *)&VfRuleClasses + v19));
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < 2 );
        return VfUtilDbgPrint(", build %ld, key %wZ\n", NtBuildNumber & 0xFFFFFFF, &v20);
      }
    }
  }
  return result;
}
