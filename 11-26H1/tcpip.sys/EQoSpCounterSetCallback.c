/*
 * XREFs of EQoSpCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EQoSAllocatePoolWithTagPriority
 *     EQoSDereferencePolicyOwner
 *     EQoSDereferenceQoSProfile
 *     EQoSQueryQoSFlowStatistics
 *     Feature_2990431544__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_d
 *     WPP_SF_qD
 *     WPP_SF_Zd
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
  PVOID v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  PVOID v20; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  WCHAR *Pool2; // rax
  ULONG v23; // r12d
  _PCW_BUFFER *v24; // r13
  volatile signed __int32 *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rcx
  int v29; // r9d
  USHORT Length; // r9
  __int64 v31; // rax
  __int16 v32; // cx
  const void *v33; // rdx
  ULONGLONG v34; // rcx
  NTSTATUS v35; // r8d
  NTSTATUS v36; // r8d
  void *v37; // rcx
  PPCW_DATA Data; // [rsp+20h] [rbp-69h]
  KIRQL v39[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v40; // [rsp+34h] [rbp-55h] BYREF
  UNICODE_STRING Name; // [rsp+38h] [rbp-51h] BYREF
  ULONG v42; // [rsp+48h] [rbp-41h] BYREF
  int v43; // [rsp+4Ch] [rbp-3Dh]
  PPCW_BUFFER Buffer; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING String; // [rsp+58h] [rbp-31h] BYREF
  _PCW_DATA v46; // [rsp+68h] [rbp-21h] BYREF
  __int128 v47; // [rsp+78h] [rbp-11h] BYREF
  __int128 v48; // [rsp+88h] [rbp-1h]

  v39[0] = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 0LL;
  }
  v42 = 0;
  v3 = 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v4 = 0;
  v43 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v39);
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
          v40 = 0;
          if ( *((_DWORD *)v10 + 8) )
          {
            while ( 1 )
            {
              if ( v5 >= v4 )
              {
                v42 = v5 + 32;
                v12 = (unsigned __int16 *)EQoSAllocatePoolWithTagPriority(
                                            POOL_FLAG_NON_PAGED,
                                            40LL * (v5 + 32),
                                            0x63435145u);
                if ( !v12 )
                {
                  goto LABEL_26;
                }
                if ( v3 )
                {
                  memmove(v12, v3, 40LL * v5);
                  ExFreePoolWithTag(v3, 'cCQE');
                }
                v11 = v40;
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
                v17 = EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v16 + 2, 0x63435145u);
                *(_QWORD *)&v3[20 * v5 + 8] = v17;
                if ( !v17 )
                {
LABEL_26:
                  v7 = -1073741801;
                  v43 = -1073741801;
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
              v4 = v42;
              *(_QWORD *)&v3[4 * v14 + 16] = v20;
              v11 = ++v40;
              if ( v19 <= v6 )
              {
                v19 = v6;
              }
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
        v7 = v43;
        break;
      }
    }
  }
LABEL_22:
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v39[0]);
  if ( !v3 )
  {
    return (unsigned int)v7;
  }
  if ( v7 < 0 )
  {
    goto LABEL_68;
  }
  *(_QWORD *)&Name.Length = 0LL;
  Name.Buffer = 0LL;
  if ( (Feature_2990431544__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_2990431544__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_2990431544__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline && v6 + 2 > 0xFFFF )
  {
    v7 = -1073741562;
    goto LABEL_68;
  }
  Name.MaximumLength = v6 + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v6 + 2), 'cCQE');
  Name.Buffer = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741801;
    goto LABEL_68;
  }
  v23 = 0;
  if ( !v5 )
  {
    goto LABEL_64;
  }
  v24 = Buffer;
  do
  {
    v47 = 0LL;
    v25 = (volatile signed __int32 *)(*(_QWORD *)&v3[20 * v23 + 16] + 16LL);
    v48 = 0LL;
    RtlAcquireReadLock(v25, v39);
    v26 = (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL);
    v27 = (_QWORD *)*v26;
    while ( v27 != v26 )
    {
      v28 = v27[4];
      v42 = 0;
      Buffer = 0LL;
      v40 = 0;
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v29 = EQoSQueryQoSFlowStatistics(v28, &v42, &Buffer, &v40);
        if ( v29 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids, v29);
          }
          break;
        }
        LODWORD(v47) = v42 + v47;
        *((_QWORD *)&v47 + 1) += Buffer;
        DWORD2(v48) += v40;
      }
      v27 = (_QWORD *)*v27;
      v26 = (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL);
    }
    RtlReleaseReadLock(*(_QWORD *)&v3[20 * v23 + 16] + 16LL, v39[0]);
    if ( v27 == (_QWORD *)(*(_QWORD *)&v3[20 * v23 + 16] + 88LL) )
    {
      Length = 0;
      DWORD1(v47) = v47;
      *(_QWORD *)&v48 = *((_QWORD *)&v47 + 1);
      HIDWORD(v48) = DWORD2(v48);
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
        v46.Size = 32;
        v46.Data = &v47;
        v36 = PcwAddInstance(v24, &Name, v23, 1u, &v46);
        if ( v36 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Data) = v36;
          WPP_SF_Zd(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
            &Name.Length,
            Data);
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        LODWORD(Data) = v35;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
          *(_QWORD *)&v3[20 * v23 + 12],
          Data);
      }
    }
LABEL_62:
    ++v23;
  }
  while ( v23 < v5 );
  Pool2 = Name.Buffer;
  v7 = v43;
LABEL_64:
  ExFreePoolWithTag(Pool2, 'cCQE');
LABEL_68:
  while ( v5 )
  {
    EQoSDereferencePolicyOwner(*(_QWORD *)&v3[20 * --v5]);
    v37 = *(void **)&v3[20 * v5 + 8];
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 'cCQE');
    }
    EQoSDereferenceQoSProfile(*(_QWORD *)&v3[20 * v5 + 16]);
  }
  ExFreePoolWithTag(v3, 'cCQE');
  return (unsigned int)v7;
}
