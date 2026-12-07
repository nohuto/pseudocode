/*
 * XREFs of NetioAllocateAndGetIbftTable
 * Callers:
 *     Ipv4pConfigureIscsiInterface
 *     Ipv6pConfigureIscsiInterface
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  char *v4; // rbx
  int v6; // esi
  unsigned int v10; // edi
  char *Pool2; // rax
  int AllParameters; // eax
  __int64 result; // rax
  int v14; // ecx
  BOOLEAN v15; // al
  int v16; // edx
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+50h] [rbp-48h]

  v4 = 0LL;
  v6 = 0;
  v10 = 261;
  while ( v10 == 261 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(54 * v6 + 102), ' teN');
    v4 = Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741670;
      goto LABEL_8;
    }
    LODWORD(v20) = 0;
    LODWORD(v19) = 0;
    LODWORD(v18) = 54 * v6 + 102;
    LODWORD(v17) = a2;
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, v17, (__int64)Pool2, v18, 0LL, v19, 0LL, v20);
    v10 = AllParameters;
    if ( AllParameters < 0 )
    {
      goto LABEL_7;
    }
    v14 = v6 + 1;
    if ( AllParameters != 261 )
    {
      v14 = v6;
    }
    v6 = v14;
    v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 6));
    if ( v16 != v15 )
    {
      v10 = -1073741275;
LABEL_7:
      ExFreePoolWithTag(v4, 0);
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
