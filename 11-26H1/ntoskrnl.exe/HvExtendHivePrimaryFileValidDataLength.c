/*
 * XREFs of HvExtendHivePrimaryFileValidDataLength
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 */

__int64 __fastcall HvExtendHivePrimaryFileValidDataLength(__int64 a1, int a2, int a3)
{
  int v5; // eax
  unsigned int v6; // ecx
  _DWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  int *v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+68h] [rbp+10h] BYREF

  v9[1] = 0;
  v12 = -16843010;
  v9[0] = a2 - 4;
  v10 = &v12;
  v11 = 4;
  if ( (int)guard_dispatch_icall_no_overrides(a1, 0LL, v9, 1LL, a3) >= 0 )
  {
    v5 = CmpFileFlushAndPurge(a1, 0);
    v6 = 0;
    if ( v5 < 0 )
    {
      return (unsigned int)-1073741491;
    }
    return v6;
  }
  else
  {
    return (unsigned int)-1073741491;
  }
}
