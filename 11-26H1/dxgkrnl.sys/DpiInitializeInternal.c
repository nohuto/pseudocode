/*
 * XREFs of DpiInitializeInternal
 * Callers:
 *     DpiInitialize
 *     DpiInitializeWin8
 * Callees:
 *     DpiInitializeEx
 */

__int64 __fastcall DpiInitializeInternal(_DRIVER_OBJECT *a1, const UNICODE_STRING *a2, __int64 a3, char a4)
{
  if ( *(_DWORD *)a3 >= 0x104Eu )
  {
    if ( *(_QWORD *)(a3 + 8)
      && *(_QWORD *)(a3 + 16)
      && *(_QWORD *)(a3 + 24)
      && *(_QWORD *)(a3 + 32)
      && *(_QWORD *)(a3 + 40)
      && *(_QWORD *)(a3 + 48)
      && *(_QWORD *)(a3 + 56)
      && *(_QWORD *)(a3 + 64)
      && (*(_QWORD *)(a3 + 72) || *(_QWORD *)(a3 + 1000))
      && *(_QWORD *)(a3 + 80)
      && *(_QWORD *)(a3 + 88)
      && *(_QWORD *)(a3 + 104)
      && *(_QWORD *)(a3 + 112) )
    {
      return DpiInitializeEx(a1, a2, (unsigned int *)a3, 0LL, a4);
    }
    WdLogSingleEntry1(2LL, -1073741735LL);
    WdLogGlobalForLineNumber = 3746;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741735LL);
    WdLogGlobalForLineNumber = 3716;
  }
  return 3221225561LL;
}
