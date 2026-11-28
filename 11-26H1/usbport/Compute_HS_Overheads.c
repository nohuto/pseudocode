/*
 * XREFs of Compute_HS_Overheads @ 0x180027C6C
 * Callers:
 *     Deallocate_HS @ 0x18002DDA8 (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r11d
  int v4; // ecx
  __int64 result; // rax

  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    if ( (int)(*(_DWORD *)(a1 + 8) << 28) >> 28 == 3 )
      result = 0LL;
    else
      result = (unsigned int)(v3 + 36);
    v4 = v3 + 58;
  }
  else
  {
    v4 = v3 + 39;
    result = (unsigned int)(v3 + 38);
  }
  *a2 = v4;
  *a3 = result;
  return result;
}
