/*
 * XREFs of UnicodeToMultiByte @ 0x1800C6D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnicodeToMultiByte(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( a3 )
    *a3 = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
