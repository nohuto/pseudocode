/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1805E0968
 * Callers:
 *     ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128 (-GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1805E0858 (CalcEnterpriseIdsBufferSize.c)
 *     CopyEnterpriseIds @ 0x1805E08C0 (CopyEnterpriseIds.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(WCHAR *a1, unsigned int a2, UNICODE_STRING *a3, _UNICODE_STRING **a4)
{
  int v8; // ebx
  unsigned int v9; // ecx
  size_t v10; // r12
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v12; // rsi
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 || a2 && !a3 || ((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    return 3221225485LL;
  *a4 = 0LL;
  v8 = CalcEnterpriseIdsBufferSize(a2, &a3->Length, &v14);
  if ( v8 >= 0 )
  {
    v9 = v14 + 32;
    if ( v14 + 32 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      v8 = 0;
      if ( a2 )
        v9 = v14 + 16;
      v10 = v9;
      Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      v12 = Heap;
      if ( Heap )
      {
        memset_0(Heap, 0, v10);
        *(_DWORD *)&v12->Length = 1;
        v12->Buffer = a1;
        *(_DWORD *)(&v12->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v12 + 1, a3, a2);
        *a4 = v12;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v8;
}
