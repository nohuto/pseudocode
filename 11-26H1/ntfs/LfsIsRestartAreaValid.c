/*
 * XREFs of LfsIsRestartAreaValid @ 0x140117B54
 * Callers:
 *     LfsReadRestart @ 0x1401B744C (LfsReadRestart.c)
 * Callees:
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30 (Feature_1006627130__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3987721529__private_IsEnabledDeviceUsageNoInline @ 0x1400566F0 (Feature_3987721529__private_IsEnabledDeviceUsageNoInline.c)
 */

bool __fastcall LfsIsRestartAreaValid(__int64 a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v8; // edx
  int v9; // ecx
  unsigned int v10; // r8d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // rax
  int i; // ecx

  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( (unsigned int)(v4 + 24) > 0x1FE )
    return 0;
  v5 = a1 + v4;
  if ( a2 )
  {
    v6 = *(unsigned __int16 *)(v5 + 22);
    if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() && v6 < 0x40
      || ((v6 + 7) & 0xFFFFFFF8) != v6 )
    {
      return 0;
    }
  }
  else
  {
    v6 = 40;
  }
  v8 = *(unsigned __int16 *)(a1 + 24);
  if ( v8 + v6 > 0x1FE )
    return 0;
  v9 = *(unsigned __int16 *)(v5 + 8);
  v10 = *(unsigned __int16 *)(v5 + 20);
  if ( v6 + 160 * v9 > v10 )
    return 0;
  if ( v10 + v8 > *(_DWORD *)(a1 + 16) )
    return 0;
  v11 = *(_WORD *)(v5 + 10);
  if ( v11 != 0xFFFF && v11 >= (unsigned __int16)v9 )
    return 0;
  v12 = *(_WORD *)(v5 + 12);
  if ( v12 != 0xFFFF && v12 >= (unsigned __int16)v9 )
    return 0;
  v13 = *(_QWORD *)(v5 + 24);
  for ( i = 0; v13; v13 >>= 1 )
    ++i;
  return 67 - i == *(_DWORD *)(v5 + 16)
      && (!a2
       || ((*(unsigned __int16 *)(v5 + 38) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 38)
       && ((*(unsigned __int16 *)(v5 + 36) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 36)
       && (!(unsigned int)Feature_3987721529__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)*(unsigned __int16 *)(v5 + 38) + 48 <= *(_DWORD *)(a1 + 20)));
}
