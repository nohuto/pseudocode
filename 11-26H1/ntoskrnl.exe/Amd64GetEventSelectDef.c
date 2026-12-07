/*
 * XREFs of Amd64GetEventSelectDef
 * Callers:
 *     Amd64AddProfileSource
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Amd64GetEventSelectDef(__int16 *a1)
{
  __int64 v1; // rdx
  __int16 v2; // r8
  int CpuType; // r10d
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rax

  v1 = 0LL;
  v2 = *a1;
  CpuType = (unsigned __int8)KeGetCurrentPrcb()->CpuType;
  switch ( *((_BYTE *)a1 + 7) )
  {
    case 0:
      return (unsigned __int8)v2 | ((*((unsigned __int8 *)a1 + 2) | ((*((_BYTE *)a1 + 5) & 1 | (32
                                                                                              * (a1[2] & 1 | (2 * (v2 & 0xF00 | *((_BYTE *)a1 + 3) & 0xF | ((unsigned __int64)(a1[3] & 3) << 16)))))) << 10) | 0x300) << 8);
    case 1:
      v8 = v2 & 0xF00;
      if ( (unsigned __int8)CpuType > 0x16u )
      {
        v8 |= (unsigned __int64)(*a1 & 0x3000) << 23;
      }
      v7 = (unsigned __int8)v2 | (unsigned __int64)(v8 << 24);
      v6 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 8;
      return v7 | v6;
    case 2:
      if ( CpuType == 22 )
      {
        v5 = (unsigned __int8)v2;
        v4 = (unsigned __int64)(v2 & 0xF00) << 24;
      }
      else
      {
        v4 = (unsigned __int8)v2;
        if ( CpuType == 23 )
        {
          v5 = 0xFF0F000000000000uLL;
        }
        else
        {
          v5 = 0x300C00000000000LL;
        }
      }
      v6 = v5 | v4;
      v7 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 8;
      return v7 | v6;
  }
  return v1;
}
