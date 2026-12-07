/*
 * XREFs of DifObReferenceObjectByHandleWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall DifObReferenceObjectByHandleWrapper(
        void *a1,
        ACCESS_MASK a2,
        struct _OBJECT_TYPE *a3,
        KPROCESSOR_MODE a4,
        PVOID *a5,
        struct _OBJECT_HANDLE_INFORMATION *HandleInformation)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // r14
  int v11; // ecx
  BOOLEAN v12; // si
  __int128 *i; // rbx
  BOOLEAN v14; // di
  __int128 *j; // rbx
  PVOID Object; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-39h] BYREF
  KPROCESSOR_MODE v19; // [rsp+58h] [rbp-21h]
  struct _OBJECT_TYPE *v20; // [rsp+60h] [rbp-19h]
  ACCESS_MASK v21; // [rsp+68h] [rbp-11h]
  void *v22; // [rsp+70h] [rbp-9h]
  unsigned int v23; // [rsp+78h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+4Fh]

  memset_0(v18, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(202);
  v10 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      v18[0] = retaddr;
    }
    else if ( (v11 & 4) != 0 )
    {
      v18[0] = DifGetReturnAddressForWrappers();
    }
    v22 = a1;
    v18[2] = a5;
    v18[1] = HandleInformation;
    v21 = a2;
    v20 = a3;
    v19 = a4;
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v10 + 4); i != v10 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v18);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  Object = 0LL;
  v23 = ObReferenceObjectByHandle(a1, a2, a3, a4, &Object, HandleInformation);
  *a5 = Object;
  if ( v10 )
  {
    if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
      || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v10 + 6); j != v10 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v18);
        }
      }
      if ( v14 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v23;
}
