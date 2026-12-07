/*
 * XREFs of HalpGetProcessorBrandString
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     HalpCpuID
 */

__int64 __fastcall HalpGetProcessorBrandString(unsigned int a1, _DWORD *a2, unsigned int *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  unsigned int v9; // eax
  _DWORD *v10; // rbx
  unsigned int v11[18]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v11[0] = 0;
  HalpCpuID(0x80000000, v11, &v12, &v12, &v12);
  v6 = v11[0];
  v7 = -2147483646;
  if ( v11[0] < 0x80000002 )
  {
    return 3221225659LL;
  }
  if ( v11[0] > 0x80000004 )
  {
    v6 = -2147483644;
  }
  v9 = (16 * (v6 + 0x7FFFFFFF)) | 1;
  *a3 = v9;
  if ( a1 < v9 )
  {
    return 3221225476LL;
  }
  v10 = a2;
  if ( v6 >= 0x80000002 )
  {
    do
    {
      HalpCpuID(v7, v10, v10 + 1, v10 + 2, v10 + 3);
      v10 += 4;
      ++v7;
    }
    while ( v7 <= v6 );
  }
  LOBYTE(a2[4 * v6 + 0x1FFFFFFFCLL]) = 0;
  return 0LL;
}
