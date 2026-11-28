/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002EBC0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14002EB40 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002F1A0 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  ULONG v6; // esi
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  const WCHAR *v10; // rdx
  int inited; // eax
  ULONG v12; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  const WCHAR *v14; // rdx
  int v15; // eax
  ULONG v16; // eax
  struct _UNICODE_STRING *v17; // r8
  __int64 v18; // r15
  __int64 v19; // rdi
  HANDLE v20; // rax
  WCHAR *v21; // rax
  const WCHAR *v22; // rdi
  __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // r8
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // eax
  WCHAR *v30; // rdi
  unsigned int v31; // r15d
  DWORD LastError; // eax
  CMachine *v33; // rcx
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+90h] [rbp+18h] BYREF
  const WCHAR *v38; // [rsp+98h] [rbp+20h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 33;
LABEL_9:
      v9 = v6;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v9);
    }
  }
  else
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 11);
    DestinationString = 0LL;
    if ( v10 && *v10 && (inited = RtlInitUnicodeStringEx(&DestinationString, v10), inited < 0) )
    {
      v12 = RtlNtStatusToDosError(inited);
    }
    else
    {
      p_DestinationString = &DestinationString;
      if ( !DestinationString.Buffer )
        p_DestinationString = 0LL;
      v12 = NotifySetEnvironmentVariableUnicode(a2, L"USERNAME", p_DestinationString);
    }
    v6 = v12;
    if ( v12 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 34;
        goto LABEL_9;
      }
    }
    else
    {
      v14 = (const WCHAR *)*((_QWORD *)this + 13);
      DestinationString = 0LL;
      if ( v14 && *v14 && (v15 = RtlInitUnicodeStringEx(&DestinationString, v14), v15 < 0) )
      {
        v16 = RtlNtStatusToDosError(v15);
      }
      else
      {
        v17 = &DestinationString;
        if ( !DestinationString.Buffer )
          v17 = 0LL;
        v16 = NotifySetEnvironmentVariableUnicode(a2, L"USERDOMAIN", v17);
      }
      v6 = v16;
      if ( v16 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 35;
          goto LABEL_9;
        }
      }
      else
      {
        v18 = *((_QWORD *)this + 30);
        v19 = *(unsigned __int16 *)(v18 + 136);
        v20 = GetProcessHeap();
        v21 = (WCHAR *)HeapAlloc(v20, 8u, v19 + 6);
        v22 = v21;
        if ( v21 )
        {
          *(_DWORD *)v21 = 6029404;
          memcpy_0(v21 + 2, *(const void **)(v18 + 144), *(unsigned __int16 *)(v18 + 136));
          v22[((unsigned __int64)*(unsigned __int16 *)(v18 + 136) >> 1) + 2] = 0;
        }
        v38 = v22;
        if ( v22 && (v6 = NotifySetEnvironmentVariable(a2, L"LOGONSERVER", v22), UHHeapFree(&v38), v6) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 36;
            goto LABEL_9;
          }
        }
        else
        {
          v23 = *((_QWORD *)this + 30);
          if ( *(_QWORD *)(v23 + 112)
            && (v24 = NotifySetEnvironmentVariableUnicode(a2, L"PROFILEPATH", (struct _UNICODE_STRING *)(v23 + 104)),
                (v6 = v24) != 0) )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 37;
              v9 = v24;
              goto LABEL_10;
            }
          }
          else
          {
            v25 = *((_QWORD *)this + 30);
            if ( *(_QWORD *)(v25 + 80)
              && (v26 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v25 + 72)),
                  (v6 = v26) != 0) )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 38;
                v9 = v26;
                goto LABEL_10;
              }
            }
            else
            {
              v27 = *((_QWORD *)this + 30);
              v28 = *(_QWORD *)(v27 + 128);
              if ( v28
                && *(_WORD *)(v27 + 120) == 4
                && *(_WORD *)(v28 + 2) == 58
                && (v29 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDRIVE", (struct _UNICODE_STRING *)(v27 + 120)),
                    (v6 = v29) != 0) )
              {
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v8 = 39;
                  v9 = v29;
                  goto LABEL_10;
                }
              }
              else
              {
                nSize = 75;
                v30 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
                if ( v30 )
                {
                  v31 = 0;
                  while ( v31 < 3 )
                  {
                    if ( GetUserNameExW(NameDnsDomain, v30, &nSize) )
                      break;
                    LastError = GetLastError();
                    v6 = LastError;
                    if ( LastError == 1332 )
                      break;
                    if ( LastError == 122 || LastError == 234 )
                    {
                      HeapFree(*((HANDLE *)this + 1), 0, v30);
                      v30 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
                      if ( !v30 )
                        break;
                    }
                    else
                    {
                      if ( LastError == 1355 )
                        break;
                      ++v31;
                    }
                  }
                  v33 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x28u,
                      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
                      v6);
                    v33 = WPP_GLOBAL_Control;
                  }
                  if ( v6 )
                  {
                    v6 = 0;
                  }
                  else
                  {
                    for ( i = v30; *i; ++i )
                    {
                      if ( *i == 92 )
                      {
                        *i = 0;
                        NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v30);
                        goto LABEL_88;
                      }
                    }
                    if ( v33 != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)v33 + 28) & 0x20) != 0
                      && *((_BYTE *)v33 + 25) >= 2u )
                    {
                      WPP_SF_(*((_QWORD *)v33 + 2), 41LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
                    }
                  }
LABEL_88:
                  if ( v30 )
                    HeapFree(*((HANDLE *)this + 1), 0, v30);
                }
              }
            }
          }
        }
      }
    }
  }
  return v6;
}
