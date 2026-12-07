/*
 * XREFs of MiCompleteSecureDriverLoad
 * Callers:
 *     MiFinalizeDriverCfgState
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiUnlockDriverPages
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiCompleteSecureDriverLoad(unsigned __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 result; // rax
  _RTL_BITMAP_EX v6; // [rsp+20h] [rbp-F8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-E0h]
  _BYTE v8[8]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+98h] [rbp-80h]
  __int64 v10; // [rsp+A0h] [rbp-78h]
  __int64 v11; // [rsp+A8h] [rbp-70h]
  __int64 v12; // [rsp+B0h] [rbp-68h]
  __int64 v13; // [rsp+B8h] [rbp-60h]

  memset_0(&v6, 0, 0x68uLL);
  v2 = *(unsigned int *)(a1 + 64);
  v6.SizeOfBitMap = a1;
  v7 = ((v2 & 0xFFF) != 0) + ((unsigned int)v2 >> 12);
  memset_0(v8, 0, 0x68uLL);
  v10 = *(_QWORD *)(a1 + 112);
  LOBYTE(v3) = 2;
  v11 = *(_QWORD *)(a1 + 48);
  v9 = a1;
  v12 = v2;
  v13 = 0LL;
  v4 = VslpEnterIumSecureMode(v3, 217LL, 0LL, v8, v6.SizeOfBitMap);
  MiUnlockDriverPages(&v6);
  result = 0LL;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return result;
}
