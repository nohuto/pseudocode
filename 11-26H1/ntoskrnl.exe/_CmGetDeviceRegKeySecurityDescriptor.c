/*
 * XREFs of _CmGetDeviceRegKeySecurityDescriptor
 * Callers:
 *     _CmOpenDeviceRegKeyWorker
 * Callees:
 *     _CmGetRegKeySecurityDescriptor
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetDeviceRegKeySecurityDescriptor(__int64 a1, int a2, PVOID *a3)
{
  PVOID v5; // rcx
  unsigned int v6; // ebx
  char v7; // al
  int RegKeySecurityDescriptor; // eax
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  P = 0LL;
  if ( !a2 || (a2 & 0xFFFFFCE8) != 0 )
  {
    v6 = -1073741811;
  }
  else
  {
    v6 = 0;
    *a3 = 0LL;
    if ( (a2 & 0xF00) != 0 )
    {
      return v6;
    }
    if ( (unsigned __int8)a2 != 17 )
    {
      if ( (unsigned __int8)a2 == 18 )
      {
        if ( !*(_BYTE *)(a1 + 4) )
        {
          return v6;
        }
      }
      else if ( (unsigned int)(unsigned __int8)a2 - 19 > 1 )
      {
        return v6;
      }
    }
    v7 = 0;
    if ( *(_DWORD *)a1 >= 0xA000000u && ((unsigned __int8)a2 == 17 || (unsigned __int8)a2 == 18 && *(_BYTE *)(a1 + 4)) )
    {
      v7 = 1;
    }
    RegKeySecurityDescriptor = CmGetRegKeySecurityDescriptor(v7, &P);
    v5 = P;
    v6 = RegKeySecurityDescriptor;
    if ( RegKeySecurityDescriptor >= 0 )
    {
      *a3 = P;
      return v6;
    }
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v6;
}
