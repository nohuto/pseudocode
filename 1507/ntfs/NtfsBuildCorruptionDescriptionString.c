/*
 * XREFs of NtfsBuildCorruptionDescriptionString @ 0x1C016BDBC
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C016D7C0 (NtfsEventLogCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildAttributeString @ 0x1C016AE94 (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C016D000 (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1C016E10C (NtfsFormatMessage.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescriptionString(int a1, __int64 a2, PWSTR *a3, ULONG *a4)
{
  ULONG *v4; // rbx
  WCHAR *PoolWithTag; // rdx
  int v9; // r8d
  int v10; // r9d
  int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rbx
  ULONG v22; // ecx
  ULONG v23; // ecx
  int v24; // r8d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  int v35; // r8d
  int v36; // r9d
  int v38; // [rsp+20h] [rbp-C8h]
  int v39; // [rsp+20h] [rbp-C8h]
  int v40; // [rsp+20h] [rbp-C8h]
  _BYTE v41[4]; // [rsp+60h] [rbp-88h] BYREF
  int v42; // [rsp+64h] [rbp-84h]
  ULONG ReturnLength; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v44[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  _UNICODE_STRING v46; // [rsp+88h] [rbp-60h] BYREF
  __int64 v47; // [rsp+98h] [rbp-50h]
  _UNICODE_STRING v48; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v49; // [rsp+F8h] [rbp+10h] BYREF
  PWSTR *v50; // [rsp+100h] [rbp+18h]
  ULONG *v51; // [rsp+108h] [rbp+20h]

  v51 = a4;
  v50 = a3;
  v4 = a4;
  v42 = 0;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v48.Length = 0;
  *(_QWORD *)&v48.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v48.Buffer + 2) = 0;
  HIWORD(v48.Buffer) = 0;
  LOBYTE(v49) = 0;
  LOBYTE(v44[0]) = 0;
  v46.Length = 0;
  *(_QWORD *)&v46.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v46.Buffer + 2) = 0;
  HIWORD(v46.Buffer) = 0;
  v41[0] = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x6346744Eu);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
LABEL_3:
    v42 = v11;
    goto LABEL_66;
  }
  v12 = *(unsigned __int16 *)(a2 + 24);
  if ( v12 > 0xA )
  {
    v27 = v12 - 11;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( !v32 )
              {
                *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
                NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
                v47 = *(_QWORD *)(a2 + 40);
                NtfsBuildPathNameForEventLog(a1, v44[1], v35, v36, v40, &v48, (__int64)v44);
                v22 = 8448;
                goto LABEL_63;
              }
              v33 = v32 - 1;
              if ( v33 )
              {
                v34 = v33 - 1;
                if ( v34 )
                {
                  if ( v34 != 1 )
                    goto LABEL_42;
                  *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
                  NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
                  v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
                  v42 = v11;
                  if ( v11 >= 0 )
                  {
                    v22 = 8496;
                    goto LABEL_63;
                  }
                }
                else
                {
                  *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
                  NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
                  v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
                  v42 = v11;
                  if ( v11 >= 0 )
                  {
                    v26 = NtfsFormatMessage(0x2120u, *a3, 0x10000u, &ReturnLength);
                    goto LABEL_64;
                  }
                }
              }
              else
              {
                *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
                NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
                v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
                v42 = v11;
                if ( v11 >= 0 )
                {
                  v22 = 8464;
                  goto LABEL_63;
                }
              }
            }
            else
            {
              *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
              NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
              v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
              v42 = v11;
              if ( v11 >= 0 )
              {
                if ( *(_DWORD *)(a2 + 36) )
                {
                  v47 = *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 26 + a2 + 32);
                }
                else
                {
                  WORD2(v47) = -1;
                  LODWORD(v47) = -1;
                }
                v22 = 8432;
                goto LABEL_63;
              }
            }
          }
          else
          {
            *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
            NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
            v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
            v42 = v11;
            if ( v11 >= 0 )
            {
              v22 = 8416;
              goto LABEL_63;
            }
          }
        }
        else
        {
          *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
          NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
          v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
          v42 = v11;
          if ( v11 >= 0 )
          {
            v22 = 8400;
            goto LABEL_63;
          }
        }
      }
      else
      {
        *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
        v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
        v42 = v11;
        if ( v11 >= 0 )
        {
          v22 = 8384;
          goto LABEL_63;
        }
      }
    }
    else
    {
      *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
      NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
      v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
      v42 = v11;
      if ( v11 >= 0 )
      {
        v22 = 8368;
        goto LABEL_63;
      }
    }
  }
  else
  {
    if ( v12 != 10 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v23 = 8208;
        goto LABEL_30;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v23 = 8224;
        goto LABEL_30;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
        v26 = NtfsFormatMessage(0x2030u, *a3, 0x10000u, &ReturnLength);
        goto LABEL_64;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( *(_DWORD *)(a2 + 32) )
        {
          *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 36);
        }
        else
        {
          LOWORD(v44[2]) = -1;
          v44[1] = -1;
        }
        v23 = 8256;
        goto LABEL_30;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v23 = 8288;
          goto LABEL_30;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( *(_DWORD *)(a2 + 36) )
              {
                v21 = *(_QWORD *)(a2 + 40);
                *(_QWORD *)&v44[1] = v21;
              }
              else
              {
                LOWORD(v44[2]) = -1;
                v44[1] = -1;
                LODWORD(v21) = -1;
              }
              NtfsBuildPathNameForEventLog(a1, v21, v9, v10, v38, &DestinationString, (__int64)&v49);
              v22 = 8336;
              goto LABEL_63;
            }
LABEL_42:
            v11 = -1073741811;
            goto LABEL_3;
          }
          v23 = 8320;
LABEL_30:
          v11 = NtfsFormatMessage(v23, PoolWithTag, 0x10000u, &ReturnLength);
          v42 = v11;
          goto LABEL_66;
        }
        *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
        v47 = *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 34 + a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v47, v24, v25, v39, &v48, (__int64)v44);
        v26 = NtfsFormatMessage(0x2070u, *a3, 0x10000u, &ReturnLength);
LABEL_64:
        v11 = v26;
        v42 = v26;
        goto LABEL_65;
      }
      *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
      NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
      v22 = 8272;
LABEL_63:
      v26 = NtfsFormatMessage(v22, *a3, 0x10000u, &ReturnLength);
      goto LABEL_64;
    }
    *(_QWORD *)&v44[1] = *(_QWORD *)(a2 + 32);
    NtfsBuildPathNameForEventLog(a1, v44[1], v9, v10, v38, &DestinationString, (__int64)&v49);
    v11 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v46, v41);
    v42 = v11;
    if ( v11 >= 0 )
    {
      v22 = 8352;
      goto LABEL_63;
    }
  }
LABEL_65:
  v4 = v51;
LABEL_66:
  if ( v41[0] )
    ExFreePoolWithTag(v46.Buffer, 0);
  if ( LOBYTE(v44[0]) )
    ExFreePoolWithTag(v48.Buffer, 0);
  if ( (_BYTE)v49 )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v11 < 0 )
  {
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    ReturnLength = 0;
  }
  if ( v4 )
    *v4 = ReturnLength;
  return (unsigned int)v11;
}
