/*
 * XREFs of EdpGetEnterpriseContextByName @ 0x1805D7FF0
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E40B4 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     EdpFreeEnterpriseContext @ 0x1805D7F88 (EdpFreeEnterpriseContext.c)
 *     ?BuildEdpEnterpriseContext@@YAJPEAU_SRP_ENTERPRISE_CONTEXT@@PEAU_UNICODE_STRING@@PEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z @ 0x1805D80CC (-BuildEdpEnterpriseContext@@YAJPEAU_SRP_ENTERPRISE_CONTEXT@@PEAU_UNICODE_STRING@@PEAPEAUEDP_ENTE.c)
 *     ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128 (-GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z.c)
 */

__int64 __fastcall EdpGetEnterpriseContextByName(__int64 a1, __int64 a2, struct EDP_ENTERPRISE_CONTEXT_ **a3)
{
  struct EDP_ENTERPRISE_CONTEXT_ *v3; // rdi
  struct _UNICODE_STRING *v6; // rdx
  int AllowedEnterprises; // eax
  unsigned int v8; // ebx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF
  struct EDP_ENTERPRISE_CONTEXT_ *v11; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  if ( a1 && a3 )
  {
    *a3 = 0LL;
    if ( (unsigned __int8)GetAllowedEnterprisesOverride(a1, 1LL, &P)
      || (AllowedEnterprises = SrpGetAllowedEnterprises(a1, 1LL, &P), AllowedEnterprises >= 0) )
    {
      v8 = BuildEdpEnterpriseContext((struct _SRP_ENTERPRISE_CONTEXT *)P, v6, &v11);
      if ( (v8 & 0x80000000) == 0 )
      {
        *a3 = v11;
        return v8;
      }
      v3 = v11;
    }
    else
    {
      v8 = (unsigned __int16)AllowedEnterprises;
      if ( (_WORD)AllowedEnterprises )
        v8 = (unsigned __int16)AllowedEnterprises | 0xC0070000;
    }
  }
  else
  {
    v8 = 87;
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v3 = v11;
  }
  if ( v3 )
    EdpFreeEnterpriseContext((PVOID *)v3);
  return v8;
}
