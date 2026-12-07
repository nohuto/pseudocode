/*
 * XREFs of BgpBcInitializeCriticalMode
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BcpFindMessage
 *     BcpGetMaxResourceProfile
 *     BcpGetProgressMessages
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDetermineFontInformation
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     Feature_50070238__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeString
 *     RtlUShortAdd
 */

__int64 __fastcall BgpBcInitializeCriticalMode(__int64 a1, int a2)
{
  bool v4; // zf
  int v5; // eax
  PCWSTR v6; // rbx
  const wchar_t *Message; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  USHORT Length; // dx
  USHORT *v13; // r8
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  const wchar_t *v21; // rax
  USHORT *v22; // r8
  const wchar_t *v23; // rax
  int ProgressMessages; // eax
  USHORT *v25; // r8
  USHORT *v26; // r8
  USHORT *v27; // r8
  USHORT *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  int i; // edi
  int j; // esi
  __int64 v33; // r12
  int *v34; // r14
  __int64 v35; // rdi
  __int64 Memory; // rax
  __int64 v38; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-38h] BYREF
  int v40; // [rsp+40h] [rbp-30h]
  __int128 v41; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v42[2]; // [rsp+58h] [rbp-18h] BYREF
  __int128 v43; // [rsp+60h] [rbp-10h] BYREF
  PCWSTR v44; // [rsp+A0h] [rbp+30h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp+40h] BYREF
  PCWSTR v46; // [rsp+B8h] [rbp+48h] BYREF

  v39 = 0LL;
  v40 = 0;
  v41 = 0LL;
  v38 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v4 = (unsigned int)Feature_50070238__private_IsEnabledDeviceUsageNoInline() == 0;
  v5 = *(_DWORD *)(a1 + 120);
  FeatureEnabledBsodRejuvenation = !v4;
  if ( (v5 & 0x400000) != 0 )
  {
    dword_140EF4910 |= 0x400000u;
  }
  else
  {
    if ( (v5 & 0x2000000) != 0 )
    {
      BcpDisplayParameters = 1;
    }
    v6 = 0LL;
    v46 = 0LL;
    SourceString = 0LL;
    if ( a2 != -1 )
    {
      Message = BcpFindMessage(0xC1008001);
      RtlInitUnicodeString(&stru_140E3ED00, Message);
      v8 = BcpFindMessage(0xC1008008);
      RtlInitUnicodeString(&stru_140E3ED20, v8);
      v9 = BcpFindMessage(0x41008009u);
      RtlInitUnicodeString(&stru_140E3ED30, v9);
      v10 = BcpFindMessage(0x41008010u);
      RtlInitUnicodeString(&stru_140E3ED40, v10);
      v11 = BcpFindMessage(0x41008011u);
      RtlInitUnicodeString(&stru_140E3ED50, v11);
      if ( !FeatureEnabledBsodRejuvenation )
      {
        goto LABEL_64;
      }
      Length = stru_140E3ED30.Length;
      if ( stru_140E3ED30.Length < stru_140E3ED50.Length )
      {
        Length = stru_140E3ED50.Length;
      }
      if ( Length < stru_140E3ED40.Length )
      {
        Length = stru_140E3ED40.Length;
      }
      if ( RtlUShortAdd(stru_140E3ED00.Length, Length, &pusResult) >= 0 && RtlUShortAdd(pusResult, 4u, v13) >= 0 )
      {
        qword_140E3EE60 = BgpFwAllocateMemory(pusResult);
        if ( qword_140E3EE60 )
        {
LABEL_64:
          v14 = BcpFindMessage(0xC1008003);
          RtlInitUnicodeString(&stru_140E3ED10, v14);
          v15 = BcpFindMessage(0x41008014u);
          RtlInitUnicodeString(&stru_140E3EDA0, v15);
          v16 = BcpFindMessage(0x41008015u);
          RtlInitUnicodeString(&stru_140E3EDB0, v16);
          v17 = BcpFindMessage(0x41008016u);
          RtlInitUnicodeString(&stru_140E3EDC0, v17);
          v18 = BcpFindMessage(0x41008018u);
          RtlInitUnicodeString(&stru_140E3EDD0, v18);
          v19 = BcpFindMessage(0x41008017u);
          RtlInitUnicodeString(&stru_140E3EDE0, v19);
          v20 = BcpFindMessage(0x41008019u);
          RtlInitUnicodeString(&stru_140E3EDF0, v20);
          v21 = BcpFindMessage(0x41008020u);
          RtlInitUnicodeString(&stru_140E3EE00, v21);
          if ( !FeatureEnabledBsodRejuvenation
            || RtlUShortAdd(stru_140E3EDF0.Length, stru_140E3EE00.Length, &word_140E3EE58) >= 0
            && RtlUShortAdd(word_140E3EE58, 4u, v22) >= 0
            && (qword_140E3EE50 = BgpFwAllocateMemory(word_140E3EE58)) != 0 )
          {
            v23 = BcpFindMessage(0x41008021u);
            RtlInitUnicodeString(&stru_140E3EE10, v23);
            if ( (int)BcpGetProgressMessages(0xC1008012, &SourceString, &v44) >= 0 )
            {
              RtlInitUnicodeString(&stru_140E3ED60, SourceString);
              RtlInitUnicodeString(&stru_140E3ED70, v44);
              ProgressMessages = BcpGetProgressMessages(0xC1008013, &v46, &v44);
              v6 = v46;
              if ( ProgressMessages >= 0 )
              {
                RtlInitUnicodeString(&stru_140E3ED80, v46);
                RtlInitUnicodeString(&stru_140E3ED90, v44);
                if ( !FeatureEnabledBsodRejuvenation
                  || RtlUShortAdd(stru_140E3ED60.Length, stru_140E3ED70.Length, &word_140E3EE38) >= 0
                  && RtlUShortAdd(word_140E3EE38, stru_140E3ED80.Length, v25) >= 0
                  && RtlUShortAdd(word_140E3EE38, stru_140E3ED90.Length, v26) >= 0
                  && RtlUShortAdd(word_140E3EE38, 8u, v27) >= 0
                  && (qword_140E3EE30 = BgpFwAllocateMemory(word_140E3EE38)) != 0
                  && (qword_140E3EE28 = BgpFwAllocateMemory(0x400uLL)) != 0
                  && RtlUShortAdd(stru_140E3EDA0.Length, 4u, &word_140E3EE48) >= 0
                  && RtlUShortAdd(word_140E3EE48, 0x100u, v28) >= 0
                  && (qword_140E3EE40 = BgpFwAllocateMemory(word_140E3EE48)) != 0 )
                {
                  if ( *BcpFindMessage(0x41008006u) == 48 )
                  {
                    dword_140EF4910 |= 0x20000u;
                  }
                  v42[0] = (*(_DWORD *)(a1 + 120) & 0x10000000) != 0
                         ? -14389468
                         : FeatureEnabledBsodRejuvenation != 0
                         ? -16777216
                         : -16761454;
                  v42[1] = -1;
                  for ( i = 0; i < 5; ++i )
                  {
                    for ( j = 0; j < 4; ++j )
                    {
                      v33 = j;
                      v34 = &dword_140E0F130[21 * i];
                      if ( (int)BgpFoDetermineFontInformation(
                                  v34[j],
                                  v29,
                                  v30,
                                  &v38,
                                  (unsigned int *)&v43 + 2,
                                  (__int64 **)&v43) < 0 )
                      {
                        goto LABEL_46;
                      }
                      v34[v33] = DWORD2(v43);
                    }
                  }
                  HIDWORD(v43) = 0;
                  if ( (int)BcpGetMaxResourceProfile((__int128 *)v42, (unsigned __int64 *)&v41) >= 0 )
                  {
                    v35 = v41;
                    Memory = BgpFwAllocateMemory(v41);
                    if ( Memory )
                    {
                      BcpWorkspace = Memory;
                      v39 = __PAIR64__(HIDWORD(v38), DWORD2(v41));
                      qword_140EF4848 = v35;
                      qword_140EF4850 = 0LL;
                      qword_140E3EE20 = BgpDisplayCharacterGetContext((__int64)v42, (int *)&v39, 3);
                      if ( qword_140E3EE20 )
                      {
                        dword_140EF4910 |= 0x10u;
                        return 0LL;
                      }
                    }
                  }
                }
              }
            }
LABEL_46:
            if ( SourceString )
            {
              BgpFwFreeMemory((__int64)SourceString);
            }
            if ( v6 )
            {
              BgpFwFreeMemory((__int64)v6);
            }
          }
        }
      }
      if ( FeatureEnabledBsodRejuvenation )
      {
        if ( qword_140E3EE50 )
        {
          BgpFwFreeMemory(qword_140E3EE50);
        }
        if ( qword_140E3EE30 )
        {
          BgpFwFreeMemory(qword_140E3EE30);
        }
        if ( qword_140E3EE28 )
        {
          BgpFwFreeMemory(qword_140E3EE28);
        }
        if ( qword_140E3EE40 )
        {
          BgpFwFreeMemory(qword_140E3EE40);
        }
      }
      if ( qword_140E3EE20 )
      {
        BgpDisplayCharacterDestroyContext(qword_140E3EE20);
      }
    }
  }
  return 0LL;
}
