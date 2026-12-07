/*
 * XREFs of RtlpMuiRegLoadLicInformation
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpGetWindowsPolicy
 *     wcspbrk
 */

__int64 __fastcall RtlpMuiRegLoadLicInformation(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  wchar_t *v3; // r15
  wchar_t *v4; // rdi
  int v5; // r14d
  wchar_t *v6; // r12
  wchar_t *Pool2; // rax
  PVOID v8; // r13
  const wchar_t *v9; // rbx
  wchar_t *v10; // rax
  const WCHAR *v11; // r13
  BOOLEAN v12; // al
  int v13; // edx
  wchar_t *v14; // rax
  PVOID v15; // r13
  const wchar_t *v16; // rbx
  int v17; // r14d
  wchar_t *v18; // rax
  const WCHAR *v19; // r13
  BOOLEAN v20; // al
  int v21; // edx
  wchar_t *v22; // rax
  PVOID v23; // r13
  const wchar_t *v24; // rbx
  int v25; // r14d
  wchar_t *v26; // rax
  const WCHAR *v27; // r13
  BOOLEAN v28; // al
  int v29; // edx
  __int64 result; // rax
  int v31; // [rsp+20h] [rbp-48h]
  int v32; // [rsp+24h] [rbp-44h]
  int v33; // [rsp+28h] [rbp-40h]
  int v34; // [rsp+2Ch] [rbp-3Ch]
  int v35; // [rsp+30h] [rbp-38h]
  PVOID P[2]; // [rsp+38h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  size_t Size; // [rsp+B8h] [rbp+50h] BYREF
  ULONG Lcid; // [rsp+C0h] [rbp+58h] BYREF
  ULONG Type; // [rsp+C8h] [rbp+60h] BYREF

  v1 = 0;
  v35 = -1;
  Lcid = 0;
  Type = 0;
  v2 = a1;
  LODWORD(Size) = 0;
  v3 = 0LL;
  P[0] = 0LL;
  v4 = 0LL;
  v32 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0LL;
  v33 = 0;
  v34 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    v1 = -1073741811;
    goto LABEL_73;
  }
  if ( (int)RtlpGetWindowsPolicy(L"WindowsExcludedProcs", &Type, (PULONG)&Size, P) >= 0 )
  {
    v34 = 1;
    if ( P[0] )
    {
      ExFreePoolWithTag(P[0], 0);
    }
    P[0] = 0LL;
  }
  if ( (int)RtlpGetWindowsPolicy(L"Kernel-MUI-Number-Allowed", &Type, (PULONG)&Size, P) >= 0 )
  {
    v35 = *(_DWORD *)P[0];
    ExFreePoolWithTag(P[0], 0);
    P[0] = 0LL;
  }
  if ( (int)RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Allowed", &Type, (PULONG)&Size, P) >= 0 )
  {
    v32 = Size + 4;
    if ( (_DWORD)Size == -4
      || (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm'), (v3 = Pool2) == 0LL) )
    {
      v32 = 0;
      v1 = -1073741801;
      goto LABEL_68;
    }
    v8 = P[0];
    memmove(Pool2, P[0], (unsigned int)Size);
    v9 = v3;
    v10 = wcspbrk(v3, L";");
    if ( v10 )
    {
      v11 = v3;
      do
      {
        *v10 = 0;
        v9 = v10 + 1;
        RtlInitUnicodeString(&DestinationString, v11);
        v12 = RtlCultureNameToLCID(&DestinationString, &Lcid);
        v13 = v5 + 1;
        v11 = v9;
        if ( !v12 )
        {
          v13 = v5;
        }
        v5 = v13;
        v10 = wcspbrk(v9, L";");
      }
      while ( v10 );
      v2 = a1;
      v8 = P[0];
    }
    if ( *v9 )
    {
      RtlInitUnicodeString(&DestinationString, v9);
      v1 = 0;
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        ++v5;
      }
    }
    else
    {
      v1 = 0;
    }
    if ( !v5 )
    {
      ExFreePoolWithTag(v3, 0);
      v32 = 0;
      v3 = 0LL;
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    P[0] = 0LL;
  }
  if ( (int)RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Disallowed", &Type, (PULONG)&Size, P) < 0 )
  {
    goto LABEL_46;
  }
  v31 = Size + 4;
  if ( (_DWORD)Size != -4 )
  {
    v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm');
    v4 = v14;
    if ( v14 )
    {
      v15 = P[0];
      memmove(v14, P[0], (unsigned int)Size);
      v16 = v4;
      v17 = 0;
      v18 = wcspbrk(v4, L";");
      if ( v18 )
      {
        v19 = v4;
        do
        {
          *v18 = 0;
          v16 = v18 + 1;
          RtlInitUnicodeString(&DestinationString, v19);
          v20 = RtlCultureNameToLCID(&DestinationString, &Lcid);
          v21 = v17 + 1;
          v19 = v16;
          if ( !v20 )
          {
            v21 = v17;
          }
          v17 = v21;
          v18 = wcspbrk(v16, L";");
        }
        while ( v18 );
        v2 = a1;
        v15 = P[0];
      }
      if ( *v16 )
      {
        RtlInitUnicodeString(&DestinationString, v16);
        v1 = 0;
        if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          ++v17;
        }
      }
      else
      {
        v1 = 0;
      }
      if ( !v17 )
      {
        ExFreePoolWithTag(v4, 0);
        v31 = 0;
        v4 = 0LL;
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      P[0] = 0LL;
LABEL_46:
      if ( (int)RtlpGetWindowsPolicy(L"Kernel-MUI-Language-SKU", &Type, (PULONG)&Size, P) >= 0 )
      {
        v33 = Size + 4;
        if ( (_DWORD)Size == -4 )
        {
          v6 = 0LL;
        }
        else
        {
          v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm');
          v6 = v22;
          if ( v22 )
          {
            v23 = P[0];
            memmove(v22, P[0], (unsigned int)Size);
            v24 = v6;
            v25 = 0;
            v26 = wcspbrk(v6, L";");
            if ( v26 )
            {
              v27 = v6;
              do
              {
                *v26 = 0;
                v24 = v26 + 1;
                RtlInitUnicodeString(&DestinationString, v27);
                v28 = RtlCultureNameToLCID(&DestinationString, &Lcid);
                v29 = v25 + 1;
                v27 = v24;
                if ( !v28 )
                {
                  v29 = v25;
                }
                v25 = v29;
                v26 = wcspbrk(v24, L";");
              }
              while ( v26 );
              v2 = a1;
              v23 = P[0];
            }
            if ( *v24 )
            {
              RtlInitUnicodeString(&DestinationString, v24);
              v1 = 0;
              if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
              {
                ++v25;
              }
            }
            else
            {
              v1 = 0;
            }
            if ( !v25 )
            {
              ExFreePoolWithTag(v6, 0);
              v33 = 0;
              v6 = 0LL;
            }
            if ( v23 )
            {
              ExFreePoolWithTag(v23, 0);
            }
            P[0] = 0LL;
            goto LABEL_67;
          }
        }
        v33 = 0;
        v1 = -1073741801;
      }
LABEL_67:
      v5 = v31;
      goto LABEL_68;
    }
  }
  v5 = 0;
  v1 = -1073741801;
LABEL_68:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v3 && v4 )
  {
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
    v5 = 0;
  }
LABEL_73:
  *(_DWORD *)v2 |= 0x800u;
  *(_DWORD *)(v2 + 116) = v34;
  *(_DWORD *)(v2 + 120) = v35;
  *(_DWORD *)(v2 + 148) = v32;
  *(_DWORD *)(v2 + 144) = v33;
  result = v1;
  *(_QWORD *)(v2 + 128) = v3;
  *(_QWORD *)(v2 + 152) = v4;
  *(_DWORD *)(v2 + 160) = v5;
  *(_QWORD *)(v2 + 136) = v6;
  return result;
}
