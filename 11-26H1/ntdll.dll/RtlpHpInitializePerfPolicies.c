/*
 * XREFs of RtlpHpInitializePerfPolicies
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     RtlGetNtProductType
 *     RtlpQueryPhysicalMemoryPolicy
 */

__int64 __fastcall RtlpHpInitializePerfPolicies(int a1)
{
  int WowTebOffset; // edi
  __int64 result; // rax
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  NtProductType = 0;
  WowTebOffset = NtCurrentTeb()->WowTebOffset;
  result = (unsigned int)RtlpHpLfhPerfFlags;
  if ( RtlpHpLfhPerfFlags )
  {
    goto LABEL_2;
  }
  if ( RtlGetNtProductType(&NtProductType) && NtProductType != NtProductWinNt )
  {
    result = 272399LL;
LABEL_8:
    RtlpHpLfhPerfFlags = result;
    goto LABEL_2;
  }
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&v5) < 0 || v5 <= 10 )
  {
    result = 8256LL;
    goto LABEL_8;
  }
  result = 271375LL;
  RtlpHpLfhPerfFlags = 271375;
  if ( !a1 )
  {
    result = 9219LL;
    goto LABEL_8;
  }
LABEL_2:
  if ( WowTebOffset > 0 )
  {
    result = (unsigned int)result & 0xFFFFFFFB;
    RtlpHpLfhPerfFlags = result;
  }
  return result;
}
