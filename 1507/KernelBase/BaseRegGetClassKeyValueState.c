/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x18005A47C
 * Callers:
 *     BaseRegEnumValueOld @ 0x1800C5918 (BaseRegEnumValueOld.c)
 * Callees:
 *     ValStateInitialize @ 0x18004CC7C (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18005A4E0 (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateRelease @ 0x18005A544 (ValStateRelease.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(void *a1, unsigned int a2, __int64 *a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v5 = ValStateInitialize(&v9, a1);
  if ( v5 >= 0 )
  {
    v6 = a2;
    v7 = v9;
    v5 = ValStateSetPhysicalIndexFromLogical(v9, v6);
    if ( v5 < 0 )
      ValStateRelease(v7);
    else
      *a3 = v7;
  }
  return (unsigned int)v5;
}
