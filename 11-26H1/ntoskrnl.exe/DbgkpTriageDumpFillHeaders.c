/*
 * XREFs of DbgkpTriageDumpFillHeaders
 * Callers:
 *     <none>
 * Callees:
 *     IoFillDumpHeader
 *     IoFillTriageDumpBuffer
 */

__int64 __fastcall DbgkpTriageDumpFillHeaders(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned int v8; // ecx
  __int64 result; // rax
  int v10; // eax
  _DWORD v11[4]; // [rsp+70h] [rbp-18h] BYREF
  int v12; // [rsp+90h] [rbp+8h] BYREF

  v6 = *a1;
  v12 = 0;
  v11[0] = 0;
  IoFillDumpHeader((_DWORD *)v6, 4, a2, a3, a4, a5, a6, 0LL);
  v8 = *((_DWORD *)a1 + 2);
  v11[0] = 0;
  v12 = 0;
  *(_DWORD *)(v6 + 4176) |= 0x10u;
  if ( v8 < 0x2000 )
  {
    return 3221225626LL;
  }
  result = IoFillTriageDumpBuffer(
             v8 - 0x2000,
             (unsigned __int64 *)(v6 + 0x2000),
             0,
             1088,
             &v12,
             0LL,
             0LL,
             CmNtCSDVersion,
             0,
             0,
             0LL,
             0LL,
             v11);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v6 + 4152) = v12;
    *((_DWORD *)a1 + 6) = (v11[0] + 8199) & 0xFFFFFFF8;
    v10 = *((_DWORD *)a1 + 2) - 4;
    *(_DWORD *)(v6 + 8316) = 0;
    *(_DWORD *)(v6 + 8312) = v10;
    return 0LL;
  }
  return result;
}
