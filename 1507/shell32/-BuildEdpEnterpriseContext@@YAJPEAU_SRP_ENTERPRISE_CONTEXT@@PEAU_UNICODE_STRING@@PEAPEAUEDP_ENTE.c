/*
 * XREFs of ?BuildEdpEnterpriseContext@@YAJPEAU_SRP_ENTERPRISE_CONTEXT@@PEAU_UNICODE_STRING@@PEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z @ 0x1805D80CC
 * Callers:
 *     EdpGetEnterpriseContextByName @ 0x1805D7FF0 (EdpGetEnterpriseContextByName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildEdpEnterpriseContext(
        struct _SRP_ENTERPRISE_CONTEXT *a1,
        struct _UNICODE_STRING *a2,
        struct EDP_ENTERPRISE_CONTEXT_ **a3)
{
  unsigned int v5; // ebx
  HANDLE ProcessHeap; // rax
  struct EDP_ENTERPRISE_CONTEXT_ *v7; // rax

  v5 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = (struct EDP_ENTERPRISE_CONTEXT_ *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( v7 )
  {
    *(_QWORD *)v7 = a1;
    *((_QWORD *)v7 + 1) = 0LL;
    *a3 = v7;
  }
  else
  {
    return 14;
  }
  return v5;
}
