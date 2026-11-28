/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C0082120
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C0081C68 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0082074 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01446E0 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  char *PoolWithTag; // rdi
  int v7; // esi
  unsigned int v8; // ebp
  int AllParameters; // eax
  int v10; // ebx
  __int64 result; // rax
  BOOLEAN v12; // al
  int v13; // r8d

  PoolWithTag = 0LL;
  v7 = 0;
  v8 = 102;
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x2074654Eu);
    if ( !PoolWithTag )
    {
      v10 = -1073741670;
      goto LABEL_7;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL);
    v10 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_6;
    if ( AllParameters == 261 )
    {
      ++v7;
      v8 += 54;
    }
    v12 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(PoolWithTag + 6));
    if ( v13 != v12 )
      break;
    if ( v10 != 261 )
      goto LABEL_16;
  }
  v10 = -1073741275;
LABEL_16:
  if ( v10 < 0 )
  {
LABEL_6:
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_7:
    PoolWithTag = 0LL;
    v7 = 0;
  }
  *a4 = v7;
  result = (unsigned int)v10;
  *a3 = PoolWithTag;
  return result;
}
