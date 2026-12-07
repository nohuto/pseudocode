/*
 * XREFs of RtlCreateFunctionOverrideFixupInfo
 * Callers:
 *     MiParseImageLoadConfig
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     ??$copy@$$CBE$0?0E$0?0@gsl@@YAXV?$span@$$CBE$0?0@0@V?$span@E$0?0@0@@Z
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     ?RtlpFindFunctionOverrideDvrtRecord@@YAJV?$span@$$CBE$0?0@gsl@@PEAV12@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall RtlCreateFunctionOverrideFixupInfo(
        gsl::details *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        const signed __int64 *a6,
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION **a7,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a8)
{
  gsl::details *v9; // r10
  gsl::details *v10; // rdi
  int FunctionOverrideDvrtRecord; // eax
  unsigned int v12; // ebx
  SIZE_T v13; // rbx
  gsl::details *Pool2; // rax
  gsl::details *v16[2]; // [rsp+30h] [rbp-58h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-48h] BYREF
  SIZE_T v18; // [rsp+50h] [rbp-38h] BYREF
  gsl::details *v19; // [rsp+58h] [rbp-30h]

  v9 = a1;
  NumberOfBytes[0] = 0LL;
  NumberOfBytes[1] = 0LL;
  if ( !a1 && a2
    || (*a7 = 0LL, a2 < a3)
    || (a1 = (gsl::details *)a3, a2 - (unsigned __int64)a3 < (unsigned __int64)*(unsigned int *)(a4 + 4) + 8) )
  {
LABEL_4:
    gsl::details::terminate(a1);
    __debugbreak();
  }
  v10 = 0LL;
  v16[0] = (gsl::details *)(*(unsigned int *)(a4 + 4) + 8LL);
  v16[1] = (gsl::details *)((char *)v9 + a3);
  FunctionOverrideDvrtRecord = RtlpFindFunctionOverrideDvrtRecord(v16, NumberOfBytes);
  v12 = FunctionOverrideDvrtRecord;
  if ( FunctionOverrideDvrtRecord == -1073741275 || FunctionOverrideDvrtRecord == -1073741637 )
  {
    v12 = 0;
  }
  else if ( FunctionOverrideDvrtRecord >= 0 )
  {
    v13 = NumberOfBytes[0];
    Pool2 = (gsl::details *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'oFtR');
    v10 = Pool2;
    v16[0] = Pool2;
    if ( Pool2 )
    {
      if ( v13 == -1LL )
      {
        goto LABEL_4;
      }
      v18 = v13;
      v19 = Pool2;
      gsl::copy<unsigned char const,-1,unsigned char,-1>(NumberOfBytes, &v18);
      v18 = v13;
      v19 = v10;
      v12 = RtlpCreateFunctionOverrideFixupInfo(&v18, a2, a5, a6, a7, a8);
    }
    else
    {
      v12 = -1073741801;
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v12;
}
