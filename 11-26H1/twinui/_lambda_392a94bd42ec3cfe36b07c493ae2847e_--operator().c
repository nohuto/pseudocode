/*
 * XREFs of _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x18001C3FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::Run @ 0x1800C45F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae284_ea_1800C45F0.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18001B988 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

LSTATUS __fastcall lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator()(DataPersistence::CDataPersistence *a1)
{
  __int64 v1; // rdx
  LSTATUS result; // eax
  HKEY v4; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(a1, *(char **)(v1 + 8), 0LL, 0, &hKey);
  if ( result >= 0 )
  {
    Data = *((_QWORD *)a1 + 2);
    result = RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
    return RegCloseKey(v4);
  return result;
}
