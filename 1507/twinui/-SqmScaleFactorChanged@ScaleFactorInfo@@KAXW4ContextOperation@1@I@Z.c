/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x1801388D8
 * Callers:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1800E5D94 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x1800E5F14 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall ScaleFactorInfo::SqmScaleFactorChanged(int a1, int a2)
{
  __int64 result; // rax
  _DWORD v5[12]; // [rsp+20h] [rbp-48h] BYREF

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    memset_0(v5, 0, sizeof(v5));
    v5[10] = 0;
    v5[2] = a1;
    v5[0] = 1;
    v5[6] = a2;
    v5[4] = 1;
    v5[8] = 1;
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _DWORD *))WinSqmAddToStream)(0LL, 12035LL, 3LL, v5);
  }
  return result;
}
