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
        const DEVPROPKEY *a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 j; // rdx
  DEVPROPKEY *v11; // r9
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  const DEVPROPKEY *v14; // [rsp+40h] [rbp-38h]

  v13[1] = a4;
  v13[0] = a3;
  v14 = a5;
  result = guard_dispatch_icall_no_overrides(a1, a2, 3LL);
  for ( i = 0LL; i != 2; ++i )
  {
    for ( j = 0LL; (unsigned int)j < LODWORD((&off_140002608)[3 * i + 1]); j = (unsigned int)(j + 1) )
    {
      v11 = (&off_140002608)[3 * i][j];
      result = v11->pid;
      if ( a5->pid == (_DWORD)result )
      {
        v12 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&v11->fmtid.Data1;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&v11->fmtid.Data1 )
        {
          v12 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)v11->fmtid.Data4;
        }
        if ( !v12 )
        {
          v14 = (const DEVPROPKEY *)(&off_140002608)[3 * i + 2];
          result = guard_dispatch_icall_no_overrides(a1, a2, 3LL, 4LL, v13);
          break;
        }
      }
    }
  }
  return result;
}
