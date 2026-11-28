/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z @ 0x1800C36A4
 * Callers:
 *     ??$_Add@AEBUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJAEBUPickerItemSelected@CAppInstanceView@@PEA_K@Z @ 0x180288E98 (--$_Add@AEBUPickerItemSelected@CAppInstanceView@@@-$CTSimpleArray@UPickerItemSelected@CAppInstan.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180048230 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  IMalloc *v10; // rcx
  void *v11; // r11
  void *v12; // r10
  void *v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = a1[3];
    result = 0LL;
    if ( a2 > v5 )
    {
      v14 = 0LL;
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v7 = v5;
        v8 = v5 + 4096;
        if ( v7 <= 0x1000 )
          v8 = v6;
        if ( a2 > v8 )
        {
          v8 = a2;
        }
        else if ( v8 > 0xFFFFFFFE )
        {
          v8 = 4294967294LL;
        }
        v13 = 0LL;
        v14 = 0LL;
        result = ULongLongMult(v8, 0x20uLL, &v14);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v10, v9, v11, v14, &v13);
          v12 = v13;
          if ( (int)result >= 0 )
          {
            a1[3] = v8;
            *a1 = v12;
          }
        }
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  return result;
}
