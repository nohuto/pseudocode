/*
 * XREFs of VslReapplyBootIndirectPatches
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MmReapplyBootPatchImports
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslReapplyBootIndirectPatches(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]

  memset_0(v5, 0, 0x68uLL);
  _InterlockedIncrement(&dword_140F87E0C);
  v6 = a1;
  LOBYTE(v2) = 2;
  result = VslpEnterIumSecureMode(v2, 222LL, 0LL, v5, v5[0]);
  v4 = (volatile signed __int32 *)&unk_140F87E10;
  if ( (int)result < 0 )
  {
    v4 = (volatile signed __int32 *)&unk_140F87E14;
  }
  _InterlockedIncrement(v4);
  return result;
}
