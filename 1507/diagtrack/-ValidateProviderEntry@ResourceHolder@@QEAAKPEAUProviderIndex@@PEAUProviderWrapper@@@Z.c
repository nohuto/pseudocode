/*
 * XREFs of ?ValidateProviderEntry@ResourceHolder@@QEAAKPEAUProviderIndex@@PEAUProviderWrapper@@@Z @ 0x1800D428C
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x1800D4300 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceHolder::ValidateProviderEntry(
        ResourceHolder *this,
        struct ProviderIndex *a2,
        struct ProviderWrapper *a3)
{
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  bool v6; // al

  if ( (unsigned __int64)*((unsigned int *)a2 + 4) + 16 > *((unsigned int *)this + 6) || *(_DWORD *)a3 != 1414939991 )
    return 13LL;
  v6 = 0;
  if ( (unsigned __int64)a3 >= *(_QWORD *)this
    && (unsigned __int64)a3 <= *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL) )
  {
    v4 = *((_DWORD *)this + 4) - *(_DWORD *)this;
    v5 = (_DWORD)a3 - *(_DWORD *)this;
    if ( v5 >= v4
      && v5 + 8 * *(_DWORD *)(*((_QWORD *)this + 2) + 12LL) < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v4 + 1 )
    {
      v6 = 1;
    }
  }
  return !v6 ? 0xD : 0;
}
