/*
 * XREFs of RtlCreateKernelScpFunctionTable
 * Callers:
 *     MiInitializeKernelScp
 * Callees:
 *     RtlCalculateUnwindInfoSizeForKernelScp
 *     RtlpGetKernelScpFunctionTable
 */

__int64 __fastcall RtlCreateKernelScpFunctionTable(__int64 a1, _DWORD *a2, unsigned int a3)
{
  PVOID v3; // rbp
  unsigned int *KernelScpFunctionTable; // r14
  unsigned int v7; // ebx
  int v8; // esi
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]

  v13 = HIDWORD(a1);
  v3 = PsNtosImageBase;
  v12 = 0;
  KernelScpFunctionTable = RtlpGetKernelScpFunctionTable(
                             PsNtosImageBase,
                             (__int64)PsNtosImageBase,
                             (__int64)a2,
                             a3,
                             (int *)&v12);
  if ( !KernelScpFunctionTable )
  {
    return 3221226021LL;
  }
  v7 = v12;
  if ( v12 > 0x64 )
  {
    return 2147483653LL;
  }
  v8 = (_DWORD)a2 + *a2;
  v9 = 0LL;
  if ( v12 )
  {
    do
    {
      v10 = 3 * v9;
      RtlKernelScpFunctionTable[v10] = (_DWORD)v3 + *KernelScpFunctionTable - (_DWORD)a2;
      RtlKernelScpFunctionTable[v10 + 1] = (_DWORD)v3 + KernelScpFunctionTable[1] - (_DWORD)a2;
      RtlKernelScpFunctionTable[v10 + 2] = v8 - (_DWORD)a2;
      v11 = RtlCalculateUnwindInfoSizeForKernelScp((__int64)v3, (__int64)KernelScpFunctionTable, 0LL);
      KernelScpFunctionTable += 3;
      v8 += v11;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < v7 );
  }
  qword_140E013D8 = (__int64)RtlKernelScpFunctionTable;
  RtlKernelScpFunctionTableSize = 12 * v7;
  dword_140E013E0 = 12 * v7;
  return 0LL;
}
