/*
 * XREFs of DifZwCreateProfileExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateProfileEx
 */

__int64 __fastcall DifZwCreateProfileExWrapper(
        HANDLE *a1,
        void *a2,
        void *a3,
        SIZE_T a4,
        ULONG BucketSize,
        ULONG *Buffer,
        ULONG BufferSize,
        KPROFILE_SOURCE ProfileSource,
        USHORT GroupCount,
        _GROUP_AFFINITY *GroupAffinity)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r14
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  BOOLEAN v19; // di
  __int128 *j; // rbx
  _QWORD v22[2]; // [rsp+50h] [rbp-61h] BYREF
  USHORT v23; // [rsp+60h] [rbp-51h]
  KPROFILE_SOURCE v24; // [rsp+64h] [rbp-4Dh]
  ULONG v25; // [rsp+68h] [rbp-49h]
  ULONG *v26; // [rsp+70h] [rbp-41h]
  ULONG v27; // [rsp+78h] [rbp-39h]
  SIZE_T v28; // [rsp+80h] [rbp-31h]
  void *v29; // [rsp+88h] [rbp-29h]
  void *v30; // [rsp+90h] [rbp-21h]
  HANDLE *v31; // [rsp+98h] [rbp-19h]
  unsigned int Profile; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(v22, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1027);
  v14 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v15 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v15 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v22[0] = ReturnAddressForWrappers;
LABEL_7:
  v31 = a1;
  v27 = BucketSize;
  v26 = Buffer;
  v25 = BufferSize;
  v24 = ProfileSource;
  v23 = GroupCount;
  v22[1] = GroupAffinity;
  v30 = a2;
  v29 = a3;
  v28 = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v14 + 4); i != v14 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  Profile = ZwCreateProfileEx(a1, a2, a3, a4, BucketSize, Buffer, BufferSize, ProfileSource, GroupCount, GroupAffinity);
  if ( v14 )
  {
    if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v14 + 6); j != v14 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return Profile;
}
