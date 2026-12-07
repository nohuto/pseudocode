/*
 * XREFs of MiInitializeStrongCode
 * Callers:
 *     MmInitSystem
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 MiInitializeStrongCode()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = VslGetNestedPageProtectionFlags(qword_140E38050);
  if ( !(_DWORD)result )
  {
    return result;
  }
  v1 = MiFlags | 0x4000;
  MiFlags |= 0x4000uLL;
  if ( (result & 4) != 0 )
  {
    v1 |= 0x18000uLL;
    BYTE2(stru_140E2D510.ThreadLock) = 1;
    MiFlags = v1;
  }
  if ( (result & 1) != 0 )
  {
    v1 |= 0xA0000uLL;
LABEL_8:
    MiFlags = v1;
    goto LABEL_9;
  }
  if ( (result & 2) != 0 )
  {
    v1 |= 0x20000uLL;
    goto LABEL_8;
  }
LABEL_9:
  if ( (result & 0x10) == 0 )
  {
    v1 |= 0x40000uLL;
    MiFlags = v1;
  }
  if ( (result & 0x40) != 0 )
  {
    v1 |= 0x200000uLL;
    MiFlags = v1;
  }
  if ( (result & 0x4000) != 0 )
  {
    v1 |= 0x4000000000uLL;
    MiFlags = v1;
  }
  if ( (result & 0x8000) != 0 )
  {
    v1 |= 0x8000000000uLL;
    MiFlags = v1;
  }
  if ( (result & 0x80u) != 0LL )
  {
    MiFlags = v1 | 0x100000;
  }
  return result;
}
