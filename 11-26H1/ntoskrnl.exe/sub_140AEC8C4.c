/*
 * XREFs of sub_140AEC8C4
 * Callers:
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 * Callees:
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     sub_140A26360
 */

__int64 __fastcall sub_140AEC8C4(__int64 a1, __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int v5; // edi
  int v6; // r11d
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  v5 = 0;
  v6 = a4;
  if ( a4 == -1 )
  {
    v5 = sub_140A26360(a1, a2, a3, a5, &v9);
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    v6 = v9;
  }
  memmove(
    (void *)(*(_QWORD *)(a1 + 16) + (unsigned int)(v6 * *(_DWORD *)a1)),
    (const void *)(*(_QWORD *)(a1 + 16) + (unsigned int)(*(_DWORD *)a1 * (v6 + 1))),
    (unsigned int)(*(_DWORD *)a1 * (*(_DWORD *)(a1 + 4) - v6 - 1)));
  if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 4));
  }
  else
  {
    --*(_DWORD *)(a1 + 4);
  }
  return (unsigned int)v5;
}
