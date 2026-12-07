/*
 * XREFs of IopGetSecurityDescriptorInformation
 * Callers:
 *     IoCreateDeviceSecure
 *     IopQuerySecureDeviceClassState
 * Callees:
 *     RtlGetDaclSecurityDescriptor
 */

NTSTATUS __fastcall IopGetSecurityDescriptorInformation(_WORD *a1, BOOLEAN *a2, int *a3)
{
  bool v3; // zf
  __int16 v6; // ax
  __int64 v7; // rdx
  char *v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  char *v11; // r8
  NTSTATUS result; // eax
  BOOLEAN DaclPresent; // [rsp+40h] [rbp+8h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+48h] [rbp+10h] BYREF
  PACL Dacl; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_BYTE *)a1 == 1;
  *a2 = 0;
  *a3 = 0;
  if ( !v3 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v6 = a1[1];
  if ( v6 >= 0 )
  {
    v8 = (char *)*((_QWORD *)a1 + 1);
  }
  else
  {
    v7 = *((unsigned int *)a1 + 1);
    if ( (_DWORD)v7 )
    {
      v8 = (char *)a1 + v7;
    }
    else
    {
      v8 = 0LL;
    }
  }
  v9 = v8 != 0LL;
  if ( v6 >= 0 )
  {
    v11 = (char *)*((_QWORD *)a1 + 2);
  }
  else
  {
    v10 = *((unsigned int *)a1 + 2);
    if ( (_DWORD)v10 )
    {
      v11 = (char *)a1 + v10;
    }
    else
    {
      v11 = 0LL;
    }
  }
  DaclDefaulted = (v6 & 2) != 0;
  if ( v11 )
  {
    v9 = (v8 != 0LL) + 2;
  }
  if ( (v6 & 0x10) != 0 )
  {
    DaclPresent = 1;
    DaclDefaulted = (v6 & 0x20) != 0;
    v9 |= 8u;
  }
  else
  {
    DaclPresent = 0;
  }
  result = RtlGetDaclSecurityDescriptor(a1, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( result >= 0 )
  {
    if ( DaclPresent )
    {
      v9 |= 4u;
    }
    *a2 = DaclDefaulted;
    *a3 = v9;
  }
  return result;
}
