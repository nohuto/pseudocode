/*
 * XREFs of ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z
 * Callers:
 *     ?IsDomainMemberMode@@YA_NXZ
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 */

signed int __fastcall LsaOpenLocalSystemPolicy(__int64 a1, struct _SECURITY_QUALITY_OF_SERVICE *a2, void **a3)
{
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int result; // eax
  PVOID PolicyHandle; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-38h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v4 = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 32);
  ObjectAttributes.SecurityQualityOfService = a2;
  PolicyHandle = 0LL;
  while ( 1 )
  {
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
    if ( (unsigned int)(v5 + 1073610729) > 1 )
    {
      break;
    }
    if ( ++v4 >= 10 )
    {
      break;
    }
    Sleep(0xAu);
  }
  result = ResultFromWin32FromStatus(v5);
  if ( result >= 0 )
  {
    *a3 = PolicyHandle;
  }
  return result;
}
