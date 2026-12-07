/*
 * XREFs of DpiKsrRestoreAdapterDriverState
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ??1DXGK_ENUMERATE_KSR_MEMORY_CONTEXT@@QEAA@XZ
 *     ?DpiClaimPersistedMemoryBlock@@YAJPEAU_FDO_CONTEXT@@_KPEBU_GUID@@@Z
 *     __security_check_cookie
 *     DpiKsrIsSoftBoot
 *     memset
 */

__int64 __fastcall DpiKsrRestoreAdapterDriverState(struct _FDO_CONTEXT *a1)
{
  int v3; // ebx
  __int64 i; // rdi
  __int64 v5; // rdx
  __int64 j; // rdi
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[256]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v9; // [rsp+128h] [rbp+28h]
  __int64 v10; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v11[256]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE *v12; // [rsp+238h] [rbp+138h]

  if ( !DpiKsrIsSoftBoot() )
  {
    return 0LL;
  }
  v10 = 0x2000000000LL;
  v12 = v11;
  memset(v11, 0, sizeof(v11));
  v7 = 0x2000000000LL;
  v9 = v8;
  memset(v8, 0, sizeof(v8));
  KsrEnumeratePersistedMemory((__int64)a1 + 4936, (__int64)DpiKsrEnumeratePersistedMemoryCallback, (__int64)&v10);
  v3 = 0;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v10; i = (unsigned int)(i + 1) )
  {
    v3 = DpiClaimPersistedMemoryBlock(a1, *(_QWORD *)&v12[8 * i], (const struct _GUID *)((char *)a1 + 4936));
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 889;
LABEL_13:
      LOBYTE(v5) = 1;
      KsrFreePersistedMemory((__int64)a1 + 4936, v5);
      KsrFreePersistedMemory((__int64)a1 + 4952, 0LL);
      goto LABEL_14;
    }
  }
  KsrEnumeratePersistedMemory((__int64)a1 + 4952, (__int64)DpiKsrEnumeratePersistedMemoryCallback, (__int64)&v7);
  for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
  {
    v3 = DpiClaimPersistedMemoryBlock(a1, *(_QWORD *)&v9[8 * j], (const struct _GUID *)((char *)a1 + 4952));
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 910;
      goto LABEL_13;
    }
  }
LABEL_14:
  DXGK_ENUMERATE_KSR_MEMORY_CONTEXT::~DXGK_ENUMERATE_KSR_MEMORY_CONTEXT((PVOID *)&v7);
  DXGK_ENUMERATE_KSR_MEMORY_CONTEXT::~DXGK_ENUMERATE_KSR_MEMORY_CONTEXT((PVOID *)&v10);
  return (unsigned int)v3;
}
