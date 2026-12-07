/*
 * XREFs of InitializeSidLookupTable
 * Callers:
 *     SddlBaseInitialize
 * Callees:
 *     RtlInitializeSid
 *     RtlSubAuthoritySid
 */

char InitializeSidLookupTable()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  int v2; // edx
  _BYTE *v3; // rcx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  _SID_IDENTIFIER_AUTHORITY *p_IdentifierAuthority; // rdx
  ULONG v13; // edx
  PULONG v14; // rax
  int v16; // [rsp+20h] [rbp-20h] BYREF
  __int16 v17; // [rsp+24h] [rbp-1Ch]
  int v18; // [rsp+28h] [rbp-18h] BYREF
  __int16 v19; // [rsp+2Ch] [rbp-14h]
  int v20; // [rsp+30h] [rbp-10h] BYREF
  __int16 v21; // [rsp+34h] [rbp-Ch]
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+38h] [rbp-8h] BYREF
  _SID_IDENTIFIER_AUTHORITY v23; // [rsp+78h] [rbp+38h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+80h] [rbp+40h] BYREF
  _SID_IDENTIFIER_AUTHORITY v25; // [rsp+88h] [rbp+48h] BYREF

  *(_WORD *)&v22.Value[4] = 256;
  *(_DWORD *)v22.Value = 0;
  v20 = 0;
  v0 = 0LL;
  v18 = 0;
  *(_DWORD *)v23.Value = 0;
  v16 = 0;
  *(_DWORD *)v25.Value = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v21 = 512;
  v19 = 768;
  *(_WORD *)&v23.Value[4] = 1280;
  v17 = 4096;
  *(_WORD *)&v25.Value[4] = 3840;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4608;
  do
  {
    v1 = 104 * v0;
    if ( byte_140E0CF40[104 * v0] != 1 || !*(_QWORD *)&byte_140E0CF40[v1 + 16] )
    {
      v2 = *(_DWORD *)&byte_140E0CF40[v1 + 28];
      v3 = &byte_140E0CF40[v1 + 32];
      *(_QWORD *)&byte_140E0CF40[v1 + 16] = v3;
      v4 = v2 - 1;
      if ( !v4 )
      {
        RtlInitializeSid(v3, &v22, 1u);
        *RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], 0) = *(_DWORD *)&byte_140E0CF40[v1 + 24];
        goto LABEL_25;
      }
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 2;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( !v8 )
            {
              RtlInitializeSid(v3, &v23, 2u);
              *RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], 0) = 32;
              goto LABEL_18;
            }
            v9 = v8 - 2;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                v11 = v10 - 1;
                if ( !v11 )
                {
                  RtlInitializeSid(v3, &v23, 6u);
                  *RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], 0) = 84;
                  v14 = RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], 1u);
                  *(_OWORD *)v14 = 0LL;
                  v14[4] = 0;
                  goto LABEL_25;
                }
                if ( v11 != 1 )
                {
                  goto LABEL_26;
                }
                p_IdentifierAuthority = &IdentifierAuthority;
                goto LABEL_14;
              }
              RtlInitializeSid(v3, &v25, 2u);
              *RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], 0) = 2;
LABEL_18:
              v13 = 1;
              goto LABEL_15;
            }
            p_IdentifierAuthority = (_SID_IDENTIFIER_AUTHORITY *)&v16;
          }
          else
          {
            p_IdentifierAuthority = &v23;
          }
        }
        else
        {
          p_IdentifierAuthority = (_SID_IDENTIFIER_AUTHORITY *)&v18;
        }
      }
      else
      {
        p_IdentifierAuthority = (_SID_IDENTIFIER_AUTHORITY *)&v20;
      }
LABEL_14:
      RtlInitializeSid(v3, p_IdentifierAuthority, 1u);
      v13 = 0;
LABEL_15:
      *RtlSubAuthoritySid(*(PSID *)&byte_140E0CF40[v1 + 16], v13) = *(_DWORD *)&byte_140E0CF40[v1 + 24];
LABEL_25:
      byte_140E0CF40[104 * v0] = 1;
    }
LABEL_26:
    ++v0;
  }
  while ( v0 != 68 );
  return 1;
}
