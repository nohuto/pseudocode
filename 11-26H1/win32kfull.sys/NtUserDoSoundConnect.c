/*
 * XREFs of NtUserDoSoundConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?Connect@CUserPlaySound@@AEAAJPEAX@Z
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 */

__int64 __fastcall NtUserDoSoundConnect(int a1, int a2, __int64 a3)
{
  int v3; // ebx
  __int64 *v4; // rax
  __int64 *v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  ULONG TokenInformationLength; // [rsp+40h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  TokenHandle = 0LL;
  CUserPlaySound::DisconnectPlaySound(a1, a2, a3);
  v3 = OpenEffectiveToken((__int64)&TokenHandle);
  if ( v3 >= 0 )
  {
    v3 = ZwQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741789 )
    {
      v4 = (__int64 *)Win32AllocPoolZInit(TokenInformationLength, 1869902677LL);
      v5 = v4;
      if ( v4 )
      {
        v3 = ZwQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
        ZwClose(TokenHandle);
        if ( v3 >= 0 )
        {
          v10 = *v5;
          UserSessionState = W32GetUserSessionState(v7, v6, v8);
          v3 = CUserPlaySound::Connect(*(CUserPlaySound **)(UserSessionState + 71816), v10);
        }
        Win32FreePool(v5);
      }
      else
      {
        ZwClose(TokenHandle);
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      ZwClose(TokenHandle);
    }
  }
  return (unsigned int)v3;
}
