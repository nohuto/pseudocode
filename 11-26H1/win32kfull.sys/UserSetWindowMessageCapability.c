/*
 * XREFs of ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 * Callers:
 *     NtUserSetWindowMessageCapability
 * Callees:
 *     ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 */

char __fastcall UserSetWindowMessageCapability(HWND a1, int a2, void *a3, char a4)
{
  __int64 v5; // rdi
  char v7; // si
  __int64 UserSessionState; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // r12
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rdx
  RTL_AVL_TABLE *v23; // rbx
  PVOID v24; // rax
  BOOLEAN DaclDefaulted[8]; // [rsp+20h] [rbp-50h] BYREF
  PACL Dacl; // [rsp+28h] [rbp-48h] BYREF
  PACL Sacl; // [rsp+30h] [rbp-40h] BYREF
  _OWORD Buffer[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v30; // [rsp+58h] [rbp-18h]
  BOOLEAN DaclPresent; // [rsp+B0h] [rbp+40h] BYREF
  int v32; // [rsp+B8h] [rbp+48h]

  v32 = a2;
  v5 = (unsigned __int16)a1;
  v7 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v12 = W32GetUserSessionState(v10, v9, v11);
  v13 = *(_QWORD *)(UserSessionState + 21056);
  v14 = (unsigned int)(*(_DWORD *)(v12 + 21064) * v5);
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 21000);
  memset(Buffer, 0, sizeof(Buffer));
  v20 = v18 + 40 * v5;
  v30 = 0LL;
  if ( !*(_QWORD *)(v20 + 24) )
  {
    if ( a4 )
    {
      return 0;
    }
    LOBYTE(v19) = *(_BYTE *)(v14 + v13 + 24);
    if ( !(unsigned int)HMAllocateObjectSecurity(v18 + 40 * v5, v19) )
    {
      return 0;
    }
    LOBYTE(v21) = *(_BYTE *)(v14 + v13 + 24);
    if ( !(unsigned int)HMInitializeObjectSecurity(v20, v21) )
    {
      Win32FreePool(*(void **)(v20 + 24));
      *(_QWORD *)(v20 + 24) = 0LL;
      return 0;
    }
  }
  v23 = (RTL_AVL_TABLE *)(*(_QWORD *)(v20 + 24) + 40LL);
  DWORD2(v30) = v32;
  v24 = RtlLookupElementGenericTableAvl(v23, Buffer);
  if ( a4 )
  {
    if ( !v24 )
    {
      return v7;
    }
    return RemoveCapabilityFromDescriptor(v24, 65537, a3);
  }
  if ( v24 )
  {
    return AddCapabilityToDescriptor(v24, 0x10001u, a3);
  }
  if ( !(unsigned int)HMInitializeSecurityDescriptor((__int64)Buffer, (__int64)&GenericMapping) )
  {
    return 0;
  }
  v7 = AddCapabilityToDescriptor(Buffer, 0x10001u, a3);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  if ( !RtlInsertElementGenericTableAvl(v23, Buffer, 0x30u, 0LL) )
  {
    v7 = 0;
LABEL_13:
    Dacl = 0LL;
    Sacl = 0LL;
    DaclPresent = 0;
    DaclDefaulted[0] = 0;
    if ( RtlGetDaclSecurityDescriptor(Buffer, &DaclPresent, &Dacl, DaclDefaulted) >= 0 && DaclPresent && Dacl )
    {
      Win32FreePool(Dacl);
    }
    if ( RtlGetSaclSecurityDescriptor(Buffer, &DaclPresent, &Sacl, DaclDefaulted) >= 0 && DaclPresent )
    {
      if ( Sacl )
      {
        Win32FreePool(Sacl);
      }
    }
  }
  return v7;
}
