/*
 * XREFs of VslDetermineHotPatchType
 * Callers:
 *     MiLoadHotPatch
 *     MmRegisterHotPatches
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDetermineHotPatchType(unsigned int a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  char v8; // cl
  _BYTE v9[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+28h] [rbp-80h]
  __int64 v11; // [rsp+30h] [rbp-78h]

  v3 = a2;
  v5 = a1;
  memset_0(v9, 0, 0x68uLL);
  v10 = v5;
  v11 = v3;
  LOBYTE(v6) = 2;
  result = VslpEnterIumSecureMode(v6, 75LL, 0LL, v9, v9[0]);
  if ( (int)result >= 0 )
  {
    v8 = v11;
    *a3 = v11;
    if ( (v8 & 1) != 0 )
    {
      _InterlockedIncrement(&dword_140F87E04);
    }
    if ( (*a3 & 2) != 0 )
    {
      _InterlockedIncrement(&dword_140F87E08);
    }
  }
  return result;
}
