/*
 * XREFs of ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEBDPEAX_K@Z
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 * Callees:
 *     memmove
 *     PspLookupEntryPoint
 */

__int64 __fastcall PspCopyNtdllExport(
        const struct _PS_SYSTEM_DLL_INFO *a1,
        unsigned int a2,
        const char *a3,
        void *a4,
        size_t Size)
{
  __int64 v6; // r14
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  char *v10; // rdx
  char *v11; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2;
  v11 = 0LL;
  v8 = *((_QWORD *)a1 + 4);
  result = PspLookupEntryPoint((__int64)a1, a3, &v11);
  if ( (int)result >= 0 )
  {
    v10 = &v11[*((_QWORD *)a1 + 4) - *((_QWORD *)a1 + 3)];
    if ( v8 + v6 <= v8 || &v10[Size] <= v10 || (unsigned __int64)v10 < v8 || (unsigned __int64)&v10[Size] > v8 + v6 )
    {
      return 3221225485LL;
    }
    else
    {
      memmove(a4, v10, Size);
      return 0LL;
    }
  }
  return result;
}
