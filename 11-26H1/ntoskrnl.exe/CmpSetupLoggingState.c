/*
 * XREFs of CmpSetupLoggingState
 * Callers:
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpSetupLoggingState(__int64 a1, unsigned int *a2)
{
  char v2; // r8
  unsigned int v3; // eax
  char v4; // al
  int v5; // r9d
  __int64 result; // rax

  v2 = 1;
  if ( (*a2 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 194) = 0;
    v3 = *a2;
    if ( (*a2 & 2) != 0 )
    {
      if ( (v3 & 0x38) == 0x20 )
      {
        v4 = 0;
        v5 = 5;
      }
      else
      {
        v4 = 1;
        v5 = 4;
        v2 = 0;
      }
      *(_DWORD *)(a1 + 168) = v5;
      *(_BYTE *)(a1 + 192) = v2;
      *(_BYTE *)(a1 + 193) = v4;
      *(_DWORD *)(a1 + 184) = a2[3];
      *(_DWORD *)(a1 + 172) = a2[2];
      *(_QWORD *)(a1 + 176) = a2[3];
    }
    else
    {
      *(_WORD *)(a1 + 192) = 257;
      *(_DWORD *)(a1 + 168) = (v3 >> 3) & 7;
      *(_DWORD *)(a1 + 184) = a2[3];
      *(_DWORD *)(a1 + 172) = a2[2];
      *(_DWORD *)(a1 + 176) = a2[3];
      *(_DWORD *)(a1 + 180) = a2[4];
    }
  }
  result = *a2;
  if ( (result & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 4120) |= 0x8000u;
  }
  return result;
}
