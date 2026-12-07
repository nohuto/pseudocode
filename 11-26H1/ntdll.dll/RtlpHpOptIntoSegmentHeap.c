/*
 * XREFs of RtlpHpOptIntoSegmentHeap
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     RtlGetSuiteMask
 *     RtlpHpFindImageNameInList
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryPackageClaimsEx
 */

__int64 __fastcall RtlpHpOptIntoSegmentHeap(unsigned __int16 *a1, _DWORD *a2)
{
  char v2; // r12
  _DWORD *v3; // r14
  unsigned __int16 *v4; // r15
  __int64 result; // rax
  struct _PEB *v6; // rsi
  _DWORD *pShimData; // rcx
  __int64 v8; // rdx
  char v9; // r10
  char *v10; // rdx
  __int64 v11; // r10
  char v12; // r11
  bool v13; // al
  char v14; // cl
  char v15; // cl
  char v16; // r9
  char v17; // r9
  int v18; // eax
  char v19; // si
  char v20; // r12
  int v21; // eax
  char v22; // r9
  char v23; // r9
  int v24; // eax
  char v25; // r11
  bool v26; // zf
  unsigned int v27; // esi
  int BufferLength; // [rsp+28h] [rbp-D8h]
  int RequiredLength; // [rsp+30h] [rbp-D0h]
  char v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v32; // [rsp+D8h] [rbp-28h]
  struct _PEB *v33; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v34; // [rsp+E8h] [rbp-18h]
  WCHAR String1[16]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = 8;
  v32 = a2;
  v3 = a2;
  v34 = a1;
  v4 = a1;
  if ( (RtlpLowFragHeapGlobalFlags & 8) != 0 )
  {
    return 0LL;
  }
  if ( (RtlpLowFragHeapGlobalFlags & 0x10) != 0 )
  {
    result = 1LL;
    *a2 = (RtlpLowFragHeapGlobalFlags & 0x20) != 0;
    return result;
  }
  if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
    && (qword_1801C4268 & 3) == 1 )
  {
    *v3 = 1;
    return 1LL;
  }
  v31 = 0LL;
  v6 = NtCurrentPeb();
  *v3 = 0;
  v33 = v6;
  pShimData = v6->pShimData;
  if ( !pShimData )
  {
    goto LABEL_67;
  }
  if ( pShimData[130] >= 0x11C0u )
  {
    if ( pShimData[1136] )
    {
      v8 = (unsigned int)pShimData[1137];
      if ( (_DWORD)v8 )
      {
        v9 = 0;
        v30 = 0;
        v10 = (char *)pShimData + v8;
        if ( (unsigned __int8)v10[2] >> 4 == 1 )
        {
          if ( !v10[3] )
          {
            if ( v10[8] != 22 || *(_WORD *)v10 != 56 || v10[4] != 42 )
            {
              goto LABEL_59;
            }
            if ( !v10[3] )
            {
              goto LABEL_19;
            }
          }
          if ( v10[8] != 22 )
          {
LABEL_19:
            v11 = *((unsigned __int16 *)v10 + 3) - 48LL;
            v12 = 32;
            v13 = (unsigned __int8)v10[8] >= 0x11u && (v10[v11 + 50] & 1) != 0;
            if ( (unsigned __int8)v10[8] >= 0x12u && (v10[v11 + 50] & 2) != 0 )
            {
              v14 = 2;
            }
            else
            {
              v14 = 0;
            }
            v15 = v13 & 0xFD | v14;
            if ( (unsigned __int8)v10[8] >= 0x13u && (v10[v11 + 50] & 4) != 0 )
            {
              v16 = 4;
            }
            else
            {
              v16 = 0;
            }
            v17 = v15 & 0xFB | v16;
            if ( (unsigned __int8)v10[8] < 0x14u || (v18 = 1, (v10[v11 + 50] & 8) == 0) )
            {
              v18 = 0;
            }
            if ( v18 )
            {
              v30 = v10[43] & 1;
            }
            v19 = v30;
            if ( (unsigned __int8)v10[8] < 0x14u || (v10[v11 + 50] & 8) == 0 )
            {
              v2 = 0;
            }
            v20 = v17 & 0xF7 | v2;
            if ( (unsigned __int8)v10[8] < 0x15u || (v21 = 1, (v10[v11 + 50] & 0x10) == 0) )
            {
              v21 = 0;
            }
            if ( v21 )
            {
              v30 = v30 & 0xFD | (2 * ((v10[43] & 2) != 0));
              v19 = v19 & 0xFD | (2 * ((v10[43] & 2) != 0));
            }
            if ( (unsigned __int8)v10[8] >= 0x15u && (v10[v11 + 50] & 0x10) != 0 )
            {
              v22 = 16;
            }
            else
            {
              v22 = 0;
            }
            v23 = v20 & 0xEF | v22;
            if ( (unsigned __int8)v10[8] < 0x16u || (v24 = 1, (v10[v11 + 50] & 0x20) == 0) )
            {
              v24 = 0;
            }
            if ( v24 )
            {
              v30 = v19 & 0xFB | (4 * ((v10[43] & 4) != 0));
            }
            if ( (unsigned __int8)v10[8] < 0x16u || (v10[v11 + 50] & 0x20) == 0 )
            {
              v12 = 0;
            }
            v9 = v30;
            v3 = v32;
            v25 = v23 & 0xDF | v12;
            v6 = v33;
            goto LABEL_60;
          }
        }
LABEL_59:
        v25 = 0;
LABEL_60:
        if ( (v25 & 8) != 0 )
        {
          v26 = (v9 & 1) == 0;
          goto LABEL_62;
        }
        v4 = v34;
LABEL_67:
        if ( (RtlGetSuiteMask() & 0x10000) != 0 )
        {
          return 1;
        }
        if ( RtlQueryActivationContextApplicationSettings(
               0,
               0LL,
               L"http://schemas.microsoft.com/SMI/2020/WindowsSettings",
               L"heapType",
               String1,
               0xFuLL,
               0LL) >= 0
          && !wcsnicmp(String1, L"SegmentHeap", 0xFuLL) )
        {
          v27 = 1;
          *v3 = 1;
          return v27;
        }
        if ( (v6->BitField & 0x10) != 0 )
        {
          v27 = 1;
          if ( RtlQueryPackageClaimsEx(
                 (HANDLE)0xFFFFFFFFFFFFFFFCLL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 BufferLength,
                 RequiredLength,
                 0LL,
                 &v31,
                 0LL) < 0
            || (v31 & 0x88000) == 0 )
          {
            return v27;
          }
        }
        else if ( v6->ProcessParameters->HeapPartitionName.Buffer || v4 && (unsigned int)RtlpHpFindImageNameInList(v4) )
        {
          return 1;
        }
        return 0;
      }
    }
  }
  if ( (*((_BYTE *)pShimData + 4530) & 4) == 0 )
  {
    goto LABEL_67;
  }
  v26 = (*((_BYTE *)pShimData + 4522) & 0x40) == 0;
LABEL_62:
  if ( v26 )
  {
    return 0;
  }
  *v3 = 1;
  return 1;
}
