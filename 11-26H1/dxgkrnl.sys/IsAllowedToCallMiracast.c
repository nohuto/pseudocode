/*
 * XREFs of ?IsAllowedToCallMiracast@@YA_NXZ
 * Callers:
 *     DxgkNetDispStartMiracastDisplayDevice
 *     DxgkNetDispStopMiracastDisplayDevice
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?OpenThreadToken@@YAJPEAPEAX@Z
 */

char IsAllowedToCallMiracast(void)
{
  PSID *v0; // rsi
  PSID *v1; // r12
  void *v2; // rdi
  char v3; // bl
  int v4; // eax
  HANDLE v5; // r14
  PUCHAR v6; // rax
  ULONG v7; // eax
  PVOID v8; // rax
  unsigned int i; // r15d
  __int64 v10; // r13
  ULONG v11; // ebx
  PULONG v12; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-18h] BYREF
  ULONG TokenInformationLength; // [rsp+90h] [rbp+48h] BYREF
  ULONG v16; // [rsp+98h] [rbp+50h] BYREF
  int TokenInformation; // [rsp+A0h] [rbp+58h] BYREF
  ULONG ReturnLength; // [rsp+A8h] [rbp+60h] BYREF

  v0 = 0LL;
  TokenHandle = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v4 = OpenThreadToken(&TokenHandle);
  v5 = TokenHandle;
  if ( v4 >= 0 )
  {
    TokenInformation = 0;
    ReturnLength = 0;
    if ( ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) >= 0 )
    {
      if ( TokenInformation )
      {
        v16 = 0;
        ZwQueryInformationToken(v5, TokenAppContainerSid, 0LL, 0, &v16);
        v0 = (PSID *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v0 )
        {
          if ( ZwQueryInformationToken(v5, TokenAppContainerSid, v0, v16, &v16) >= 0 )
          {
            v7 = RtlLengthRequiredSid(8u);
            v8 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
            v2 = v8;
            if ( v8 )
            {
              if ( RtlInitializeSid(v8, &IdentifierAuthority, 8u) >= 0 )
              {
                for ( i = 0; i < 6; ++i )
                {
                  v10 = 0LL;
                  do
                  {
                    v11 = dword_1400E73B0[8 * (int)i + v10];
                    v12 = RtlSubAuthoritySid(v2, v10);
                    v10 = (unsigned int)(v10 + 1);
                    *v12 = v11;
                  }
                  while ( (int)v10 < 8 );
                  v5 = TokenHandle;
                  if ( RtlEqualSid(*v0, v2) )
                  {
                    goto LABEL_6;
                  }
                }
                v3 = 0;
              }
            }
          }
        }
      }
      else
      {
        TokenInformationLength = 0;
        ZwQueryInformationToken(v5, TokenIntegrityLevel, 0LL, 0, &TokenInformationLength);
        v1 = (PSID *)operator new[](TokenInformationLength, 0x4B677844u, POOL_FLAG_PAGED);
        if ( ZwQueryInformationToken(v5, TokenIntegrityLevel, v1, TokenInformationLength, &TokenInformationLength) >= 0 )
        {
          v6 = RtlSubAuthorityCountSid(*v1);
          if ( *RtlSubAuthoritySid(*v1, (unsigned int)*v6 - 1) >= 0x1000 )
          {
LABEL_6:
            v3 = 1;
          }
        }
      }
    }
  }
  if ( v5 )
  {
    ZwClose(v5);
  }
  if ( v0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v0);
  }
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  if ( v1 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
  }
  return v3;
}
