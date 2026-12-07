/*
 * XREFs of SaveNodeDistanceInformation
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryNumaCosts
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

void SaveNodeDistanceInformation()
{
  unsigned int v0; // ebx
  unsigned int v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // edx
  _QWORD *NumaCosts; // r15
  int v5; // edi
  unsigned int v6; // r11d
  unsigned int v7; // edx
  int v8; // r9d
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  ULONG v11; // r14d
  _DWORD *Pool2; // rax
  void *v13; // r13
  __int64 v14; // r10
  _DWORD *v15; // r11
  unsigned int v16; // r8d
  unsigned int i; // edx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  _WORD *v21; // rdi
  unsigned __int64 v22; // rcx
  unsigned int v23; // edi
  unsigned int v24; // edx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r9d
  unsigned __int16 *v35; // r14
  int v36; // r10d
  unsigned int j; // edx
  unsigned int k; // edi
  unsigned __int16 *v39; // r8
  int v40; // eax
  int v41; // edx
  __int64 v42; // rcx
  __int16 v43; // cx
  __int64 v44; // rax
  unsigned int m; // edx
  __int64 v46; // rax
  unsigned int v47; // esi
  unsigned int n; // r8d
  unsigned int v49; // r9d
  int v50; // r10d
  unsigned int v51; // edi
  unsigned int v52; // ecx
  unsigned int ii; // edi
  __int64 v54; // rcx
  _WORD *v55; // rax
  __int64 v56; // rdx
  unsigned __int16 *v57; // r9
  unsigned int jj; // r8d
  __int64 v59; // rcx
  _WORD *v60; // rax
  __int64 v61; // rdx
  int v62; // edx
  int v63; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v65; // [rsp+48h] [rbp-71h]
  ULONG v66; // [rsp+4Ch] [rbp-6Dh]
  ULONG ResultLength; // [rsp+50h] [rbp-69h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-61h] BYREF
  _DWORD *v69; // [rsp+68h] [rbp-51h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-19h] BYREF
  char KeyValueInformation[4]; // [rsp+B0h] [rbp-9h] BYREF
  int v73; // [rsp+B4h] [rbp-5h]
  int v74; // [rsp+B8h] [rbp-1h]
  unsigned int v75; // [rsp+BCh] [rbp+3h]

  v0 = (unsigned __int16)KeNumberNodes;
  KeyHandle = (HANDLE)-1LL;
  ResultLength = 0;
  v1 = 0;
  v2 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( !KeNumberNodes )
  {
    goto LABEL_6;
  }
  do
  {
    v3 = v1 + 1;
    if ( *(_WORD *)KeNodeBlock[v2] != *(_WORD *)(KeNodeBlock[v2] + 2) )
    {
      v3 = v1;
    }
    ++v2;
    v1 = v3;
  }
  while ( v2 < (unsigned __int16)KeNumberNodes );
  if ( v3 != 1 )
  {
LABEL_6:
    NumaCosts = KeQueryNumaCosts((__int64)KeNodeBlock);
    if ( !NumaCosts )
    {
LABEL_97:
      if ( KeyHandle != (HANDLE)-1LL )
      {
        ZwClose(KeyHandle);
      }
      return;
    }
    v5 = 0;
    if ( v0 != 1 )
    {
      do
      {
        v6 = v5 + 1;
        v7 = v5 + 1;
        if ( v5 + 1 < v0 )
        {
          v8 = v5 * v0;
          do
          {
            v9 = NumaCosts[v8 + v7];
            if ( v9 != -1LL )
            {
              v10 = (v9 >> 1) + (NumaCosts[v5 + v7 * v0] >> 1);
              NumaCosts[v8 + v7] = v10;
              NumaCosts[v5 + v7 * v0] = v10;
            }
            ++v7;
          }
          while ( v7 < v0 );
        }
        ++v5;
      }
      while ( v6 < v0 - 1 );
    }
    v11 = v1 * (2 * v1 + 4) + 4;
    v66 = v11;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, '  eK');
    v13 = Pool2;
    if ( !Pool2 )
    {
LABEL_95:
      ExFreePoolWithTag(NumaCosts, 0);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      goto LABEL_97;
    }
    v14 = v1 + 1;
    *Pool2 = v1;
    v15 = &Pool2[v14];
    v16 = 1;
    v69 = v15;
    for ( i = 0; i < v0; ++i )
    {
      v18 = KeNodeBlock[i];
      if ( *(_WORD *)v18 == *(_WORD *)(v18 + 2) )
      {
        v19 = v16++;
        Pool2[v19] = *(_DWORD *)(v18 + 4);
      }
    }
    if ( v1 * v1 )
    {
      v20 = v1 * v1;
      v21 = &Pool2[v14];
      while ( v20 )
      {
        *v21++ = -1;
        --v20;
      }
    }
    v22 = 1LL;
    v23 = v0 * v0;
    v24 = 0;
    if ( !(v0 * v0) )
    {
      goto LABEL_34;
    }
    do
    {
      v25 = NumaCosts[v24];
      if ( v22 < v25 && v25 != -1LL )
      {
        v22 = NumaCosts[v24];
      }
      ++v24;
    }
    while ( v24 < v23 );
    if ( v22 > 0x1000000000000LL )
    {
      v26 = v22 >> 16;
      v27 = 0;
      do
      {
        v28 = NumaCosts[v27];
        if ( v28 != -1LL )
        {
          NumaCosts[v27] = v28 >> 16;
        }
        ++v27;
      }
      while ( v27 < v23 );
      v29 = 0x8000000000000000uLL / v26;
    }
    else
    {
LABEL_34:
      v29 = 0x8000000000000000uLL / v22;
      if ( !v23 )
      {
LABEL_40:
        v65 = 0;
        v34 = 0;
        if ( v0 )
        {
          do
          {
            v35 = (unsigned __int16 *)KeNodeBlock[v34];
            if ( *v35 == v35[1] )
            {
              v36 = 0;
              for ( j = 0; j < v1; ++j )
              {
                if ( *((_DWORD *)v13 + j + 1) == *((_DWORD *)v35 + 1) )
                {
                  v36 = v1 * j;
                  break;
                }
              }
              for ( k = 0; k < v0; ++k )
              {
                v39 = (unsigned __int16 *)KeNodeBlock[k];
                v40 = *v39;
                if ( (_WORD)v40 == v39[1] && NumaCosts[v40 + v0 * *v35] != 0xFFFFLL )
                {
                  v41 = 0;
                  if ( v1 )
                  {
                    do
                    {
                      v42 = (unsigned int)(v41 + 1);
                      if ( *((_DWORD *)v13 + v42) == *((_DWORD *)v39 + 1) )
                      {
                        break;
                      }
                      ++v41;
                    }
                    while ( (unsigned int)v42 < v1 );
                    v15 = v69;
                  }
                  v43 = NumaCosts[v40 + v0 * *v35];
                  v44 = (unsigned int)(v41 + v36);
                  *((_WORD *)v15 + v44) = v43;
                  if ( !v43 )
                  {
                    *((_WORD *)v15 + v44) = 2;
                  }
                }
              }
              v34 = v65;
            }
            v65 = ++v34;
          }
          while ( v34 < v0 );
          v11 = v66;
          LODWORD(v14) = v1 + 1;
        }
        for ( m = 0; m < v1; *((_WORD *)v15 + v46) = 0 )
        {
          v46 = m * (unsigned int)v14;
          ++m;
        }
        v47 = 10;
        RtlInitUnicodeString(&DestinationString, L"\\registry\\machine\\SYSTEM\\CurrentControlSet\\Control\\NUMA");
        RtlInitUnicodeString(&ValueName, L"Variation Threshold");
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL) < 0 )
        {
          KeyHandle = (HANDLE)-1LL;
        }
        else if ( ZwQueryValueKey(
                    KeyHandle,
                    &ValueName,
                    KeyValuePartialInformation,
                    KeyValueInformation,
                    0x14u,
                    &ResultLength) >= 0
               && v73 == 4
               && v74 == 4
               && v75 - 1 <= 0x31 )
        {
          v47 = v75;
        }
        for ( n = 0; n < v0; ++n )
        {
          if ( *(_WORD *)KeNodeBlock[n] == *(_WORD *)(KeNodeBlock[n] + 2) )
          {
            v49 = 0;
            v50 = n * v0;
            while ( v49 < v0 )
            {
              if ( *(_WORD *)KeNodeBlock[v49] == *(_WORD *)(KeNodeBlock[v49] + 2) && n != v49 )
              {
                v51 = *((_DWORD *)KeNodeDistance + v49 + n * (unsigned __int16)KeNumberNodes);
                v52 = v51 - LODWORD(NumaCosts[v50 + v49]);
                if ( (int)(LODWORD(NumaCosts[v50 + v49]) - v51) >= 0 )
                {
                  v52 = LODWORD(NumaCosts[v50 + v49]) - v51;
                }
                if ( 100 * v52 / v47 > v51 )
                {
                  if ( KeyHandle != (HANDLE)-1LL )
                  {
                    RtlInitUnicodeString(&ValueName, L"Node Distance");
                    ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, v13, v11);
                  }
                  for ( ii = 0; ii < v0; ++ii )
                  {
                    v54 = ii;
                    v55 = (_WORD *)KeNodeBlock[v54];
                    v56 = (unsigned __int16)v55[1];
                    if ( *v55 != (_WORD)v56 )
                    {
                      v54 = v56;
                    }
                    v57 = (unsigned __int16 *)KeNodeBlock[v54];
                    for ( jj = 0; jj < v0; ++jj )
                    {
                      v59 = jj;
                      v60 = (_WORD *)KeNodeBlock[v59];
                      v61 = (unsigned __int16)v60[1];
                      if ( *v60 != (_WORD)v61 )
                      {
                        v59 = v61;
                      }
                      v62 = *(unsigned __int16 *)KeNodeBlock[v59];
                      v63 = *v57;
                      if ( (_WORD)v63 == (_WORD)v62 )
                      {
                        *((_DWORD *)KeNodeDistance + jj + ii * (unsigned __int16)KeNumberNodes) = 0;
                      }
                      else
                      {
                        *((_DWORD *)KeNodeDistance + jj + ii * (unsigned __int16)KeNumberNodes) = NumaCosts[v0 * v63 + v62];
                      }
                    }
                  }
                  goto LABEL_95;
                }
              }
              ++v49;
            }
          }
        }
        goto LABEL_95;
      }
    }
    v30 = 0;
    do
    {
      v31 = v30;
      v32 = NumaCosts[v30];
      if ( v32 == -1 )
      {
        v33 = 0xFFFFLL;
      }
      else
      {
        v33 = (v29 * v32) >> 48;
      }
      ++v30;
      NumaCosts[v31] = v33;
    }
    while ( v30 < v23 );
    goto LABEL_40;
  }
}
