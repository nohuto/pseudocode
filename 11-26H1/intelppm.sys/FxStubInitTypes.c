/*
 * XREFs of ?FxStubInitTypes@@YAJXZ
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 FxStubInitTypes(void)
{
  _QWORD *i; // rax
  _QWORD *v2; // rbx
  _QWORD *j; // rax
  _QWORD *v4; // rax
  __int64 (*v5)(void); // rax

  if ( &__KMDF_TYPE_INIT_START <= (_UNKNOWN *)__KMDF_TYPE_INIT_END )
  {
    for ( i = __KMDF_TYPE_INIT_END; ; i = (_QWORD *)((char *)v2 + *(unsigned int *)v2) )
    {
      v2 = i;
      for ( j = i + 1; j <= __KMDF_TYPE_INIT_END && !*v2; j = v4 + 2 )
      {
        v4 = v2++;
      }
      if ( v2 >= __KMDF_TYPE_INIT_END )
      {
        break;
      }
      if ( v2 + 5 > __KMDF_TYPE_INIT_END || *(_DWORD *)v2 != 40 || !v2 )
      {
        DbgPrintEx((ULONG)77, (ULONG)0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v5 = (__int64 (*)(void))v2[4];
      if ( v5 )
      {
        v2[3] = v5();
      }
    }
    return 0LL;
  }
  else
  {
    DbgPrintEx(
      (ULONG)77,
      (ULONG)0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &__KMDF_TYPE_INIT_START,
      __KMDF_TYPE_INIT_END,
      -1073741701);
    return 3221225595LL;
  }
}
