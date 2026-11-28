/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18001C834
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::Run @ 0x1800FFBC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_1800FFBC0.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18001B988 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LSTATUS __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  LSTATUS result; // eax
  DataPersistence::CDataPersistence *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  HKEY v7; // rcx
  HKEY hKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v9[44]; // [rsp+38h] [rbp-41h]
  _BYTE v10[40]; // [rsp+68h] [rbp-11h] BYREF
  BYTE Data[16]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v12; // [rsp+A0h] [rbp+27h]
  __int64 v13; // [rsp+B0h] [rbp+37h]
  int v14; // [rsp+B8h] [rbp+3Fh]

  v2 = a1[3];
  memset(v10, 0, sizeof(v10));
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 72LL))(v2, v10);
  if ( result >= 0 )
  {
    v5 = a1[2];
    v6 = a1[1];
    *(_OWORD *)&v9[4] = *(_OWORD *)v10;
    *(_OWORD *)&v9[28] = *(_OWORD *)&v10[24];
    *(_QWORD *)&v9[20] = *(_QWORD *)&v10[16];
    hKey = 0LL;
    v12 = *(_OWORD *)&v9[16];
    *(_DWORD *)v9 = 44;
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v10[24], 12));
    *(_OWORD *)Data = *(_OWORD *)v9;
    v13 = *(_OWORD *)&v10[24] >> 32;
    result = DataPersistence::CDataPersistence::GetRegKey(v4, *(char **)(v6 + 8), *(const WCHAR **)(v5 + 8), 0, &hKey);
    if ( result >= 0 )
    {
      result = RegSetValueExW(hKey, L"Positions", 0, 3u, Data, 0x2Cu);
      if ( (int)(result + 0x80000000) >= 0 && result != -2147023728 )
        result = RegDeleteKeyW(hKey, L"Positions");
    }
    v7 = hKey;
    hKey = 0LL;
    if ( v7 )
      return RegCloseKey(v7);
  }
  return result;
}
