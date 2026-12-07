/*
 * XREFs of RtlpValidateActivationContextData
 * Callers:
 *     RtlCreateActivationContext
 * Callees:
 *     DbgPrintEx
 */

__int64 __fastcall RtlpValidateActivationContextData(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rax
  const CHAR *v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( *a2 != 2020893505 || a2[2] != 1 )
  {
    return 3222601731LL;
  }
  v3 = (unsigned int)a2[4];
  if ( !(_DWORD)v3 || (v3 & 3) != 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Warning: Activation context data at %p missing default TOC\n", a2);
    return 3222601731LL;
  }
  v4 = (unsigned int)a2[6];
  if ( !(_DWORD)v4 || (v4 & 3) != 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Warning: Activation context data at %p lacks assembly roster\n", a2);
    return 3222601731LL;
  }
  v5 = (unsigned int)a2[3];
  if ( (unsigned int)v3 >= (unsigned int)v5 || (v6 = (unsigned int)v3, v3 + 16 > v5) )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid TOC header offset\n", a2);
    return 3222601731LL;
  }
  v7 = *(_DWORD *)((char *)a2 + (unsigned int)v3);
  if ( v7 < 0x10 )
  {
    v9 = "SXS: Activation context data at %p has TOC header too small (%lu)\n";
LABEL_19:
    v10 = v7;
    DbgPrintEx(0x33u, 0, v9, a2, v10);
    return 3222601731LL;
  }
  v8 = *(unsigned int *)((char *)a2 + v6 + 8);
  if ( (unsigned int)v8 >= (unsigned int)v5
    || (v8 & 3) != 0
    || v8 + 16 * (unsigned __int64)*(unsigned int *)((char *)a2 + v6 + 4) > v5 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid TOC entry array offset\n", a2);
    return 3222601731LL;
  }
  if ( (unsigned int)v4 >= (unsigned int)v5 || v4 + 20 > v5 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid assembly roster offset\n", a2);
    return 3222601731LL;
  }
  v7 = *(_DWORD *)((char *)a2 + v4);
  if ( v7 < 0x14 )
  {
    v9 = "SXS: Activation context data at %p has assembly roster header too small (%lu)\n";
    goto LABEL_19;
  }
  return 0LL;
}
