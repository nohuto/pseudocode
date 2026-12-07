/*
 * XREFs of SeQuerySecurityAccessMask
 * Callers:
 *     IoCheckFunctionAccess
 *     NtQuerySecurityObject
 *     ObQuerySecurityObject
 * Callees:
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SeQuerySecurityAccessMask(int a1, int *a2)
{
  int v2; // eax
  __int16 v4; // di
  __int64 result; // rax

  v2 = 0;
  *a2 = 0;
  v4 = a1;
  if ( (a1 & 0x10000) != 0 )
  {
    v2 = 16908288;
    *a2 = 16908288;
  }
  if ( (a1 & 0x13) != 0 || (a1 & 4) != 0 )
  {
    v2 |= 0x20000u;
    *a2 = v2;
  }
  if ( (a1 & 0x20) != 0 )
  {
    v2 |= 0x20000u;
    *a2 = v2;
  }
  if ( (a1 & 0x40) != 0 )
  {
    v2 |= 0x20000u;
    *a2 = v2;
  }
  if ( (a1 & 0x80u) != 0 )
  {
    v2 |= 0x20000u;
    *a2 = v2;
  }
  if ( (a1 & 0x100) != 0 )
  {
    v2 |= 0x20000u;
    *a2 = v2;
  }
  if ( (a1 & 8) != 0 )
  {
    *a2 = v2 | 0x1000000;
  }
  result = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( (v4 & 0x200) != 0 )
    {
      *a2 |= 0x20000u;
    }
  }
  return result;
}
