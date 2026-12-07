/*
 * XREFs of HvlDebuggerSupportInitialize
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     atol
 *     memset_0
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     sscanf_s
 *     strncmp
 *     strstr
 */

void __fastcall HvlDebuggerSupportInitialize(__int64 a1)
{
  const char *v2; // rcx
  char *v3; // rdi
  char *v4; // rsi
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rax
  char *v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int16 v12; // r12
  char *v13; // rax
  int v14; // eax
  int v15; // r15d
  char v16; // r14
  char v17; // si
  char *v18; // rax
  const char *v19; // rbx
  __int16 v20; // di
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  STRING SourceString; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ah] [rbp-96h]
  __int16 v30; // [rsp+6Eh] [rbp-92h]
  char v31; // [rsp+70h] [rbp-90h]
  char v32; // [rsp+73h] [rbp-8Dh]
  int v33; // [rsp+120h] [rbp+20h]
  __int16 v34; // [rsp+12Ch] [rbp+2Ch]
  int v35; // [rsp+13Ch] [rbp+3Ch]
  wchar_t *Buffer; // [rsp+140h] [rbp+40h]
  int Length; // [rsp+148h] [rbp+48h]

  memset_0(v27, 0, 0x110uLL);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  DestinationString = 0LL;
  if ( (HvlpRootFlags & 8) != 0 )
  {
    if ( a1 )
    {
      v2 = *(const char **)(a1 + 216);
      if ( v2 )
      {
        v3 = strstr(v2, "HYPERVISORDBGPORT=");
        v4 = strstr(*(const char **)(a1 + 216), "HYPERVISORDBGDEVICE=");
        v5 = strstr(*(const char **)(a1 + 216), "HYPERVISORDBGACPIPATH=");
        if ( v5 )
        {
          v6 = strstr(v5, "\\");
          if ( v6 )
          {
            memset_0(v27, 0, 0x110uLL);
            v35 = 1;
            if ( v3 )
            {
              v34 = 0x8000;
            }
            else
            {
              v34 = -32765;
            }
            v7 = (__int64)strstr(v6, " ");
            if ( v7 )
            {
              LOWORD(v7) = v7 - (_WORD)v6;
            }
            else
            {
              v7 = -1LL;
              do
              {
                ++v7;
              }
              while ( v6[v7] );
            }
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            SourceString.Buffer = v6;
            SourceString.Length = v7;
            SourceString.MaximumLength = v7;
            if ( RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u) >= 0 )
            {
              Buffer = DestinationString.Buffer;
              Length = DestinationString.Length;
              v32 = 1;
              guard_dispatch_icall_no_overrides(0LL, v27);
              RtlFreeAnsiString(&DestinationString);
            }
          }
        }
        else if ( v3 )
        {
          v8 = strstr(v3, "COM");
          if ( v8 )
          {
            v9 = atol(v8 + 3) - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                v11 = v10 - 1;
                if ( v11 )
                {
                  if ( v11 == 1 )
                  {
                    KdHvComPortInUse = 744LL;
                  }
                }
                else
                {
                  KdHvComPortInUse = 1000LL;
                }
              }
              else
              {
                KdHvComPortInUse = 760LL;
              }
            }
            else
            {
              KdHvComPortInUse = 1016LL;
            }
          }
        }
        else if ( v4 )
        {
          v12 = 0;
          v13 = strstr(v4, "=");
          v14 = sscanf_s(v13 + 1, "%lu.%lu.%lu.%lu", &v21, &v22, &v23, &v24);
          if ( v14 == 3 )
          {
            v15 = v21;
            v16 = v22;
            v17 = v23;
          }
          else if ( v14 == 4 )
          {
            v12 = v21;
            v15 = v22;
            v16 = v23;
            v17 = v24;
          }
          else
          {
            v15 = 0;
            v17 = 0;
            v16 = 0;
          }
          v18 = strstr(*(const char **)(a1 + 216), "HYPERVISORDBGTYPE=");
          if ( v18 )
          {
            v19 = v18 + 18;
            if ( !strncmp(v18 + 18, "1394", 4uLL) )
            {
              v20 = -32767;
            }
            else
            {
              if ( strncmp(v19, "NET", 3uLL) )
              {
                return;
              }
              v20 = -32765;
            }
            memset_0(v27, 0, 0x110uLL);
            v32 = 1;
            v28 = v12;
            v29 = -1;
            v27[0] = v15;
            v27[1] = v16 & 0x1F | (32 * (v17 & 7));
            if ( v20 == -32767 )
            {
              v30 = 12;
              v31 = 16;
            }
            else
            {
              v30 = 2;
              v31 = -1;
            }
            v33 = 0;
            guard_dispatch_icall_no_overrides(0LL, v27);
          }
        }
      }
    }
  }
}
