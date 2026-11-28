/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QEAAJ_K0@Z @ 0x180164DBC
 * Callers:
 *     ?ProfferService@CProfferService@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180164D10 (-ProfferService@CProfferService@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B260 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  void *v10[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v10[0] = 0LL;
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v5;
      v8 = v5 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v6;
      if ( a2 <= v8 )
      {
        if ( v8 <= 0xFFFFFFFE )
          v2 = v8;
      }
      else
      {
        v2 = a2;
      }
      v10[0] = 0LL;
      v10[1] = 0LL;
      if ( is_mul_ok(v2, 0x20uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(v10, (v2 * (unsigned __int128)0x20uLL) >> 64, *(void **)a1, 32 * v2, v10);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v10[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
