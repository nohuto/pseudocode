/*
 * XREFs of PpmInitHeteroPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     Feature_Servicing_WpsContaintmentDefaultDisabled__private_IsEnabledDeviceUsageNoInline
 */

__int64 PpmInitHeteroPolicy()
{
  unsigned int i; // r8d
  unsigned __int64 v1; // rax
  unsigned int v2; // r9d
  __int64 v3; // rdx
  char v4; // cl
  char v5; // cl
  char v6; // cl
  __int64 result; // rax

  for ( i = 0; i < 3; ++i )
  {
    v1 = (unsigned __int64)i << 6;
    v2 = 0;
    do
    {
      v3 = v2;
      v4 = v2 != 0 ? 80 : 90;
      byte_140F0C470[v1 + v2] = v4;
      byte_140F0C738[v1 + v2] = v4;
      v5 = -(v2++ != 0);
      v6 = (v5 & 0x14) + 30;
      byte_140F0C3B0[v1 + v3] = v6;
      byte_140F0C678[v1 + v3] = v6;
    }
    while ( v2 < 0x40 );
  }
  byte_140F0C3AE = 3;
  dword_140F0C53C = 5;
  dword_140F0C804 = 5;
  dword_140F0C538 = 5;
  dword_140F0C800 = 5;
  dword_140F0C548 = 4;
  dword_140F0C810 = 4;
  byte_140F0C676 = 3;
  word_140F0C530 = 12850;
  word_140F0C7F8 = 12850;
  word_140F0C542 = -1;
  word_140F0C80A = -1;
  dword_140F0C560 = 0;
  dword_140F0C828 = 0;
  dword_140F0C54C = 3;
  dword_140F0C814 = 3;
  qword_140F0C550 = 3LL;
  qword_140F0C818 = 3LL;
  dword_140F0C558 = 0;
  dword_140F0C820 = 0;
  result = Feature_Servicing_WpsContaintmentDefaultDisabled__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    PpmHeteroContainmentPolicy = 0;
    dword_140F0C55C = 0;
    dword_140F0C824 = 0;
  }
  else
  {
    dword_140F0C55C = 1;
    dword_140F0C824 = 1;
  }
  qword_140F0C564 = 0LL;
  qword_140F0C82C = 0LL;
  return result;
}
