/*
 * XREFs of PiDevCfgQueryIncludedDriverConfigurations
 * Callers:
 *     PiDevCfgQueryDriverConfiguration
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverConfigurationKeyScope
 *     PiDevCfgPopDriverNodeEntry
 *     PiDevCfgPushDriverNodeEntry
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryIncludedDriverNode
 *     PnpDuplicateUnicodeString
 *     RtlEqualUnicodeString
 *     wcschr
 *     wcsrchr
 */

__int64 __fastcall PiDevCfgQueryIncludedDriverConfigurations(__int64 a1)
{
  __int64 v1; // r14
  int DriverConfiguration; // ebx
  _QWORD *v3; // r13
  wchar_t *v4; // rsi
  wchar_t *v5; // rax
  const wchar_t *v6; // r15
  bool v7; // cf
  int v8; // eax
  const wchar_t *v9; // r12
  wchar_t *v10; // rax
  int v11; // edx
  int v12; // edx
  int v13; // edi
  wchar_t *v14; // rax
  wchar_t *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  _QWORD *v18; // r15
  __int64 v19; // rdi
  _QWORD *v20; // r12
  __int64 *v21; // rax
  __int64 v22; // rax
  PVOID v23; // rdi
  PVOID *v24; // rax
  __int64 v26; // [rsp+30h] [rbp-28h]
  _QWORD *v27; // [rsp+38h] [rbp-20h] BYREF
  PVOID P; // [rsp+40h] [rbp-18h]
  __int64 v30; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+58h] BYREF
  wchar_t *v32; // [rsp+B8h] [rbp+60h]

  v1 = a1;
  P = &v27;
  v30 = 0LL;
  v27 = &v27;
  v31 = 0LL;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    DriverConfiguration = 0;
    goto LABEL_55;
  }
  DriverConfiguration = PiDevCfgPushDriverNodeEntry((__int64)&v27, a1);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_55;
  }
  v3 = (_QWORD *)(v1 + 368);
  v26 = v1 + 368;
  do
  {
LABEL_5:
    if ( !PiDevCfgPopDriverNodeEntry(&v27, &v30) )
    {
      goto LABEL_55;
    }
    v4 = *(wchar_t **)(v30 + 360);
  }
  while ( !v4 );
  while ( 1 )
  {
    if ( !*v4 )
    {
      if ( DriverConfiguration < 0 )
      {
        break;
      }
      goto LABEL_5;
    }
    v5 = wcschr(v4, 0x3Au);
    if ( v5 )
    {
      *v5 = 0;
      v6 = v5 + 1;
      v7 = *v4 < 0x2Au;
      if ( *v4 != 42 || (v7 = 0, v4[1]) )
      {
        v8 = v7 ? -1 : 1;
      }
      else
      {
        v8 = 0;
      }
      v9 = (const wchar_t *)((unsigned __int64)v4 & -(__int64)(v8 != 0));
      v10 = wcsrchr(v6, 0x2Eu);
      if ( !v10 )
      {
        v4 = (wchar_t *)v6;
        goto LABEL_48;
      }
      v4 = v10 + 1;
      *v10 = 0;
      v11 = v10[1];
      v32 = v10 + 1;
      v12 = v11 - 42;
      if ( !v12 )
      {
        v12 = v10[2];
      }
      if ( v12 )
      {
        v13 = 0;
        if ( *v4 )
        {
          do
          {
            v14 = wcschr(v4, 0x2Cu);
            if ( v14 )
            {
              *v14 = 0;
              v15 = v14 + 1;
            }
            else
            {
              v16 = -1LL;
              do
              {
                ++v16;
              }
              while ( v4[v16] );
              v15 = &v4[v16];
            }
            v13 |= PiDevCfgGetDriverConfigurationKeyScope(v4);
            v4 = v15;
          }
          while ( *v15 );
        }
        v32 = v4;
      }
      else
      {
        v13 = -1;
      }
      v17 = PiDevCfgQueryIncludedDriverNode(v30, v9, v6, v13, &v31);
      DriverConfiguration = v17;
      if ( v17 < 0 )
      {
        *(_DWORD *)(v1 + 428) = v17;
        break;
      }
      v18 = (_QWORD *)*v3;
      v19 = v31;
      if ( (_QWORD *)*v3 != v3 )
      {
        do
        {
          if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v18 + 11), (PCUNICODE_STRING)(v19 + 88), 1u) )
          {
            v20 = v18;
            if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v18 + 5), (PCUNICODE_STRING)(v19 + 40), 1u) )
            {
              break;
            }
          }
          v18 = (_QWORD *)*v18;
          v20 = 0LL;
        }
        while ( v18 != (_QWORD *)v26 );
        v4 = v32;
        v1 = a1;
        if ( v20 )
        {
          PiDevCfgFreeDriverNode(v19);
          v3 = (_QWORD *)(a1 + 368);
          goto LABEL_48;
        }
        v3 = (_QWORD *)(a1 + 368);
      }
      v21 = *(__int64 **)(v1 + 376);
      if ( (_QWORD *)*v21 != v3 )
      {
LABEL_60:
        __fastfail(3u);
      }
      *(_QWORD *)v19 = v3;
      *(_QWORD *)(v19 + 8) = v21;
      *v21 = v19;
      *(_QWORD *)(v1 + 376) = v19;
      DriverConfiguration = PiDevCfgQueryDriverConfiguration(v19);
      if ( DriverConfiguration < 0 )
      {
        break;
      }
      if ( *(_QWORD *)(v19 + 280)
        && !*(_QWORD *)(v1 + 280)
        && !PnpDuplicateUnicodeString((UNICODE_STRING *)(v1 + 272), (UNICODE_STRING *)(v19 + 272)) )
      {
        DriverConfiguration = -1073741670;
        break;
      }
      if ( *(_QWORD *)(v19 + 296) )
      {
        DriverConfiguration = PiDevCfgAppendMultiSz((PUNICODE_STRING)(v1 + 288), 0LL, (const void **)(v19 + 288), 0);
        if ( DriverConfiguration < 0 )
        {
          break;
        }
      }
      if ( *(_QWORD *)(v19 + 312) )
      {
        DriverConfiguration = PiDevCfgAppendMultiSz((PUNICODE_STRING)(v1 + 304), 0LL, (const void **)(v19 + 304), 0);
        if ( DriverConfiguration < 0 )
        {
          break;
        }
      }
      if ( *(_QWORD *)(v19 + 328) )
      {
        DriverConfiguration = PiDevCfgAppendMultiSz((PUNICODE_STRING)(v1 + 320), 0LL, (const void **)(v19 + 320), 0);
        if ( DriverConfiguration < 0 )
        {
          break;
        }
      }
      DriverConfiguration = PiDevCfgPushDriverNodeEntry((__int64)&v27, v19);
      if ( DriverConfiguration < 0 )
      {
        break;
      }
    }
LABEL_48:
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v4[v22] );
    v4 += v22 + 1;
  }
LABEL_55:
  while ( v27 != &v27 )
  {
    v23 = P;
    if ( *(_QWORD ***)P != &v27 )
    {
      goto LABEL_60;
    }
    v24 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v24 != P )
    {
      goto LABEL_60;
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v24 = &v27;
    ExFreePoolWithTag(v23, 0);
    if ( !v23 )
    {
      return (unsigned int)DriverConfiguration;
    }
  }
  return (unsigned int)DriverConfiguration;
}
