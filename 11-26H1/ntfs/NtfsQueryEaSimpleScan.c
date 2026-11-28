/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1401AB2A0
 * Callers:
 *     NtfsQueryEaIndexSpecified @ 0x1400D2C64 (NtfsQueryEaIndexSpecified.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3430404410__private_IsEnabledDeviceUsageNoInline @ 0x140046DE8 (Feature_3430404410__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  _DWORD *v13; // r15
  unsigned int v14; // r14d
  unsigned __int64 v15; // rdx
  unsigned int v16; // edi
  unsigned int v17; // ebx
  char v18; // cl
  __int64 result; // rax
  unsigned int v20; // eax
  unsigned int v21; // [rsp+70h] [rbp+8h]
  __int64 v23; // [rsp+80h] [rbp+18h]
  _DWORD *v24; // [rsp+88h] [rbp+20h]

  v23 = a3;
  v8 = a8;
  v9 = 0;
  v24 = 0LL;
  v21 = 0;
  *(_OWORD *)a1 = 0LL;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_26;
  while ( 1 )
  {
    v13 = (_DWORD *)(v8 + a3);
    if ( !(unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = *((unsigned __int16 *)v13 + 3) + *((unsigned __int8 *)v13 + 5) + 9;
      goto LABEL_6;
    }
    v15 = *(unsigned int *)(a4 + 4);
    if ( (unsigned __int64)v8 + 9 > v15 )
      break;
    v14 = *((unsigned __int16 *)v13 + 3) + *((unsigned __int8 *)v13 + 5) + 9;
    if ( v14 + v8 > (unsigned int)v15 )
      break;
LABEL_6:
    v16 = v21;
    if ( v14 + v9 > a6 )
    {
      v18 = 1;
      goto LABEL_20;
    }
    v24 = (_DWORD *)(a5 + v9 + v21);
    memmove(v24, v13, v14);
    a6 -= v14 + v9;
    v16 = v14 + v9 + v21;
    v21 = v16;
    if ( (unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = *v13;
      if ( !*v13 )
        v17 = (*((unsigned __int16 *)v13 + 3) + *((unsigned __int8 *)v13 + 5) + 12) & 0xFFFFFFFC;
      if ( v17 < ((v14 + 3) & 0xFFFFFFFC) || v17 + v8 < v8 )
        goto LABEL_19;
      v8 += v17;
    }
    else
    {
      v17 = (v14 + 3) & 0xFFFFFFFC;
      v8 += v17;
    }
    v9 = v17 - v14;
    if ( a7 || v8 >= *(_DWORD *)(a4 + 4) )
      goto LABEL_19;
    a3 = v23;
  }
  v16 = v21;
LABEL_19:
  v18 = 0;
LABEL_20:
  if ( v24 )
  {
    if ( a2 )
      *(_DWORD *)(a2 + 36) = v8;
    *v24 = 0;
    *(_QWORD *)(a1 + 8) = v16;
    if ( v18 )
    {
      result = a1;
      *(_DWORD *)a1 = -2147483643;
    }
    else
    {
      *(_DWORD *)a1 = 0;
      return a1;
    }
    return result;
  }
LABEL_26:
  v20 = *(_DWORD *)(a4 + 4);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v20 )
  {
    if ( v8 < v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xE09B9u);
      *(_DWORD *)a1 = -1073741789;
      return a1;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000012, 0xE09B5u);
      *(_DWORD *)a1 = -2147483630;
      return a1;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000052, 0xE09B1u);
    *(_DWORD *)a1 = -1073741742;
    return a1;
  }
}
