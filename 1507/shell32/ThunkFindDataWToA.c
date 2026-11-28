/*
 * XREFs of ThunkFindDataWToA @ 0x18024D7DC
 * Callers:
 *     SHGetDataFromIDListA @ 0x18024D010 (SHGetDataFromIDListA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ThunkFindDataWToA(__int64 a1, __int64 a2, int a3)
{
  if ( (unsigned __int64)a3 < 0x140 )
    return 2147614739LL;
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 40);
  SHUnicodeToAnsi((PCWSTR)(a1 + 44), (PSTR)(a2 + 44), 260);
  SHUnicodeToAnsi((PCWSTR)(a1 + 564), (PSTR)(a2 + 304), 14);
  return 0LL;
}
