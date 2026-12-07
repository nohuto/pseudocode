/*
 * XREFs of LdrpResolveDelayloadAddress
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfCallAPILookupCallback
 *     LdrpResolveProcedureAddress
 */

char *__fastcall LdrpResolveDelayloadAddress(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(__int64 *, _QWORD *, char *, __int64, _QWORD),
        int *a6)
{
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v11; // rcx
  ULONG v12; // r9d
  char *v13; // r8
  int v14; // eax
  __int64 v16; // r9
  char *v17; // rbx
  char *v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a1 + 48);
  v7 = a4 - *(unsigned int *)(a3 + 12);
  v8 = *(unsigned int *)(a3 + 16);
  v19 = 0LL;
  v18 = 0LL;
  v11 = *(_QWORD *)(v8 + v6 + ((v7 - v6) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( v11 < 0 )
  {
    v13 = 0LL;
    v12 = (unsigned __int16)v11;
  }
  else
  {
    v12 = 0;
    v13 = (char *)(v11 + v6 + 2);
  }
  v14 = LdrpResolveProcedureAddress(a1, a2, v13, v12, 0, &v18);
  *a6 = v14;
  if ( v14 < 0 )
  {
    return v18;
  }
  if ( AvrfpAPILookupCallbacksEnabled )
  {
    AVrfCallAPILookupCallback(*(_QWORD *)(a1 + 48), a2[6], v18, 1u, (__int64 *)&v18);
  }
  if ( !a5 )
  {
    return v18;
  }
  v16 = *(_QWORD *)(a1 + 48);
  v17 = v18;
  v19 = 0LL;
  a5(&v19, a2, v18, v16, 0LL);
  if ( v19 )
  {
    return (char *)v19;
  }
  return v17;
}
