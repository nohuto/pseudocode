/*
 * XREFs of RtlpHpConvertCreationFlags
 * Callers:
 *     RtlpCreateHeap
 * Callees:
 *     <none>
 */

int __fastcall RtlpHpConvertCreationFlags(int a1, __int16 a2)
{
  int v3; // r9d
  int v4; // r8d
  bool v5; // zf
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int result; // eax

  v3 = (a1 & 4) != 0 ? 0x80000000 : 0;
  if ( (a1 & 8) != 0 )
  {
    v3 = (a1 & 4) != 0 ? -2147483646 : 2;
  }
  v4 = v3 | 0x20000000;
  if ( (a1 & 0x8000000) == 0 && (a2 & 0x1000) == 0 )
  {
    v4 = v3;
  }
  v5 = (a2 & 0x10) == 0;
  v6 = v4 | 0x2000;
  if ( (a1 & 0x20) == 0 && v5 )
  {
    v6 = v4;
  }
  v7 = v6 | 0x40000000;
  if ( (a1 & 0x40000) == 0 )
  {
    v7 = v6;
  }
  v8 = v7 | 0x10000000;
  if ( (a1 & 0x10) == 0 )
  {
    v8 = v7;
  }
  result = v8 | 0x8000000;
  if ( (a1 & 0x200) == 0 )
  {
    return v8;
  }
  return result;
}
