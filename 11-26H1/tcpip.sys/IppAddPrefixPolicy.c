/*
 * XREFs of IppAddPrefixPolicy
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppAddPrefixPolicy(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  PVOID v6; // rsi
  int v7; // r15d
  char *Pool2; // rax
  __int64 v9; // r8
  char *v10; // rdi
  __int64 v11; // rcx

  v2 = (unsigned int)dword_140232C70;
  if ( (unsigned int)dword_140232C70 > 0x9249248 )
  {
    return 3221225621LL;
  }
  v6 = Src;
  v7 = dword_140232C70 + 1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 28LL * (unsigned int)(dword_140232C70 + 1), 'pppI');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( v6 )
    {
      memmove(Pool2, v6, 28 * v2);
      ExFreePoolWithTag(v6, 0);
    }
    v11 = 28 * v2;
    *(_OWORD *)&v10[v11] = *(_OWORD *)a1;
    *(_DWORD *)&v10[v11 + 16] = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&v10[v11 + 20] = *a2;
    result = 0LL;
    dword_140232C70 = v7;
    Src = v10;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"prefix policy (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
