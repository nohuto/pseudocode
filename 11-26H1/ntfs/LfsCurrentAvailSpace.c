/*
 * XREFs of LfsCurrentAvailSpace @ 0x140202720
 * Callers:
 *     LfsFindFirstIo @ 0x1402188F0 (LfsFindFirstIo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsCurrentAvailSpace(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v4; // r10
  __int64 result; // rax
  unsigned int v6; // ecx
  int v7; // ecx

  *a3 = 0;
  *a2 = *(_QWORD *)(a1 + 400);
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 0x10) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72);
      if ( v7 )
      {
        result = (unsigned int)(*(_DWORD *)(a1 + 40) - v7);
        *a3 = result;
        *a2 += result;
      }
    }
  }
  else
  {
    result = *(unsigned int *)(v4 + 84);
    if ( (result & 0xC) != 0 )
    {
      result = (unsigned int)(*(_DWORD *)(a1 + 44) & *(_DWORD *)(v4 + 40));
      if ( (*(_DWORD *)(a1 + 44) & *(_DWORD *)(v4 + 40)) != 0 )
      {
        v6 = *(_DWORD *)(a1 + 40) - result;
        result = v6;
        *a3 = v6;
        *a2 += v6;
      }
    }
  }
  return result;
}
