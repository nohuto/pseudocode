/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C01A22D0
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C01A1DF8 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C01A20FC (NtfsRepairLogGetBinaryData.c)
 */

int __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG ReturnLength)
{
  wchar_t *Buffer; // r15
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // rdx
  int result; // eax
  unsigned __int16 v14; // dx
  unsigned __int16 *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // rbx
  bool v23; // cl
  int v24; // r8d
  const wchar_t *v25; // r10
  unsigned __int16 *v26; // rbx
  __int64 v27; // rax
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // r15
  unsigned __int16 v30; // r9
  __int16 v31; // cx
  va_list v32; // r15
  int v33; // eax
  __int16 v34; // ax
  __int64 v35; // rax
  unsigned __int16 v36; // cx
  bool v37; // sf
  NTSTATUS v38; // ebx
  int v39; // r8d
  ULONG v40; // esi
  unsigned int v41; // r12d
  int v42; // eax
  int v43; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v45; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_4; // [rsp+58h] [rbp-E0h]
  unsigned __int16 v50; // [rsp+68h] [rbp-D0h]
  const wchar_t *v51; // [rsp+70h] [rbp-C8h]
  bool v52; // [rsp+78h] [rbp-C0h]
  PMESSAGE_RESOURCE_ENTRY v54; // [rsp+90h] [rbp-A8h] BYREF
  wchar_t *v55; // [rsp+98h] [rbp-A0h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  Buffer = a7;
  *ReturnLength = 0;
  v55 = a7;
  SizeInWords_4 = 0;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v11 = *a2;
  if ( !*a2 )
  {
    v11 = *(unsigned __int16 **)(a1 + 56);
    goto LABEL_7;
  }
  v12 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v11 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v11 < v12 )
  {
LABEL_7:
    if ( !v11 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2147483622, 3027991);
      return -2147483622;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v14 = *v11;
    v15 = v11 + 1;
    v50 = v14;
    if ( !v14 )
    {
      v16 = *v15;
      v17 = (__int64)(v15 + 1);
      result = NtfsRepairLogGetBinaryData(v17, v16, a6, a7, ReturnLength);
      *a2 = (unsigned __int16 *)(v17 + v16);
      if ( result < 0 )
        ++*(_DWORD *)(a1 + 72);
      return result;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( v15[v18] );
    v19 = v18 + 1;
    v20 = *v15;
    v21 = &v15[v19];
    if ( *v15 )
      ++v21;
    v22 = v15;
    v23 = v20 == 33;
    v52 = v20 == 33;
    if ( v20 )
    {
      v24 = v20 == 33;
      while ( 1 )
      {
        if ( *v22 == 37 )
        {
          v25 = v22;
          v51 = v22;
          v26 = v22 + 1;
          if ( *v26 )
          {
            v27 = 2LL - (_QWORD)v15;
            while ( 1 )
            {
              v28 = *v26;
              if ( *v26 == 37 )
                goto LABEL_79;
              if ( v28 > 0x69u )
              {
                if ( v28 != 111 && v28 != 115 && v28 != 117 && v28 != 120 )
                  goto LABEL_78;
              }
              else if ( v28 != 105 && v28 != 67 && v28 != 83 && v28 != 88 && (v28 <= 0x62u || v28 > 0x64u) )
              {
                goto LABEL_78;
              }
              v29 = *v21++;
              v30 = v26[1];
              v45 = v30;
              v26[1] = 0;
              if ( v28 > 0x69u )
                break;
              if ( v28 == 105 )
                goto LABEL_44;
              if ( v28 != 67 )
              {
                if ( v28 == 83 )
                  goto LABEL_59;
                if ( v28 == 88 )
                  goto LABEL_43;
                if ( v28 != 99 )
                {
                  if ( v28 != 100 )
                    goto LABEL_58;
LABEL_43:
                  v27 = 2LL - (_QWORD)v15;
LABEL_44:
                  v31 = *(v26 - 1);
                  if ( v31 != 104 )
                  {
                    if ( v31 == 73
                      || (__int64)(((unsigned __int64)v26 + v27 - 2) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                      && v31 == 52
                      && *(v26 - 2) == 54
                      && *(v26 - 3) == 73 )
                    {
                      v32 = (va_list)a5;
                      v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, *(_QWORD *)v21);
                      v21 += 4;
                    }
                    else
                    {
                      v32 = (va_list)a5;
                      LODWORD(MessageResourceEntry) = *(_DWORD *)v21;
                      v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
                      v21 += 2;
                    }
                    goto LABEL_69;
                  }
                  goto LABEL_52;
                }
              }
              if ( v28 != 99 || (v34 = *(v26 - 1), v34 != 119) && v34 != 108 )
              {
                if ( v28 != 67 || *(v26 - 1) == 104 )
                {
                  v32 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v21;
                  v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
                  v21 = (unsigned __int16 *)((char *)v21 + 1);
                  goto LABEL_69;
                }
              }
LABEL_52:
              v32 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *v21;
              v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
              ++v21;
LABEL_69:
              v24 = v33;
LABEL_70:
              v30 = v45;
              v25 = v51;
LABEL_71:
              v36 = SizeInWords_4;
              v37 = v24 < 0;
              if ( v24 <= 0 )
                goto LABEL_75;
              if ( SizeInWords_4 >= 0xAu )
              {
                v37 = v24 < 0;
LABEL_75:
                if ( v37 )
                {
                  ++*(_DWORD *)(a1 + 64);
                  v38 = -2147483643;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    return v38;
                  v39 = 3028150;
                  goto LABEL_90;
                }
                if ( SizeInWords_4 >= 0xAu )
                {
                  v38 = -1073741811;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    return v38;
                  v39 = 3028159;
                  goto LABEL_90;
                }
                goto LABEL_77;
              }
              SizeInWords -= ++v24;
              ++SizeInWords_4;
              Arguments[v36] = v32;
              a5 = (wchar_t *)&v32[2 * v24];
LABEL_77:
              v27 = 2LL - (_QWORD)v15;
              v26[1] = v30;
LABEL_78:
              if ( !*++v26 )
                goto LABEL_79;
            }
            if ( v28 != 111 )
            {
              if ( v28 == 115 )
              {
LABEL_59:
                v24 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, v21);
                if ( !v24 )
                {
                  if ( SizeInWords )
                  {
                    v24 = 1;
                    *(_DWORD *)a5 = 0;
                  }
                  else
                  {
                    v24 = -1;
                  }
                }
                v35 = v29;
                v32 = (va_list)a5;
                v21 = (unsigned __int16 *)((char *)v21 + v35);
                goto LABEL_70;
              }
              if ( v28 != 117 && v28 != 120 )
              {
LABEL_58:
                v32 = (va_list)a5;
                goto LABEL_71;
              }
            }
            goto LABEL_44;
          }
LABEL_79:
          v22 = v26 - 1;
        }
        if ( !*++v22 )
        {
          Buffer = v55;
          v23 = v52;
          v14 = v50;
          break;
        }
      }
    }
    *a2 = v21;
    if ( a3 && !v23 )
    {
      ++*(_DWORD *)(a1 + 64);
      v38 = 279;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v38;
      v39 = 3028181;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, v38, v39);
      return v38;
    }
    v40 = v14;
    v41 = a6 >> 1;
    LODWORD(MessageResourceEntry) = v14;
    v42 = _snwprintf_s(Buffer, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
    v43 = v42;
    if ( v42 <= 0 )
    {
      if ( v42 < 0 )
      {
        ++*(_DWORD *)(a1 + 64);
        v38 = -2147483643;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v38;
        v39 = 3028196;
        goto LABEL_90;
      }
    }
    else
    {
      v41 -= v42;
      Buffer += v42;
    }
    result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v40, &v54);
    if ( result >= 0 )
    {
      result = RtlFormatMessage((PWSTR)v54->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v41, ReturnLength);
      if ( result >= 0 )
      {
        *ReturnLength += 2 * v43;
        return result;
      }
      *ReturnLength = 0;
    }
    ++*(_DWORD *)(a1 + 64);
    return result;
  }
  result = -1073741811;
  if ( v11 == v12 )
    return -2147483622;
  return result;
}
