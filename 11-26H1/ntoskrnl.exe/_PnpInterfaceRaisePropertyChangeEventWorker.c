/*
 * XREFs of _PnpInterfaceRaisePropertyChangeEventWorker
 * Callers:
 *     _CmSetDeviceInterfaceMappedProperty
 *     _PnpObjectRaisePropertyChangeEvent
 *     _PnpRaiseNtPlugPlayInterfacePropertyChangeEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpInterfaceRaisePropertyChangeEventWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 j; // rdx
  DEVPROPKEY *v10; // r9
  __int64 v11; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  DEVPROPKEY **v13; // [rsp+40h] [rbp-38h]

  v12[1] = a4;
  v12[0] = a3;
  v13 = (DEVPROPKEY **)a5;
  result = guard_dispatch_icall_no_overrides(a1, a2, 3LL);
  for ( i = 0LL; i != 2; ++i )
  {
    for ( j = 0LL; (unsigned int)j < LODWORD((&off_140002608)[3 * i + 1]); j = (unsigned int)(j + 1) )
    {
      v10 = (&off_140002608)[3 * i][j];
      result = v10->pid;
      if ( *(_DWORD *)(a5 + 16) == (_DWORD)result )
      {
        v11 = *(_QWORD *)a5 - *(_QWORD *)&v10->fmtid.Data1;
        if ( *(_QWORD *)a5 == *(_QWORD *)&v10->fmtid.Data1 )
        {
          v11 = *(_QWORD *)(a5 + 8) - *(_QWORD *)v10->fmtid.Data4;
        }
        if ( !v11 )
        {
          v13 = (&off_140002608)[3 * i + 2];
          result = guard_dispatch_icall_no_overrides(a1, a2, 3LL, 4LL, v12);
          break;
        }
      }
    }
  }
  return result;
}
