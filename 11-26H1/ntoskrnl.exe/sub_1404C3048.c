/*
 * XREFs of sub_1404C3048
 * Callers:
 *     sub_1404C2F80
 * Callees:
 *     Feature_3967443258__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall sub_1404C3048(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax
  __int64 v7; // rdx

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 < *(_DWORD *)a1 && (*(_DWORD *)(*(_QWORD *)(a1 + 4) + 4LL * v5) & 0xFFFFFFFu) < *(_DWORD *)(a1 + 16) )
  {
    if ( (unsigned int)Feature_3967443258__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(a1 + 20) > (*(_DWORD *)(*(_QWORD *)(a1 + 4) + 4LL * *(unsigned int *)(a1 + 24)) & 0xFFFFFFFu) )
    {
      return 0LL;
    }
    v7 = *(unsigned int *)(a1 + 24);
    *a2 = *(_DWORD *)(*(_QWORD *)(a1 + 4) + 4 * v7);
    v4 = 1;
    *(_DWORD *)(a1 + 24) = v7 + 1;
  }
  return v4;
}
