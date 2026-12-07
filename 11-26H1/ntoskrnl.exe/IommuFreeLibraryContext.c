/*
 * XREFs of IommuFreeLibraryContext
 * Callers:
 *     IommupPasidDeviceDelete
 * Callees:
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     HalpMmAllocCtxFree
 *     IommupFreeSystemContext
 */

__int64 __fastcall IommuFreeLibraryContext(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 **v3; // rbx
  __int64 **i; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v13; // rcx

  v1 = a1[1];
  v3 = (__int64 **)(v1 + 40);
  for ( i = *(__int64 ***)(v1 + 40); i != v3; i = (__int64 **)*i )
  {
    if ( i[3] != (__int64 *)(i + 3) )
    {
      return 3221225473LL;
    }
  }
  v5 = *v3;
  if ( (__int64 **)(*v3)[1] != v3 )
  {
LABEL_10:
    __fastfail(3u);
  }
  v6 = *a1;
  v7 = *v5;
  while ( 1 )
  {
    if ( *(__int64 **)(v7 + 8) != v5 )
    {
      goto LABEL_10;
    }
    *v3 = (__int64 *)v7;
    *(_QWORD *)(v7 + 8) = v3;
    if ( v5 == (__int64 *)v3 )
    {
      break;
    }
    HalpMmAllocCtxFree(v7, (__int64)v5);
    v5 = *v3;
    v7 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 )
    {
      goto LABEL_10;
    }
  }
  Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline();
  HalpMmAllocCtxFree(v9, v1);
  *a1 = 0LL;
  IommupFreeSystemContext(v6, v10, v11, v12);
  HalpMmAllocCtxFree(v13, (__int64)a1);
  return 0LL;
}
