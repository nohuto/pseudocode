/*
 * XREFs of EtwpGetPmcCpuHierarchyRegistry
 * Callers:
 *     EtwpFindMatchingPmcRegistryGroup
 *     EtwpLoadMicroarchitecturalProfileGroup
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlpQueryRegistryValues
 */

__int64 __fastcall EtwpGetPmcCpuHierarchyRegistry(const WCHAR *a1, _DWORD *a2, __int64 a3)
{
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rcx
  __int64 v10; // rax
  ULONG v12; // [rsp+20h] [rbp-E0h]
  _QWORD v13[10]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v15; // [rsp+88h] [rbp-78h]
  int v16[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v17[23]; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+168h] [rbp+68h]

  v13[0] = L"Family";
  v13[1] = L"Model";
  v13[2] = L"Stepping";
  memset_0(v16, 0, 0x118uLL);
  *(_QWORD *)a3 = -1LL;
  v6 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  do
  {
    v7 = 56 * v6;
    v8 = 2 * v6;
    v9 = &v13[2 * v6 + 4];
    v17[v7 / 8] = v13[v6];
    v10 = a3 + 4 * v6++;
    *(_QWORD *)&v16[v7 / 4] = &EtwpQueryRegistryCallback;
    v17[v7 / 8 + 1] = v9;
    LODWORD(v17[v7 / 8 + 2]) = 4;
    *v9 = 4;
    v13[v8 + 5] = v10;
  }
  while ( v6 != 3 );
  *a2 = -1;
  v17[22] = &v14;
  v17[19] = &EtwpQueryRegistryCallback;
  v17[21] = L"Architecture";
  v18 = 4;
  v14 = 4;
  v15 = a2;
  return RtlpQueryRegistryValues(0x40000000, a1, (__int64)v16, 0LL, v12, 1);
}
