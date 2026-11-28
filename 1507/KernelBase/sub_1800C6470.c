/*
 * XREFs of sub_1800C6470 @ 0x1800C6470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6470(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( a3 )
  {
    if ( a4 )
    {
      if ( *a4 >= 0xCu )
      {
        *(_QWORD *)a3 = 0LL;
        *(_DWORD *)(a3 + 8) = 0;
      }
      goto LABEL_6;
    }
  }
  else if ( a4 )
  {
LABEL_6:
    *a4 = 12;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
