/*
 * XREFs of PspSiloGetMultiUserTsFromRegistry
 * Callers:
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     memset_0
 *     RtlpQueryRegistryValues
 */

__int64 __fastcall PspSiloGetMultiUserTsFromRegistry(_BYTE *a1)
{
  __int64 result; // rax
  char v3; // cl
  ULONG v4; // [rsp+20h] [rbp-88h]
  int v5[4]; // [rsp+30h] [rbp-78h] BYREF
  const wchar_t *v6; // [rsp+40h] [rbp-68h]
  int *v7; // [rsp+48h] [rbp-60h]
  int v8; // [rsp+50h] [rbp-58h]
  int v9; // [rsp+B8h] [rbp+10h] BYREF

  v9 = 0;
  memset_0(v5, 0, 0x70uLL);
  v5[2] = 292;
  v8 = 0x4000000;
  v6 = L"TSAppCompat";
  v7 = &v9;
  result = RtlpQueryRegistryValues(2, (const WCHAR *)L"Terminal Server", (__int64)v5, 0LL, v4, 1);
  if ( (_DWORD)result == -1073741772 )
  {
    v3 = 0;
    result = 0LL;
  }
  else
  {
    if ( (int)result < 0 )
    {
      return result;
    }
    v3 = v9;
  }
  *a1 = v3;
  return result;
}
