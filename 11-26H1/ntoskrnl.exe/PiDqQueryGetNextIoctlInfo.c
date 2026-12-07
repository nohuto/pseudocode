/*
 * XREFs of PiDqQueryGetNextIoctlInfo
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqQueryCompletePendedIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall PiDqQueryGetNextIoctlInfo(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  int v4; // eax
  __int64 result; // rax
  unsigned int v6; // ecx

  if ( !*(_QWORD *)(a1 + 184) && *(_QWORD *)(a1 + 192) == a1 + 192 && (*(_DWORD *)(a1 + 216) & 0x20) != 0 )
  {
    result = *(_QWORD *)(a1 + 24);
    if ( (*(_DWORD *)(result + 40) & 1) != 0 )
    {
      *a4 = 4653064;
      a4[1] = 16;
    }
    else
    {
      *(_QWORD *)a4 = 0LL;
    }
  }
  else
  {
    *a4 = 4653063;
    if ( (*(_DWORD *)(a1 + 216) & 0x20) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 208);
      if ( *(_QWORD *)(a1 + 184) )
      {
        ++v4;
      }
    }
    else
    {
      v4 = 4;
    }
    if ( a3 )
    {
      result = a3 * v4 + 16;
    }
    else
    {
      result = (unsigned int)(v4 << 10);
    }
    v6 = 0x10000;
    a4[1] = result;
    if ( (unsigned int)result <= 0x10000 )
    {
      v6 = result;
    }
    else
    {
      a4[1] = 0x10000;
    }
    if ( v6 < a3 )
    {
      a4[1] = a3;
    }
    else
    {
      a3 = v6;
    }
    if ( a3 < a2 )
    {
      a4[1] = a2;
    }
  }
  return result;
}
