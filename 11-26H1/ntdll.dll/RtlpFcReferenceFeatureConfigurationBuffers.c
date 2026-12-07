/*
 * XREFs of RtlpFcReferenceFeatureConfigurationBuffers
 * Callers:
 *     RtlNotifyFeatureUsage
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryFeatureConfigurationBuffer
 *     RtlQueryFeatureUsageNotificationSubscriptions
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlBackoff
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcUpdateLocalConfiguration
 */

__int64 __fastcall RtlpFcReferenceFeatureConfigurationBuffers(__int64 a1, char a2, unsigned __int64 *a3, _QWORD *a4)
{
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rtt
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = a1;
  if ( dword_1801C9D78 != 2 )
  {
    return 3221225635LL;
  }
  LODWORD(v14) = 0;
  while ( 1 )
  {
    _m_prefetchw(&xmmword_1801C9C68);
    v7 = xmmword_1801C9C68;
    v8 = xmmword_1801C9C68 & 1 | ((xmmword_1801C9C68 & 0xFFFFFFFFFFFFFFFEuLL) + 2);
    if ( v8 < 2 )
    {
LABEL_4:
      __fastfail(0xEu);
    }
    if ( v7 == _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801C9C68, v8, xmmword_1801C9C68) )
    {
      break;
    }
    RtlBackoff((unsigned int *)&v14);
  }
  v10 = v8 & 1;
  v11 = *((_QWORD *)&RtlpFcProcessManager + v10 + 28);
  if ( v11 >= *(_QWORD *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart )
  {
    goto LABEL_8;
  }
  RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, (__int64)&unk_1801C9C80 + 96 * v10);
  result = RtlpFcUpdateLocalConfiguration(
             &RtlpFcProcessManager,
             *(unsigned __int64 *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart,
             a2);
  if ( (int)result >= 0 )
  {
    LODWORD(v14) = 0;
    while ( 1 )
    {
      _m_prefetchw(&xmmword_1801C9C68);
      v12 = xmmword_1801C9C68 & 1 | ((xmmword_1801C9C68 & 0xFFFFFFFFFFFFFFFEuLL) + 2);
      if ( v12 < 2 )
      {
        goto LABEL_4;
      }
      v13 = xmmword_1801C9C68;
      if ( v13 == _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801C9C68, v12, xmmword_1801C9C68) )
      {
        break;
      }
      RtlBackoff((unsigned int *)&v14);
    }
    v10 = v12 & 1;
    v11 = *((_QWORD *)&RtlpFcProcessManager + v10 + 28);
LABEL_8:
    *a3 = v11;
    *a4 = (char *)&unk_1801C9C80 + 96 * v10;
    return 0LL;
  }
  return result;
}
