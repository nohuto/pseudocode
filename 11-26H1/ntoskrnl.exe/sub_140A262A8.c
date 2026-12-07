/*
 * XREFs of sub_140A262A8
 * Callers:
 *     sub_140A24D4C
 * Callees:
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     sub_140A24BA0
 *     sub_140A26360
 */

__int64 __fastcall sub_140A262A8(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  int v4; // edi
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 48);
  v9 = 0LL;
  v8 = -1;
  v4 = sub_140A26360(a1 + 8, v2, 8u, &v9, &v8);
  if ( v4 >= 0 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + (unsigned int)(v8 * *(_DWORD *)(a1 + 8))),
      (const void *)(*(_QWORD *)(a1 + 24) + (unsigned int)(*(_DWORD *)(a1 + 8) * (v8 + 1))),
      (unsigned int)(*(_DWORD *)(a1 + 8) * (*(_DWORD *)(a1 + 12) - v8 - 1)));
    if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      --*(_DWORD *)(a1 + 12);
    }
    sub_140A24BA0(a1, v9, v5, v6);
  }
  return (unsigned int)v4;
}
