/*
 * XREFs of VmPinMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     VmPinMemoryRanges
 */

__int64 __fastcall VmPinMemoryRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // edx
  unsigned __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  if ( a5 == -1 )
  {
    v5 = -1073741811;
    if ( _bittest64(*(const signed __int64 **)(VmpFeaturesBitmap + 8), 0) )
    {
      return (unsigned int)-1073741776;
    }
  }
  else if ( (a2 & 0xFFF) != 0 || (a1 & 0xFFF) != 0 || !a3 || (a4 & 0xFFFFFF78) != 0 || (a4 & 0xFFFFFF7F) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink )
  {
    v7 = a2 >> 12;
    *((_QWORD *)&v8 + 1) = a3;
    *(_QWORD *)&v8 = a1 >> 12;
    return (unsigned int)VmPinMemoryRanges((unsigned __int64)&v8, (__int64 *)&v7, 1uLL, a4, a5);
  }
  else
  {
    return (unsigned int)-1073741688;
  }
  return v5;
}
