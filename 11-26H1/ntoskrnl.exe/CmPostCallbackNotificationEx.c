/*
 * XREFs of CmPostCallbackNotificationEx
 * Callers:
 *     CmLoadDifferencingKey
 *     NtDeleteKey
 *     NtQueryMultipleValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveMergedKeys
 *     NtSetValueKey
 * Callees:
 *     CmpCallCallBacksEx
 *     CmpIsRegistryLockAcquired
 */

__int64 __fastcall CmPostCallbackNotificationEx(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 *v10; // r8
  _QWORD v12[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-60h]
  int v15; // [rsp+5Ch] [rbp-5Ch]
  __int64 v16; // [rsp+60h] [rbp-58h]
  unsigned int v17; // [rsp+68h] [rbp-50h]
  __int128 v18; // [rsp+6Ch] [rbp-4Ch]
  __int64 v19; // [rsp+7Ch] [rbp-3Ch]
  int v20; // [rsp+84h] [rbp-34h]

  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() || (_QWORD *)*a6 == a6 )
  {
    return a3;
  }
  v12[0] = &v13;
  v12[1] = a5;
  v10 = v12;
  if ( !a5 )
  {
    v10 = 0LL;
  }
  v15 = 0;
  v19 = 0LL;
  v20 = 0;
  v18 = 0LL;
  v13 = a2;
  v14 = a3;
  v17 = a3;
  v16 = a4;
  CmpCallCallBacksEx(a1, &v13, v10, 0, a1, a2, (__int64)a6);
  return v17;
}
