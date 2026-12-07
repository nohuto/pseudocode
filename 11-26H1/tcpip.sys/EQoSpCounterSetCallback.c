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
  __int64 v19; // rdx
  unsigned int v20; // r8d
  PVOID v21; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  WCHAR *Pool2; // rax
  ULONG v24; // r12d
  _PCW_BUFFER *v25; // r13
  volatile signed __int32 *v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // r14
  __int64 v29; // rcx
  int v30; // r9d
  USHORT Length; // r9
  __int64 v32; // rax
  __int16 v33; // cx
  const void *v34; // rdx
  ULONGLONG v35; // rcx
  NTSTATUS v36; // r8d
  NTSTATUS v37; // r8d
  __int64 v38; // rdx
  void *v39; // rcx
  PPCW_DATA Data; // [rsp+20h] [rbp-69h]
  KIRQL v41[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v42; // [rsp+34h] [rbp-55h] BYREF
  UNICODE_STRING Name; // [rsp+38h] [rbp-51h] BYREF
  ULONG v44; // [rsp+48h] [rbp-41h] BYREF
  int v45; // [rsp+4Ch] [rbp-3Dh]
  PPCW_BUFFER Buffer; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING String; // [rsp+58h] [rbp-31h] BYREF
  _PCW_DATA v48; // [rsp+68h] [rbp-21h] BYREF
  __int128 v49; // [rsp+78h] [rbp-11h] BYREF
  __int128 v50; // [rsp+88h] [rbp-1h]

  v41[0] = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 0LL;
  }
  v44 = 0;
  v3 = 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v4 = 0;
  v45 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v41);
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
          v42 = 0;
          if ( *((_DWORD *)v10 + 8) )
          {
            while ( 1 )
            {
              if ( v5 >= v4 )
              {
                v44 = v5 + 32;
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
                v11 = v42;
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
                  v45 = -1073741801;
                  goto LABEL_22;
                }
                v18 = LOWORD(v10[v13 + 5]);
                v3[20 * v5 + 4] = v18;
                v3[20 * v5 + 5] = v18 + 2;
                memmove(v17, v10[v13 + 6], v18);
                *(_WORD *)(v3[20 * v5 + 4] + *(_QWORD *)&v3[20 * v5 + 8]) = 0;
                v19 = v3[20 * v5 + 4];
              }
              else
              {
                v19 = 36LL;
                *(_OWORD *)&v3[20 * v5 + 4] = 0LL;
              }
              RoReferenceEx(
                (volatile signed __int32 *)v10[v13 + 22] + 8,
                v19,
                (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&v3[20 * v5] + 40LL) + (_DWORD)v19 + 4);
              v21 = v10[v13 + 22];
              ++v5;
              v4 = v44;
              *(_QWORD *)&v3[4 * v14 + 16] = v21;
              v11 = ++v42;
              if ( v20 <= v6 )
              {
                v20 = v6;
              }
              v6 = v20;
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
        v7 = v45;
        break;
      }
    }
  }
LABEL_22:
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v41[0]);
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
  v24 = 0;
  if ( !v5 )
  {
    goto LABEL_64;
  }
  v25 = Buffer;
  do
  {
    v49 = 0LL;
    v26 = (volatile signed __int32 *)(*(_QWORD *)&v3[20 * v24 + 16] + 16LL);
    v50 = 0LL;
    RtlAcquireReadLock(v26, v41);
    v27 = (_QWORD *)(*(_QWORD *)&v3[20 * v24 + 16] + 88LL);
    v28 = (_QWORD *)*v27;
    while ( v28 != v27 )
    {
      v29 = v28[4];
      v44 = 0;
      Buffer = 0LL;
      v42 = 0;
      if ( (unsigned __int64)(v29 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v30 = EQoSQueryQoSFlowStatistics(v29, &v44, &Buffer, &v42);
        if ( v30 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids, v30);
          }
          break;
        }
        LODWORD(v49) = v44 + v49;
        *((_QWORD *)&v49 + 1) += Buffer;
        DWORD2(v50) += v42;
      }
      v28 = (_QWORD *)*v28;
      v27 = (_QWORD *)(*(_QWORD *)&v3[20 * v24 + 16] + 88LL);
    }
    RtlReleaseReadLock(*(_QWORD *)&v3[20 * v24 + 16] + 16LL, v41[0]);
    if ( v28 == (_QWORD *)(*(_QWORD *)&v3[20 * v24 + 16] + 88LL) )
    {
      Length = 0;
      DWORD1(v49) = v49;
      *(_QWORD *)&v50 = *((_QWORD *)&v49 + 1);
      HIDWORD(v50) = DWORD2(v50);
      v32 = *(_QWORD *)&v3[20 * v24];
      Name.Length = 0;
      v33 = *(_WORD *)(v32 + 40);
      if ( v33 )
      {
        Name.Length = v33 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*(_QWORD *)&v3[20 * v24] + 48LL),
          *(unsigned __int16 *)(*(_QWORD *)&v3[20 * v24] + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v34 = *(const void **)&v3[20 * v24 + 8];
      if ( v34 )
      {
        memmove((char *)Name.Buffer + Length, v34, v3[20 * v24 + 4]);
        Name.Length += v3[20 * v24 + 4];
LABEL_57:
        v48.Size = 32;
        v48.Data = &v49;
        v37 = PcwAddInstance(v25, &Name, v24, 1u, &v48);
        if ( v37 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Data) = v37;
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
      v35 = *(_QWORD *)&v3[20 * v24 + 12];
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v36 = RtlInt64ToUnicodeString(v35, 0x10u, &String);
      if ( v36 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        goto LABEL_57;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        LODWORD(Data) = v36;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
          *(_QWORD *)&v3[20 * v24 + 12],
          Data);
      }
    }
LABEL_62:
    ++v24;
  }
  while ( v24 < v5 );
  Pool2 = Name.Buffer;
  v7 = v45;
LABEL_64:
  ExFreePoolWithTag(Pool2, 'cCQE');
LABEL_68:
  while ( v5 )
  {
    EQoSDereferencePolicyOwner(*(_QWORD *)&v3[20 * --v5]);
    v39 = *(void **)&v3[20 * v5 + 8];
    if ( v39 )
    {
      ExFreePoolWithTag(v39, 'cCQE');
    }
    EQoSDereferenceQoSProfile(*(_QWORD *)&v3[20 * v5 + 16], v38);
  }
  ExFreePoolWithTag(v3, 'cCQE');
  return (unsigned int)v7;
}
