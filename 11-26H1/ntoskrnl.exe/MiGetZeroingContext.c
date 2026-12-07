/*
 * XREFs of MiGetZeroingContext
 * Callers:
 *     MiFailInProgressZeroing
 *     MiGetZeroExceptionInfo
 *     MiInitializeBackgroundZeroingContext
 *     MiMapBackgroundPageToZero
 *     MiMirrorDiscardTreePageContents
 *     MiTryZeroMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetZeroingContext(__int64 a1)
{
  __int64 v2; // rax

  if ( !*(_DWORD *)(a1 + 64) && !*(_BYTE *)(a1 + 70) )
  {
    v2 = a1;
    if ( !*(_BYTE *)(a1 + 68) )
    {
      v2 = *(_QWORD *)(a1 + 328);
    }
    if ( v2 )
    {
      return v2;
    }
  }
  return a1;
}
