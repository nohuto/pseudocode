/*
 * XREFs of DifCcDeferWriteWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDeferWrite
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall DifCcDeferWriteWrapper(
        struct _FILE_OBJECT *a1,
        void (__cdecl *a2)(PVOID Context1, PVOID Context2),
        void *a3,
        void *a4,
        ULONG BytesToWrite,
        BOOLEAN Retrying)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // rsi
  int v11; // ecx
  BOOLEAN v12; // r14
  __int128 *i; // rbx
  BOOLEAN v14; // di
  _QWORD **v15; // rsi
  _QWORD *j; // rbx
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h]
  __int128 v19; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+40h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(431);
  v10 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      *(_QWORD *)&v17 = retaddr;
    }
    else if ( (v11 & 4) != 0 )
    {
      *(_QWORD *)&v17 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v19 + 1) = a1;
    HIDWORD(v17) = BytesToWrite;
    BYTE8(v17) = Retrying;
    *(_QWORD *)&v19 = a2;
    *((_QWORD *)&v18 + 1) = a3;
    *(_QWORD *)&v18 = a4;
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v10 + 4); i != v10 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v17);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  CcDeferWrite(a1, a2, a3, a4, BytesToWrite, Retrying);
  if ( v10 )
  {
    if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
      || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v15 = (_QWORD **)(v10 + 3);
      for ( j = *v15; j != v15; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v17);
        }
      }
      if ( v14 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
