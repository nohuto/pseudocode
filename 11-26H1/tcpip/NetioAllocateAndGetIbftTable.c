/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1401135B4
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x140112EC8 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x140175D24 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, __int64 *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  int v6; // esi
  unsigned int v10; // edi
  __int64 Pool2; // rax
  int AllParameters; // eax
  __int64 result; // rax
  int v14; // ecx
  BOOLEAN v15; // al
  int v16; // edx

  v4 = 0LL;
  v6 = 0;
  v10 = 261;
  while ( v10 == 261 )
  {
    if ( v4 )
      ExFreePoolWithTag((PVOID)v4, 0);
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(54 * v6 + 102), 544499022LL);
    v4 = Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741670;
      goto LABEL_8;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, Pool2, 54 * v6 + 102, 0LL, 0, 0LL, 0);
    v10 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_7;
    v14 = v6 + 1;
    if ( AllParameters != 261 )
      v14 = v6;
    v6 = v14;
    v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 6));
    if ( v16 != v15 )
    {
      v10 = -1073741275;
LABEL_7:
      ExFreePoolWithTag((PVOID)v4, 0);
LABEL_8:
      v4 = 0LL;
      v6 = 0;
      break;
    }
  }
  *a4 = v6;
  result = v10;
  *a3 = v4;
  return result;
}
