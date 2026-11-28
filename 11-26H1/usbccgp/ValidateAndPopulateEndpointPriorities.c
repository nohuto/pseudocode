/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x14000EDC4
 * Callers:
 *     QueryEndpointPriorities @ 0x140012520 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     RtlStringLengthWorkerW @ 0x1400124D8 (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x14001394C (WPP_RECORDER_SF_S.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // r14d
  const wchar_t *v5; // r12
  size_t v6; // r11
  const wchar_t *v8; // rbx
  NTSTATUS v9; // eax
  __int64 v10; // r11
  size_t v11; // r11
  int v12; // r9d
  void *v13; // rcx
  int v14; // edx
  unsigned int v15; // eax
  unsigned int i; // r14d
  wchar_t *v17; // rax
  __int64 v18; // rax
  wchar_t *v19; // rax
  int v20; // eax
  ULONG v21; // edx
  wchar_t *v22; // r11
  size_t v23; // r13
  size_t v24; // r14
  wchar_t *v25; // r15
  __int64 v26; // r11
  size_t v27; // r13
  size_t v28; // r15
  __int16 v29; // ax
  wchar_t *v30; // r11
  wchar_t *v31; // r11
  int v32; // eax
  wchar_t *v33; // r11
  const wchar_t *v34; // r11
  wchar_t *v35; // r11
  int v36; // r8d
  int v37; // r9d
  int v38; // r9d
  int v39; // r9d
  int v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v44; // [rsp+44h] [rbp-BCh]
  size_t v45; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-A8h]
  int v48; // [rsp+5Ch] [rbp-A4h]
  size_t v49; // [rsp+60h] [rbp-A0h]
  size_t v50; // [rsp+68h] [rbp-98h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+70h] [rbp-90h]
  STRSAFE_PCNZWCH v52[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v53[2]; // [rsp+90h] [rbp-70h]
  char v54; // [rsp+A0h] [rbp-60h] BYREF

  Value = 0;
  pcchLength = 0LL;
  *(_OWORD *)psz = 0LL;
  String2.Buffer = (wchar_t *)&v54;
  v3 = 0;
  *(_OWORD *)v52 = 0LL;
  v44 = 0;
  v4 = 0;
  *(_OWORD *)v53 = 0LL;
  v48 = 0;
  v5 = a2;
  v6 = (unsigned __int64)a3 >> 1;
  *(_QWORD *)&String2.Length = 6553600LL;
  v8 = a2;
  while ( 1 )
  {
    if ( !*v8 )
    {
      if ( !v4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return;
        v12 = 16;
        goto LABEL_9;
      }
      v13 = *(void **)(a1 + 480);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0x43627355u);
        *(_DWORD *)(a1 + 488) = 0;
      }
      pcchLength = ExAllocatePool2(64LL, 20LL * v4, 1130525525LL);
      if ( !pcchLength )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return;
        v12 = 17;
LABEL_9:
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids);
        return;
      }
      v15 = 0;
      while ( 2 )
      {
        v47 = v15;
        if ( v15 >= v4 )
        {
          if ( v3 )
          {
            *(_QWORD *)(a1 + 480) = pcchLength;
            *(_DWORD *)(a1 + 488) = v3;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = 36;
LABEL_122:
              LOBYTE(v14) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 392),
                v14,
                8,
                v38,
                (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids);
            }
LABEL_123:
            ExFreePoolWithTag((PVOID)pcchLength, 0x43627355u);
          }
          return;
        }
        psz[0] = v5;
        for ( i = 1; i < 6; ++i )
        {
          v17 = wcschr(v5, 0x2Cu);
          if ( !v17 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = 18;
              goto LABEL_122;
            }
            goto LABEL_123;
          }
          v5 = v17 + 1;
          *v17 = 0;
          v18 = i;
          psz[v18] = v5;
        }
        v19 = wcschr(v5, 0);
        String2 = 0LL;
        v5 = v19 + 1;
        if ( psz[0] )
        {
          v45 = 0LL;
          v20 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v45);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v39 = 19;
            goto LABEL_101;
          }
          String2.Buffer = v22;
          String2.Length = 2 * v45;
          String2.MaximumLength = 2 * v45 + 2;
        }
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v23 = pcchLength;
          v24 = 20LL * v3 + pcchLength;
          *(_WORD *)v24 = -1;
        }
        else
        {
          v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v39 = 20;
            goto LABEL_101;
          }
          v21 = Value;
          if ( Value - 1 > 0xFE )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v39 = 21;
            LODWORD(v41) = Value;
            goto LABEL_102;
          }
          v23 = pcchLength;
          v24 = 20LL * v3 + pcchLength;
          *(_WORD *)v24 = Value;
        }
        v25 = (wchar_t *)psz[1];
        v20 = 0;
        String2 = 0LL;
        if ( psz[1] && (v45 = 0LL, v20 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v45), v20 >= 0) )
        {
          v24 = v26 + v23;
          String2.Buffer = v25;
          String2.Length = 2 * v45;
          v27 = v24;
          v49 = v24;
          String2.MaximumLength = 2 * v45 + 2;
          v28 = v24;
          v50 = v24;
        }
        else
        {
          v49 = v24;
          v27 = v24;
          v50 = v24;
          v28 = v24;
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v39 = 22;
            goto LABEL_101;
          }
        }
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v29 = -1;
LABEL_44:
          *(_WORD *)(v28 + 2) = v29;
          String2 = 0LL;
          if ( v52[0] )
          {
            v45 = 0LL;
            v20 = RtlStringLengthWorkerW(v52[0], 0x7FFFuLL, &v45);
            if ( v20 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v39 = 25;
              goto LABEL_101;
            }
            String2.Buffer = v30;
            String2.Length = 2 * v45;
            String2.MaximumLength = 2 * v45 + 2;
          }
          if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
          {
            *(_WORD *)(v28 + 2) = -1;
          }
          else
          {
            v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v20 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v39 = 26;
              goto LABEL_101;
            }
            v20 = Value;
            if ( Value > 0xFF )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v39 = 27;
              goto LABEL_101;
            }
            *(_WORD *)(v27 + 4) = Value;
          }
          String2 = 0LL;
          if ( v52[1] )
          {
            v45 = 0LL;
            v20 = RtlStringLengthWorkerW(v52[1], 0x7FFFuLL, &v45);
            if ( v20 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v39 = 28;
              goto LABEL_101;
            }
            String2.Buffer = v31;
            String2.Length = 2 * v45;
            String2.MaximumLength = 2 * v45 + 2;
          }
          if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
          {
            v32 = 0;
          }
          else
          {
            if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) != 1 )
            {
              if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v37 = 30;
                  goto LABEL_84;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v37 = 29;
                goto LABEL_84;
              }
LABEL_85:
              v3 = v44;
              goto LABEL_86;
            }
            v32 = 1;
          }
          *(_DWORD *)(v24 + 8) = v32;
          String2 = 0LL;
          if ( !v53[0] )
          {
LABEL_62:
            v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v20 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v39 = 32;
            }
            else
            {
              v20 = Value;
              if ( Value > 0xF )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_123;
                v39 = 33;
              }
              else
              {
                v34 = v53[1];
                *(_WORD *)(v24 + 12) = Value;
                String2 = 0LL;
                if ( !v34 )
                  goto LABEL_67;
                v45 = 0LL;
                v20 = RtlStringLengthWorkerW(v34, 0x7FFFuLL, &v45);
                if ( v20 >= 0 )
                {
                  String2.Buffer = v35;
                  String2.Length = 2 * v45;
                  String2.MaximumLength = 2 * v45 + 2;
LABEL_67:
                  if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
                  {
                    *(_DWORD *)(v50 + 16) = 1;
LABEL_73:
                    v3 = ++v44;
LABEL_86:
                    v4 = v48;
                    v15 = v47 + 1;
                    continue;
                  }
                  if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
                  {
                    *(_DWORD *)(v49 + 16) = 2;
                    goto LABEL_73;
                  }
                  if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
                  {
                    *(_DWORD *)(v24 + 16) = 3;
                    goto LABEL_73;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v37 = 35;
LABEL_84:
                    WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v14, v36, v37, v40, (__int64)String2.Buffer);
                    goto LABEL_85;
                  }
                  goto LABEL_85;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_123;
                v39 = 34;
              }
            }
            goto LABEL_101;
          }
          v45 = 0LL;
          v20 = RtlStringLengthWorkerW(v53[0], 0x7FFFuLL, &v45);
          if ( v20 >= 0 )
          {
            String2.Buffer = v33;
            String2.Length = 2 * v45;
            String2.MaximumLength = 2 * v45 + 2;
            goto LABEL_62;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_123;
          v39 = 31;
LABEL_101:
          LODWORD(v41) = v20;
          goto LABEL_102;
        }
        break;
      }
      v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_123;
        v39 = 23;
        goto LABEL_101;
      }
      if ( (int)Value <= 255 )
      {
        v29 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
        goto LABEL_44;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_123;
      v39 = 24;
      LODWORD(v41) = Value;
LABEL_102:
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v21,
        8,
        v39,
        (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
        v41,
        *(_QWORD *)&String2.Length,
        String2.Buffer);
      goto LABEL_123;
    }
    if ( v6 > 0x7FFFFFFF )
    {
      v9 = -1073741811;
LABEL_11:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          2,
          8,
          14,
          (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
          v9,
          *(_QWORD *)&String2.Length,
          String2.Buffer);
      return;
    }
    v9 = RtlStringLengthWorkerW(v8, v6, &pcchLength);
    if ( v9 < 0 )
      goto LABEL_11;
    v48 = ++v4;
    v11 = v10 - pcchLength;
    if ( !v11 )
      break;
    v8 += pcchLength + 1;
    v6 = v11 - 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 15;
    goto LABEL_9;
  }
}
