/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800317FC
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180031768 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     GetTokenInformation @ 0x1800226E0 (GetTokenInformation.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     CopySid @ 0x1800319C0 (CopySid.c)
 *     GetLengthSid @ 0x1800319F0 (GetLengthSid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  unsigned int v2; // ebx
  PSID *v5; // rdi
  DWORD LengthSid; // ebp
  void *v7; // rsi
  signed int v9; // eax
  signed int v10; // eax
  signed int LastError; // eax
  DWORD TokenInformationLength; // [rsp+50h] [rbp+8h] BYREF
  LPVOID TokenInformation; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( !TokenHandle || !a2 )
    return 2147942487LL;
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    return (unsigned int)-2147418113;
  }
  else if ( GetLastError() == 122 )
  {
    TokenInformation = 0LL;
    Common::GlobalHeap::Alloc(TokenInformationLength, &TokenInformation);
    v5 = (PSID *)TokenInformation;
    if ( TokenInformation )
    {
      if ( GetTokenInformation(
             TokenHandle,
             TokenUser,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
        LengthSid = GetLengthSid(*v5);
        TokenInformation = 0LL;
        Common::GlobalHeap::Alloc(LengthSid, &TokenInformation);
        v7 = TokenInformation;
        if ( TokenInformation )
        {
          if ( CopySid(LengthSid, TokenInformation, *v5) )
          {
            *a2 = v7;
          }
          else
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              v2 = (unsigned __int16)LastError | 0x80070000;
            else
              v2 = LastError;
            Common::GlobalHeap::Free(v7);
          }
        }
        else
        {
          v2 = -2147024882;
        }
      }
      else
      {
        v10 = GetLastError();
        if ( v10 > 0 )
          v2 = (unsigned __int16)v10 | 0x80070000;
        else
          v2 = v10;
      }
      Common::GlobalHeap::Free(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    v9 = GetLastError();
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
    else
      return (unsigned int)v9;
  }
  return v2;
}
