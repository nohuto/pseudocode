/*
 * XREFs of NtOfsCollateUlongs @ 0x1402A70B0
 * Callers:
 *     TxfCompareViewIsoEntries @ 0x140103630 (TxfCompareViewIsoEntries.c)
 * Callees:
 *     Feature_1254064441__private_IsEnabledDeviceUsageNoInline @ 0x1400560A8 (Feature_1254064441__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall NtOfsCollateUlongs(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebp
  unsigned int *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // eax

  v2 = *a1;
  v3 = 0;
  if ( *a1 != *a2 )
  {
    v3 = -1;
    if ( v2 > *a2 )
    {
      v2 = *a2;
      v3 = 1;
    }
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 1);
  v5 = *((_QWORD *)a2 + 1);
  if ( (unsigned int)Feature_1254064441__private_IsEnabledDeviceUsageNoInline() && (v2 & 3) != 0 || !v2 )
    return v3;
  v6 = v5 - (_QWORD)v4;
  while ( 1 )
  {
    v7 = *(unsigned int *)((char *)v4 + v6);
    v8 = *v4;
    if ( *v4 > v7 )
      break;
    ++v4;
    if ( v8 < v7 )
      return 0xFFFFFFFFLL;
    v2 -= 4;
    if ( !v2 )
      return v3;
  }
  return 1LL;
}
