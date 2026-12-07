/*
 * XREFs of PopBsdPowerTransitionToParam1
 * Callers:
 *     PopPowerButtonWorkCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PopBsdPowerTransitionToParam1(int *a1)
{
  __int64 result; // rax
  int v2; // r10d
  bool v3; // zf

  result = (unk_140E67783 >> 6) | (unk_140E67786 >> 4) & 0xFFFFFFC | ((unk_140E67787 & 0x80) << 19) | unk_140E67780 & 0xF0 | ((unsigned __int8)(unk_140E67782 & 0xC0) << 18);
  v2 = result | ((unk_140E67786 & 0xF) << 8) | ((unk_140E67782 & 0x3F) << 12) | ((unk_140E67783 & 0x3F) << 18);
  v3 = unk_140E67813 == 1;
  *a1 = v2;
  if ( v3 )
  {
    v2 |= 0x8000000u;
    *a1 = v2;
  }
  if ( unk_140E67814 == 1 )
  {
    *a1 = v2 | 0x10000000;
  }
  return result;
}
