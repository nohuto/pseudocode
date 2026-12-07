/*
 * XREFs of _CmRaisePropertyChangeEvent
 * Callers:
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _CmMapRegPropToPropertyKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmRaisePropertyChangeEvent(__int64 a1, const wchar_t *a2, unsigned int a3, void *a4, int a5)
{
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 result; // rax
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  if ( CmMapRegPropToPropertyKey(a3, a5) )
  {
    v9 = CmMapCmObjectTypeToPnpObjectType(a3);
    PnpObjectRaisePropertyChangeEvent(a1, a2, v9, a4, 0LL, v10);
  }
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    *(_QWORD *)&v12 = a4;
    DWORD2(v12) = a5;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 4LL, &v12);
  }
  return result;
}
