/*
 * XREFs of ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x180131DA8
 * Callers:
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x180131C28 (-IsDomainMemberMode@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LsaOpenLocalSystemPolicy(__int64 a1, struct _SECURITY_QUALITY_OF_SERVICE *a2, void **a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v6; // ecx
  signed int v8; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-38h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  v4 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.SecurityQualityOfService = a2;
  while ( 1 )
  {
    v6 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
    if ( (unsigned int)(v6 + 1073610729) > 1 )
      break;
    if ( ++v4 >= 10 )
      break;
    Sleep(0xAu);
  }
  if ( v6 < 0 )
  {
    if ( (v6 & 0xC0000000) == 0xC0000000 )
    {
      v8 = RtlNtStatusToDosError(v6);
      if ( v8 )
      {
        if ( v8 > 0 )
          return (unsigned __int16)v8 | 0x80070000;
      }
      else
      {
        return (unsigned int)-2147024895;
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
    return (unsigned int)v8;
  }
  else
  {
    *a3 = PolicyHandle;
  }
  return v3;
}
