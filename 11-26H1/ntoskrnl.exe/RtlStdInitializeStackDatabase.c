/*
 * XREFs of RtlStdInitializeStackDatabase
 * Callers:
 *     RtlpInitializeStackTraceDatabase
 * Callees:
 *     InitializeSListHead
 *     memset_0
 */

__int64 __fastcall RtlStdInitializeStackDatabase(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int v7; // ecx
  size_t v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( a2 && (a2 != a3 || !a1) )
  {
    return 3221225485LL;
  }
  v7 = a3 < 0x1000000 ? 5569 : 9551;
  v8 = (-(__int64)(a3 < 0x1000000) & 0xFFFFFFFFFFFE8AB0uLL) + 229224;
  if ( a3 <= (-(__int64)(a3 < 0x1000000) & 0xFFFFFFFFFFFE8AB0uLL) + 229976 || !a1 || a2 != a3 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 720) = v7;
  *(_QWORD *)(a1 + 168) = a1 + a3;
  *(_QWORD *)(a1 + 184) = a1 + a3;
  *(_BYTE *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 136) = a1;
  memset_0((void *)(a1 + 728), 0, v8);
  v9 = a1 + (-(__int64)(a3 < 0x1000000) & 0xFFFFFFFFFFFE8AB0uLL) + 229984;
  *(_QWORD *)(a1 + 160) = v9;
  v10 = 0LL;
  *(_QWORD *)(a1 + 120) = v9;
  do
  {
    InitializeSListHead((PSLIST_HEADER)(a1 + 16 * v10++ + 208));
  }
  while ( v10 != 32 );
  v11 = 0LL;
  *(_QWORD *)a1 = 0LL;
  for ( *(_BYTE *)(a1 + 8) = 0; (unsigned int)v11 < *(_DWORD *)(a1 + 720); *(_BYTE *)(a1 + 8 * v12 + 744) = 0 )
  {
    v12 = 3 * v11;
    v11 = (unsigned int)(v11 + 1);
    *(_QWORD *)(a1 + 8 * v12 + 736) = 0LL;
  }
  *a4 = a1;
  return 0LL;
}
