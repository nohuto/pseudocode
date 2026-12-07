/*
 * XREFs of VslFinalizeLiveDumpInSk
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmGetPhysicalAddress
 *     VslAbortLiveDump
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslFinalizeLiveDumpInSk(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  char *v7; // rdi
  unsigned int v8; // r8d
  __int64 v9; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v11; // ebx
  char v13[8]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-A0h]
  _QWORD v15[2]; // [rsp+30h] [rbp-98h]
  int v16; // [rsp+40h] [rbp-88h]

  memset_0(v13, 0, 0x68uLL);
  v6 = 4095LL;
  v7 = *(char **)(a3 + 32);
  v8 = *(_DWORD *)(a3 + 8) >> 12;
  v14 = v8;
  if ( ((unsigned __int16)v7 & 0xFFF) != 0 || v7 != *(char **)a3 || (*(_DWORD *)(a3 + 40) & 0xFFF) != 0 || v8 > 0xB )
  {
    v11 = -1073741811;
LABEL_10:
    VslAbortLiveDump();
    return (unsigned int)v11;
  }
  v9 = 0LL;
  if ( v8 )
  {
    do
    {
      PhysicalAddress = MmGetPhysicalAddress(v7);
      v7 += 4096;
      v15[v9] = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < v14 );
  }
  LOBYTE(v6) = 2;
  v11 = VslpEnterIumSecureMode(v6, 63LL, 0LL, v13, v13[0]);
  if ( v11 < 0 )
  {
    goto LABEL_10;
  }
  *a1 = v15[0];
  *a2 = v15[1];
  *(_DWORD *)(a3 + 40) = v16;
  return (unsigned int)v11;
}
