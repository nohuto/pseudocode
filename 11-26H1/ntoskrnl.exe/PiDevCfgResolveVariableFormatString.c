/*
 * XREFs of PiDevCfgResolveVariableFormatString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PiDevCfgResolveVariable
 *     PnpValidateRegistryMultiSz
 *     PnpValidateRegistryString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableFormatString(__int64 a1, void *a2, __int64 a3)
{
  NTSTATUS RegistryValue; // edi
  unsigned int *v6; // r13
  __int64 v7; // r14
  NTSTATUS v8; // eax
  UNICODE_STRING **v9; // r10
  UNICODE_STRING **v10; // r15
  unsigned int v11; // r12d
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rcx
  __int64 v14; // rax
  UNICODE_STRING **Pool2; // rax
  _DWORD *v16; // r9
  unsigned int i; // esi
  int v18; // eax
  __int64 v19; // rax
  unsigned __int16 *v20; // rsi
  int v21; // ebx
  PVOID v22; // rax
  void *v23; // r12
  unsigned __int16 v24; // dx
  unsigned int v25; // ecx
  UNICODE_STRING *v26; // rdx
  __int64 v27; // rax
  NTSTATUS v28; // eax
  unsigned __int16 *v29; // r14
  unsigned int v30; // ebp
  unsigned __int16 *v31; // r8
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // dx
  unsigned int v34; // ecx
  int v35; // eax
  UNICODE_STRING *v36; // rdx
  __int64 v37; // rsi
  unsigned int v38; // esi
  NTSTATUS v39; // eax
  wchar_t *Buffer; // rdx
  __int64 v41; // rsi
  __int64 v43; // rax
  _DWORD *v44; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int16 *v45; // [rsp+28h] [rbp-80h]
  unsigned int v46; // [rsp+30h] [rbp-78h]
  PVOID P; // [rsp+38h] [rbp-70h] BYREF
  __int64 v48; // [rsp+40h] [rbp-68h]
  wchar_t pszDest[12]; // [rsp+48h] [rbp-60h] BYREF

  v48 = a3;
  P = 0LL;
  v44 = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Format", 0, &P);
  if ( RegistryValue < 0 )
  {
    goto LABEL_97;
  }
  v6 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
    RegistryValue = STATUS_UNSUCCESSFUL;
    goto LABEL_97;
  }
  v7 = v6[2];
  v8 = IopGetRegistryValue(a2, L"Variables", 0, &v44);
  v9 = 0LL;
  RegistryValue = v8;
  if ( v8 >= 0 )
  {
    if ( !PnpValidateRegistryMultiSz(v44) )
    {
      RegistryValue = STATUS_UNSUCCESSFUL;
      goto LABEL_95;
    }
  }
  else
  {
    if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_94;
    }
    RegistryValue = 0;
  }
  v10 = v9;
  v46 = (unsigned int)v9;
  v11 = (unsigned int)v9;
  if ( v44 )
  {
    v12 = (const WCHAR *)((char *)v44 + (unsigned int)v44[2]);
    v13 = v12;
    if ( *v12 != (_WORD)v9 )
    {
      do
      {
        ++v11;
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( v13[v14] != (_WORD)v9 );
        v13 += v14 + 1;
      }
      while ( *v13 != (_WORD)v9 );
      v46 = v11;
      if ( v11 )
      {
        Pool2 = (UNICODE_STRING **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v11, 'cdpP');
        v9 = 0LL;
        v10 = Pool2;
        if ( !Pool2 )
        {
          RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_94;
        }
        for ( i = 0; *v12 && i < v11; ++i )
        {
          v18 = PiDevCfgResolveVariable(a1, v12, &v10[i]);
          v9 = 0LL;
          RegistryValue = v18;
          if ( v18 < 0 )
          {
            if ( v18 == -1073741772 )
            {
              RegistryValue = STATUS_UNSUCCESSFUL;
            }
            goto LABEL_93;
          }
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( v12[v19] );
          v12 += v19 + 1;
        }
        if ( RegistryValue < 0 )
        {
          goto LABEL_93;
        }
      }
    }
  }
  v20 = (unsigned __int16 *)((char *)v6 + v7);
  v21 = (int)v9;
  v45 = (unsigned __int16 *)((char *)v6 + v7);
  while ( *v20 != (_WORD)v9 )
  {
    if ( *v20 == 37 )
    {
      v24 = v20[1];
      if ( v24 == 37 )
      {
        v20 += 2;
        goto LABEL_34;
      }
      ++v20;
      if ( (unsigned __int16)(v24 - 48) <= 9u )
      {
        v25 = (unsigned int)v9;
        while ( v24 && (unsigned __int16)(v24 - 48) <= 9u )
        {
          ++v20;
          v25 = v24 + 2 * (5 * v25 - 24);
          v24 = *v20;
        }
        if ( v25 < v11 && v10[v25] != (UNICODE_STRING *)v9 )
        {
          _mm_lfence();
          v26 = v10[v25];
          switch ( *(_DWORD *)&v26[2].Length )
          {
            case 1:
            case 2:
              v21 = *(_DWORD *)(&v26[2].MaximumLength + 1) + v21 - 2;
              break;
            case 4:
              v28 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", *(unsigned int *)v26[2].Buffer);
              v9 = 0LL;
              if ( v28 >= 0 )
              {
                v27 = -1LL;
                do
                {
                  ++v27;
                }
                while ( pszDest[v27] );
LABEL_48:
                v21 += 2 * v27;
              }
              break;
            case 7:
              v27 = -1LL;
              do
              {
                ++v27;
              }
              while ( v26[2].Buffer[v27] != (_WORD)v9 );
              goto LABEL_48;
          }
        }
      }
    }
    else
    {
      ++v20;
LABEL_34:
      v21 += 2;
    }
  }
  v22 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v21 + 2), 'cdpP');
  v23 = v22;
  if ( !v22 )
  {
    RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_92;
  }
  v29 = (unsigned __int16 *)v22;
  v30 = v21 + 2;
LABEL_56:
  v31 = v45;
  while ( 1 )
  {
    v32 = *v31;
    if ( !*v31 )
    {
      break;
    }
    if ( v32 != 37 )
    {
      if ( v30 <= 2 )
      {
        goto LABEL_90;
      }
      *v29++ = v32;
      ++v31;
      goto LABEL_87;
    }
    v33 = v31[1];
    if ( v33 == 37 )
    {
      if ( v30 <= 2 )
      {
        goto LABEL_90;
      }
      *v29++ = 37;
      v31 += 2;
LABEL_87:
      v30 -= 2;
      continue;
    }
    v45 = ++v31;
    if ( (unsigned __int16)(v33 - 48) <= 9u )
    {
      v34 = 0;
      if ( v33 )
      {
        do
        {
          if ( (unsigned __int16)(v33 - 48) > 9u )
          {
            break;
          }
          ++v31;
          v35 = v33;
          v33 = *v31;
          v34 = v35 + 2 * (5 * v34 - 24);
        }
        while ( *v31 );
        v45 = v31;
      }
      if ( v34 < v46 && v10[v34] )
      {
        _mm_lfence();
        v36 = v10[v34];
        switch ( *(_DWORD *)&v36[2].Length )
        {
          case 1:
          case 2:
            v38 = *(_DWORD *)(&v36[2].MaximumLength + 1) - 2;
LABEL_81:
            Buffer = v36[2].Buffer;
            if ( !Buffer )
            {
              continue;
            }
            break;
          case 4:
            v39 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", *(unsigned int *)v36[2].Buffer);
            v31 = v45;
            if ( v39 < 0 )
            {
              continue;
            }
            Buffer = pszDest;
            v41 = -1LL;
            do
            {
              ++v41;
            }
            while ( pszDest[v41] );
            v38 = 2 * v41;
            break;
          case 7:
            v37 = -1LL;
            do
            {
              ++v37;
            }
            while ( v36[2].Buffer[v37] );
            v38 = 2 * v37;
            goto LABEL_81;
          default:
            continue;
        }
        if ( v38 )
        {
          if ( v30 > v38 )
          {
            memmove(v29, Buffer, v38);
            v30 -= v38;
            v29 += (unsigned __int64)v38 >> 1;
            goto LABEL_56;
          }
LABEL_90:
          RegistryValue = STATUS_UNSUCCESSFUL;
LABEL_91:
          ExFreePoolWithTag(v23, 0);
          goto LABEL_92;
        }
        continue;
      }
    }
  }
  if ( RegistryValue < 0 )
  {
    goto LABEL_91;
  }
  if ( v30 != 2 )
  {
    goto LABEL_90;
  }
  v43 = v48;
  *v29 = 0;
  *(_DWORD *)(v43 + 32) = 1;
  *(_DWORD *)(v43 + 36) = v21 + 2;
  *(_QWORD *)(v43 + 40) = v23;
LABEL_92:
  if ( v10 )
  {
LABEL_93:
    ExFreePoolWithTag(v10, 0);
  }
LABEL_94:
  v16 = v44;
LABEL_95:
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
LABEL_97:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)RegistryValue;
}
