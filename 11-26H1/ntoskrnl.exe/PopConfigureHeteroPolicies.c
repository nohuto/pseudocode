/*
 * XREFs of PopConfigureHeteroPolicies
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KeConfigureHeteroPolicy
 *     memset_0
 *     PopCapturePlatformRole
 *     PopConfigureHeteroThresholds
 *     PpmHeteroComputeBias
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char __fastcall PopConfigureHeteroPolicies(int a1, char a2, unsigned __int8 a3)
{
  int v5; // eax
  __m128i si128; // xmm0
  __int64 v7; // r8
  int v8; // r11d
  int v9; // r10d
  __int64 j; // r9
  __int64 v11; // rbx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // r14d
  int v17; // eax
  __int64 v18; // rdx
  __int64 m; // rcx
  __int32 v20; // r8d
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // edi
  int v26; // eax
  unsigned int v27; // eax
  int v28; // ebx
  char result; // al
  __int64 jj; // rcx
  int v31; // edx
  __m128i v32; // xmm0
  __int64 k; // rdi
  char v34; // di
  char v35; // r8
  int v36; // edx
  int v37; // edx
  __int64 v38; // r11
  char v39; // cl
  char v40; // r10
  __int64 n; // rax
  __int32 v42; // edx
  int v43; // eax
  __int64 v44; // r11
  char v45; // cl
  char v46; // r8
  char v47; // r10
  char v48; // r9
  int *v49; // rdi
  __int64 ii; // rcx
  __int64 v51; // rcx
  __int64 i; // rax
  int v53; // edx
  int v54; // eax
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rax
  char *v58; // rdx
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  int v62; // [rsp+48h] [rbp-B8h]
  ULONG ResultLength; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v65[28]; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  int v68; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v69; // [rsp+C4h] [rbp-3Ch] BYREF
  __m128i v70; // [rsp+D4h] [rbp-2Ch]
  __m128i v71; // [rsp+E4h] [rbp-1Ch]
  __int64 v72; // [rsp+F4h] [rbp-Ch]
  int v73; // [rsp+FCh] [rbp-4h]
  int v74; // [rsp+100h] [rbp+0h]
  int v75; // [rsp+104h] [rbp+4h]
  int v76; // [rsp+108h] [rbp+8h]
  __int128 KeyValueInformation; // [rsp+130h] [rbp+30h] BYREF

  v62 = a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  ValueName = 0LL;
  *(_OWORD *)v65 = 0LL;
  memset_0(&v68, 0, 0x68uLL);
  v68 = 5;
  if ( a1 == 3 )
  {
    v73 = 8;
    v54 = PopCapturePlatformRole();
    if ( v54 == 2 || v54 == 8 )
    {
      v73 = 10;
    }
    v74 = 5200;
    v75 = 51;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v69 = si128;
    v69.m128i_i32[3] = 2;
    v69.m128i_i32[1] = 2;
    v70 = si128;
    v71 = si128;
    v72 = si128.m128i_i64[0];
  }
  else
  {
    v74 = 100;
    v73 = 10;
    v5 = 3;
    if ( ((a1 - 1) & 0xFFFFFFFA) == 0 )
    {
      v5 = 19;
    }
    v75 = v5;
    if ( a1 == 1 || a1 == 2 || (unsigned int)(a1 - 5) <= 1 )
    {
      v51 = 0LL;
      do
      {
        for ( i = 0LL; i != 2; ++i )
        {
          if ( (unsigned int)v51 <= 1 || (v53 = 3, (_DWORD)v51 == 4) )
          {
            v53 = 2;
          }
          v69.m128i_i32[2 * v51 + i] = v53;
        }
        v51 = (unsigned int)(v51 + 1);
      }
      while ( (unsigned int)v51 < 7 );
    }
    else
    {
      v69 = 0LL;
      v72 = 0LL;
      v70 = 0LL;
      v71 = 0LL;
    }
  }
  v7 = *(_QWORD *)v65;
  v8 = 5;
  v9 = 5;
  for ( j = 0LL; j != 7; ++j )
  {
    v11 = (unsigned int)PpmQosClassesOrdered[2 * j];
    if ( !byte_140E0B54C[8 * j] )
    {
      v8 = 5;
      v9 = 5;
    }
    switch ( (_DWORD)v11 )
    {
      case 0:
        goto LABEL_109;
      case 1:
        v12 = (__int64 *)PpmEntryLevelPerfProfile;
        break;
      case 2:
        v12 = (__int64 *)PpmBackgroundProfile;
        break;
      case 3:
        v12 = (__int64 *)PpmMultimediaQosProfile;
        if ( PpmMultimediaQosProfile )
        {
LABEL_14:
          v13 = 89LL * dword_140F11E2C;
          v7 = v12[v13 + 5];
        }
        else
        {
LABEL_109:
          v12 = PpmCurrentProfile;
          v13 = 89LL * dword_140F11E2C;
          v7 |= 0x1800000000000000uLL;
        }
        v14 = (__int64)&v12[v13 + 87];
        v15 = (__int64)&v12[v13 + 87] + 4;
        goto LABEL_16;
      case 4:
        goto LABEL_109;
      case 5:
        v12 = (__int64 *)PpmEcoQosProfile;
        break;
      case 6:
        v12 = (__int64 *)PpmUtilityQosProfile;
        break;
      default:
        goto LABEL_109;
    }
    if ( v12 )
    {
      goto LABEL_14;
    }
    v14 = 656LL;
    v7 = 0LL;
    v15 = 660LL;
LABEL_16:
    if ( (v7 & 0x1000000000000000LL) != 0 )
    {
      v8 = *(_DWORD *)v14;
    }
    if ( (v7 & 0x800000000000000LL) != 0 )
    {
      v9 = *(_DWORD *)v15;
    }
    if ( v8 != 5 )
    {
      v69.m128i_i32[2 * v11] = v8;
    }
    if ( v9 != 5 )
    {
      v69.m128i_i32[2 * v11 + 1] = v9;
    }
  }
  v16 = v62;
  v17 = v74;
  if ( HIDWORD(PpmCurrentProfile[89 * dword_140F11E2C + 86]) )
  {
    v17 = HIDWORD(PpmCurrentProfile[89 * dword_140F11E2C + 86]);
  }
  v74 = v17;
  if ( a2 )
  {
    v32 = _mm_load_si128((const __m128i *)&_xmm);
    qword_140F0E354 = v32.m128i_i64[0];
    xmmword_140F0E324 = (__int128)v32;
    PopHeteroLegacyOverride = 5;
    xmmword_140F0E334 = (__int128)v32;
    qword_140F0E35C = 0LL;
    xmmword_140F0E344 = (__int128)v32;
    dword_140F0E364 = -1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes) >= 0 )
    {
      ObjectAttributes.RootDirectory = KeyHandle;
      for ( k = 0LL; k != 7; ++k )
      {
        RtlInitUnicodeString(&DestinationString, PopHeteroConfig[3 * k]);
        if ( ZwOpenKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
        {
          RtlInitUnicodeString(&ValueName, (&off_140BE72A8)[3 * k]);
          if ( ZwQueryValueKey(
                 Handle,
                 &ValueName,
                 KeyValuePartialInformationAlign64,
                 &KeyValueInformation,
                 0x10u,
                 &ResultLength) >= 0
            && (_DWORD)KeyValueInformation == 4 )
          {
            *(int *)((char *)&PopHeteroLegacyOverride + (unsigned int)dword_140BE72B0[6 * k]) = DWORD2(KeyValueInformation);
          }
          if ( Handle )
          {
            ZwClose(Handle);
            Handle = 0LL;
          }
        }
      }
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
        KeyHandle = 0LL;
      }
    }
  }
  v18 = 0LL;
  do
  {
    for ( m = 0LL; m != 2; ++m )
    {
      v20 = *((_DWORD *)&xmmword_140F0E324 + 2 * v18 + m);
      if ( v20 != 5 )
      {
        v69.m128i_i32[2 * v18 + m] = v20;
      }
    }
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (unsigned int)v18 < 7 );
  v21 = v68;
  v22 = v73;
  if ( PopHeteroLegacyOverride != 5 )
  {
    v21 = PopHeteroLegacyOverride;
  }
  v68 = v21;
  if ( (_DWORD)qword_140F0E35C )
  {
    v22 = qword_140F0E35C;
  }
  v73 = v22;
  v23 = v74;
  if ( HIDWORD(qword_140F0E35C) )
  {
    v23 = HIDWORD(qword_140F0E35C);
  }
  v74 = v23;
  v24 = v75;
  if ( dword_140F0E364 != -1 )
  {
    v24 = dword_140F0E364;
  }
  v75 = v24;
  if ( PpmPerfBootHeteroPolicyOverrideEnabled )
  {
    v55 = 0LL;
    do
    {
      v57 = 0LL;
      v58 = &v69.m128i_i8[8 * v55];
      do
      {
        if ( *(_DWORD *)&v58[4 * v57] == 3 )
        {
          *(_DWORD *)&v58[4 * v57] = 4;
        }
        ++v57;
      }
      while ( v57 != 2 );
      v55 = (unsigned int)(v55 + 1);
    }
    while ( (unsigned int)v55 < 7 );
    v21 = v68;
  }
  v25 = PpmPerfQosTransitionHysteresisOverride;
  v26 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v26 = PpmPerfQosTransitionHysteresis;
  }
  if ( v26 )
  {
    v56 = KeMinimumIncrement;
    if ( 10 * PpmPerfQosTransitionHysteresis > (unsigned int)KeMinimumIncrement )
    {
      v56 = 10 * PpmPerfQosTransitionHysteresis;
    }
    v76 = v56;
  }
  v27 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v27 = PpmPerfQosTransitionHysteresis;
  }
  if ( v27 > 0x1F4 )
  {
    if ( PpmPerfQosTransitionHysteresisOverride == -1 )
    {
      v25 = PpmPerfQosTransitionHysteresis;
    }
  }
  else
  {
    v25 = 500;
  }
  PpmPerfQosIdleExpirationTimeout = (unsigned int)(10 * v25);
  if ( ((v16 - 1) & 0xFFFFFFFA) != 0 )
  {
    v28 = 1;
    *(__m128i *)v65 = _mm_load_si128((const __m128i *)&_xmm);
    *(_OWORD *)&v65[12] = *(_OWORD *)v65;
    goto LABEL_52;
  }
  v34 = 0;
  v35 = 0;
  if ( !v21 )
  {
    v35 = 1;
    goto LABEL_123;
  }
  v36 = v21 - 2;
  if ( !v36 )
  {
    v35 = 1;
    goto LABEL_83;
  }
  v37 = v36 - 2;
  if ( !v37 )
  {
LABEL_123:
    v34 = 1;
    goto LABEL_83;
  }
  if ( v37 == 1 )
  {
    v38 = 0LL;
    do
    {
      v39 = 0;
      v40 = 0;
      for ( n = 0LL; n != 2; ++n )
      {
        v42 = v69.m128i_i32[2 * v38 + n];
        if ( v42 )
        {
          if ( v42 == 2 )
          {
            v40 = 1;
            continue;
          }
          if ( v42 != 4 )
          {
            continue;
          }
        }
        else
        {
          v40 = 1;
        }
        v39 = 1;
      }
      v43 = PpmHeteroComputeBias(v39, v40);
      *(_DWORD *)&v65[4 * v44] = v43;
      v34 |= v45;
      v38 = (unsigned int)(v44 + 1);
      v35 = v47 | v46;
    }
    while ( (unsigned int)v38 < 7 );
  }
LABEL_83:
  v28 = PpmHeteroComputeBias(v34, v35);
  if ( v48 )
  {
    v49 = (int *)v65;
    for ( ii = 7LL; ii; --ii )
    {
      *v49++ = v28;
    }
  }
LABEL_52:
  PopConfigureHeteroThresholds((__int64)&v68, a3);
  result = KeConfigureHeteroPolicy(&v68);
  if ( PpmHeteroParkBias != v28 )
  {
    PpmHeteroParkBias = v28;
    result = 1;
  }
  for ( jj = 0LL; jj != 7; ++jj )
  {
    v31 = *(_DWORD *)&v65[4 * jj];
    if ( PpmHeteroQosBias[jj] != v31 )
    {
      PpmHeteroQosBias[jj] = v31;
      result = 1;
    }
  }
  return result;
}
