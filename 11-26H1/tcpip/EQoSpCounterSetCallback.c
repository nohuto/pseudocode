/*
 * XREFs of EQoSpCounterSetCallback @ 0x140144AF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     EQoSAllocatePoolWithTagPriority @ 0x14012EC48 (EQoSAllocatePoolWithTagPriority.c)
 *     EQoSDereferencePolicyOwner @ 0x14013A1E8 (EQoSDereferencePolicyOwner.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_Zd @ 0x140184130 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x140184D78 (EQoSQueryQoSFlowStatistics.c)
 *     Feature_2990431544__private_IsEnabledDeviceUsageNoInline @ 0x140184FD8 (Feature_2990431544__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  ULONG v4; // r12d
  ULONG v5; // esi
  unsigned int v6; // r13d
  int v7; // r15d
  PVOID *v8; // r14
  PVOID *v9; // rax
  PVOID *v10; // rdi
  unsigned int v11; // ecx
  unsigned __int16 *v12; // r15
  __int64 v13; // r12
  __int64 v14; // r15
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  PVOID v20; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  WCHAR *Pool2; // rax
  ULONG v23; // r12d
  struct _PCW_BUFFER *v24; // r13
  volatile signed __int32 *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rcx
  int v29; // eax
  USHORT Length; // r9
  __int64 v31; // rax
  __int16 v32; // cx
  const void *v33; // rdx
  ULONGLONG v34; // rcx
  NTSTATUS v35; // r8d
  NTSTATUS v36; // eax
  void *v37; // rcx
  KIRQL v38[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v39; // [rsp+34h] [rbp-55h] BYREF
  UNICODE_STRING Name; // [rsp+38h] [rbp-51h] BYREF
  ULONG v41; // [rsp+48h] [rbp-41h] BYREF
  int v42; // [rsp+4Ch] [rbp-3Dh]
  PPCW_BUFFER Buffer; // [rsp+50h] [rbp-39h] BYREF
  _UNICODE_STRING String; // [rsp+58h] [rbp-31h] BYREF
  struct _PCW_DATA Data; // [rsp+68h] [rbp-21h] BYREF
  __int128 v46; // [rsp+78h] [rbp-11h] BYREF
  __int128 v47; // [rsp+88h] [rbp-1h]

  v38[0] = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v41 = 0;
  v3 = 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v4 = 0;
  v42 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v38);
  v8 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      v9 = v8 + 5;
      v10 = (PVOID *)v8[5];
      if ( v10 != v8 + 5 )
      {
        do
        {
          v11 = 0;
          v39 = 0;
          if ( *((_DWORD *)v10 + 8) )
          {
            while ( 1 )
            {
              if ( v5 >= v4 )
              {
                v41 = v5 + 32;
                v12 = (unsigned __int16 *)EQoSAllocatePoolWithTagPriority(64LL, 40LL * (v5 + 32), 1665356101LL);
                if ( !v12 )
                  goto LABEL_26;
                if ( v3 )
                {
                  memmove(v12, v3, 40LL * v5);
                  ExFreePoolWithTag(v3, 0x63435145u);
                }
                v11 = v39;
                v3 = v12;
              }
              v13 = 18LL * v11;
              v14 = 5LL * v5;
              *(_QWORD *)&v3[4 * v14 + 12] = v10;
              v15 = (volatile signed __int32 *)v10[2];
              *(_QWORD *)&v3[4 * v14] = v15;
              _InterlockedIncrement(v15 + 4);
              v16 = LOWORD(v10[18 * v11 + 5]);
              if ( (_WORD)v16 )
              {
                v17 = (void *)EQoSAllocatePoolWithTagPriority(64LL, v16 + 2, 1665356101LL);
                *(_QWORD *)&v3[20 * v5 + 8] = v17;
                if ( !v17 )
                {
LABEL_26:
                  v7 = -1073741801;
                  v42 = -1073741801;
                  goto LABEL_22;
                }
                v18 = LOWORD(v10[v13 + 5]);
                v3[20 * v5 + 4] = v18;
                v3[20 * v5 + 5] = v18 + 2;
                memmove(v17, v10[v13 + 6], v18);
                *(_WORD *)(v3[20 * v5 + 4] + *(_QWORD *)&v3[20 * v5 + 8]) = 0;
              }
              else
              {
                *(_OWORD *)&v3[20 * v5 + 4] = 0LL;
              }
              RoReferenceEx((volatile signed __int32 *)v10[v13 + 22] + 8);
              v20 = v10[v13 + 22];
              ++v5;
              v4 = v41;
              *(_QWORD *)&v3[4 * v14 + 16] = v20;
              v11 = ++v39;
              if ( v19 <= v6 )
                v19 = v6;
              v6 = v19;
              if ( v11 >= *((_DWORD *)v10 + 8) )
              {
                v9 = v8 + 5;
                break;
              }
            }
          }
          v10 = (PVOID *)*v10;
        }
        while ( v10 != v9 );
      }
      v8 = (PVOID *)*v8;
      if ( v8 == &EQoSPolicyTableList )
      {
        v7 = v42;
        break;
      }
    }
  }
LABEL_22:
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v38[0]);
  if ( !v3 )
    return (unsigned int)v7;
  if ( v7 < 0 )
    goto LABEL_68;
  *(_QWORD *)&Name.Length = 0LL;
  Name.Buffer = 0LL;
  if ( (Feature_2990431544__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2990431544__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2990431544__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline && v6 + 2 > 0xFFFF )
  {
    v7 = -1073741562;
    goto LABEL_68;
  }
  Name.MaximumLength = v6 + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(256LL, (unsigned __int16)(v6 + 2), 1665356101LL);
  Name.Buffer = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741801;
    goto LABEL_68;
  }
  v23 = 0;
  if ( !v5 )
    goto LABEL_64;
  v24 = Buffer;
  do
  {
    v46 = 0LL;
    v25 = (volatile signed __int32 *)(*(_QWORD *)&v3[20 * v23 + 16] + 16LL);
    v47 = 0LL;
    RtlAcquireReadLock(v25, v38);
    v26 = (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL);
    v27 = (_QWORD *)*v26;
    while ( v27 != v26 )
    {
      v28 = v27[4];
      v41 = 0;
      Buffer = 0LL;
      v39 = 0;
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v29 = EQoSQueryQoSFlowStatistics(v28, &v41, &Buffer, &v39);
        if ( v29 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
              (unsigned int)v29);
          }
          break;
        }
        LODWORD(v46) = v41 + v46;
        *((_QWORD *)&v46 + 1) += Buffer;
        DWORD2(v47) += v39;
      }
      v27 = (_QWORD *)*v27;
      v26 = (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL);
    }
    RtlReleaseReadLock(*(_QWORD *)&v3[20 * v23 + 16] + 16LL, v38[0]);
    if ( v27 == (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL) )
    {
      Length = 0;
      DWORD1(v46) = v46;
      *(_QWORD *)&v47 = *((_QWORD *)&v46 + 1);
      HIDWORD(v47) = DWORD2(v47);
      v31 = *(_QWORD *)&v3[20 * v23];
      Name.Length = 0;
      v32 = *(_WORD *)(v31 + 40);
      if ( v32 )
      {
        Name.Length = v32 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*(_QWORD *)&v3[20 * v23] + 48LL),
          *(unsigned __int16 *)(*(_QWORD *)&v3[20 * v23] + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v33 = *(const void **)&v3[20 * v23 + 8];
      if ( v33 )
      {
        memmove((char *)Name.Buffer + Length, v33, v3[20 * v23 + 4]);
        Name.Length += v3[20 * v23 + 4];
LABEL_57:
        Data.Size = 32;
        Data.Data = &v46;
        v36 = PcwAddInstance(v24, &Name, v23, 1u, &Data);
        if ( v36 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
            (unsigned int)&Name,
            v36);
        }
        goto LABEL_62;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v34 = *(_QWORD *)&v3[20 * v23 + 12];
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v35 = RtlInt64ToUnicodeString(v34, 0x10u, &String);
      if ( v35 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        goto LABEL_57;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
          *(_QWORD *)&v3[20 * v23 + 12],
          v35);
      }
    }
LABEL_62:
    ++v23;
  }
  while ( v23 < v5 );
  Pool2 = Name.Buffer;
  v7 = v42;
LABEL_64:
  ExFreePoolWithTag(Pool2, 0x63435145u);
LABEL_68:
  while ( v5 )
  {
    EQoSDereferencePolicyOwner(*(volatile signed __int32 **)&v3[20 * --v5]);
    v37 = *(void **)&v3[20 * v5 + 8];
    if ( v37 )
      ExFreePoolWithTag(v37, 0x63435145u);
    EQoSDereferenceQoSProfile(*(volatile signed __int32 **)&v3[20 * v5 + 16]);
  }
  ExFreePoolWithTag(v3, 0x63435145u);
  return (unsigned int)v7;
}
