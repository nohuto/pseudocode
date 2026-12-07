/*
 * XREFs of NtfsRepairLogGetMsg
 * Callers:
 *     NtfsRepairLogExpandMsgs
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsRepairLogGetBinaryData
 *     NtfsStatusTraceAndDebugInternal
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
  int v9; // ebp
  unsigned __int16 *v10; // r14
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int result; // eax
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rbx
  unsigned __int16 v20; // r8
  unsigned __int16 *v21; // r12
  const wchar_t *v22; // r9
  unsigned __int16 *v23; // rbx
  __int64 v24; // r10
  unsigned int v25; // r8d
  __int64 v26; // rdi
  unsigned __int16 v27; // dx
  bool v28; // zf
  __int16 v29; // ax
  int v30; // eax
  va_list v31; // rdi
  __int16 v32; // cx
  PMESSAGE_RESOURCE_ENTRY *v33; // rax
  unsigned __int16 v34; // cx
  WCHAR *Buffer; // r14
  unsigned int v36; // edi
  int v37; // eax
  int v38; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v40; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  const wchar_t *v45; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v46; // [rsp+78h] [rbp-C0h]
  unsigned __int16 v47; // [rsp+7Ch] [rbp-BCh]
  PMESSAGE_RESOURCE_ENTRY v49; // [rsp+88h] [rbp-B0h] BYREF
  wchar_t *v50; // [rsp+90h] [rbp-A8h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  v9 = 0;
  *ReturnLength = 0;
  v50 = a7;
  SizeInWords_6 = 0;
  v49 = 0LL;
  SizeInWords = 2048;
  if ( a6 >= 2 )
  {
    *a7 = 0;
  }
  v10 = *a2;
  if ( !*a2 )
  {
    v10 = *(unsigned __int16 **)(a1 + 56);
    goto LABEL_7;
  }
  v11 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v10 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v10 < v11 )
  {
LABEL_7:
    if ( v10 )
    {
      memset(Arguments, 0, sizeof(Arguments));
      v15 = *v10;
      v16 = v10 + 1;
      v47 = v15;
      if ( !v15 )
      {
        v17 = *v16;
        result = NtfsRepairLogGetBinaryData((__int64)(v16 + 1), *v16, a6, a7, ReturnLength);
        *a2 = (unsigned __int16 *)((char *)v16 + v17 + 2);
        if ( result < 0 )
        {
          ++*(_DWORD *)(a1 + 72);
        }
        return result;
      }
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v16[v18] );
      v46 = *v16;
      v19 = v16;
      v20 = *v16;
      v21 = (unsigned __int16 *)((char *)&v16[v18] + (*v16 != 0 ? 4LL : 2LL));
      while ( v20 )
      {
        if ( v20 == 37 )
        {
          v22 = v19;
          v45 = v19;
          v23 = v19 + 1;
          v24 = 2LL - (_QWORD)v16;
          while ( 2 )
          {
            v25 = *v23;
            if ( !(_WORD)v25 || v25 == 37 )
            {
              v19 = v23 - 1;
              goto LABEL_79;
            }
            if ( v25 > 0x69 )
            {
              if ( v25 != 111 && v25 != 115 && v25 != 117 && v25 != 120 )
              {
                goto LABEL_77;
              }
            }
            else if ( v25 != 105 && v25 != 67 && v25 != 83 && v25 != 88 && v25 - 99 >= 2 )
            {
              goto LABEL_77;
            }
            v26 = *v21++;
            v27 = v23[1];
            v40 = v27;
            v23[1] = 0;
            if ( v25 > 0x69 )
            {
              if ( v25 == 111 )
              {
                goto LABEL_59;
              }
              if ( v25 != 115 )
              {
                if ( v25 == 117 )
                {
                  goto LABEL_59;
                }
                v28 = v25 == 120;
LABEL_52:
                if ( v28 )
                {
                  goto LABEL_59;
                }
                v31 = (va_list)a5;
                goto LABEL_70;
              }
            }
            else
            {
              if ( v25 == 105 )
              {
                goto LABEL_59;
              }
              if ( v25 == 67 )
              {
                goto LABEL_42;
              }
              if ( v25 != 83 )
              {
                if ( v25 != 88 )
                {
                  if ( v25 != 99 )
                  {
                    v28 = v25 == 100;
                    goto LABEL_52;
                  }
LABEL_42:
                  if ( v25 == 99 )
                  {
                    v29 = *(v23 - 1);
                    if ( v29 != 119 && v29 != 108 )
                    {
LABEL_45:
                      v30 = *(unsigned __int8 *)v21;
                      v21 = (unsigned __int16 *)((char *)v21 + 1);
                      goto LABEL_67;
                    }
                  }
                  else if ( *(v23 - 1) == 104 )
                  {
                    goto LABEL_45;
                  }
LABEL_47:
                  v30 = *v21++;
LABEL_67:
                  LODWORD(MessageResourceEntry) = v30;
                  goto LABEL_68;
                }
LABEL_59:
                v32 = *(v23 - 1);
                if ( v32 == 104 )
                {
                  goto LABEL_47;
                }
                if ( v32 != 73
                  && ((__int64)(((unsigned __int64)v23 + v24 - 2) & 0xFFFFFFFFFFFFFFFEuLL) < 6
                   || v32 != 52
                   || *(v23 - 2) != 54
                   || *(v23 - 3) != 73) )
                {
                  v30 = *(_DWORD *)v21;
                  v21 += 2;
                  goto LABEL_67;
                }
                v33 = *(PMESSAGE_RESOURCE_ENTRY **)v21;
                v21 += 4;
                MessageResourceEntry = v33;
LABEL_68:
                v31 = (va_list)a5;
                v9 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v22, MessageResourceEntry);
LABEL_69:
                v27 = v40;
                v22 = v45;
                v24 = 2LL - (_QWORD)v16;
LABEL_70:
                if ( v9 <= 0 )
                {
                  if ( v9 < 0 )
                  {
                    goto LABEL_83;
                  }
                  v34 = SizeInWords_6;
                }
                else
                {
                  v34 = SizeInWords_6;
                  if ( SizeInWords_6 < 0xAu )
                  {
                    ++v9;
                    Arguments[SizeInWords_6] = v31;
                    SizeInWords -= v9;
                    ++SizeInWords_6;
                    a5 = (wchar_t *)&v31[2 * v9];
LABEL_76:
                    v23[1] = v27;
LABEL_77:
                    ++v23;
                    continue;
                  }
                }
                if ( v34 >= 0xAu )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2E3570u);
                  }
                  return -1073741811;
                }
                goto LABEL_76;
              }
            }
            break;
          }
          v9 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v22, v21);
          if ( !v9 )
          {
            if ( SizeInWords )
            {
              v9 = 1;
              *(_DWORD *)a5 = 0;
            }
            else
            {
              v9 = -1;
            }
          }
          v21 = (unsigned __int16 *)((char *)v21 + v26);
          v31 = (va_list)a5;
          goto LABEL_69;
        }
LABEL_79:
        v20 = *++v19;
      }
      *a2 = v21;
      if ( !a3 || v46 == 33 )
      {
        Buffer = v50;
        v36 = a6 >> 1;
        LODWORD(MessageResourceEntry) = v47;
        v37 = _snwprintf_s(v50, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
        v38 = v37;
        if ( v37 <= 0 )
        {
          if ( v37 < 0 )
          {
LABEL_83:
            ++*(_DWORD *)(a1 + 64);
            return -2147483643;
          }
        }
        else
        {
          v36 -= v37;
          Buffer = &v50[v37];
        }
        result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v47, &v49);
        if ( result >= 0 )
        {
          result = RtlFormatMessage((PWSTR)v49->Text, 0, 0, 0, 1u, Arguments, Buffer, 2 * v36, ReturnLength);
          if ( result >= 0 )
          {
            *ReturnLength += 2 * v38;
            return result;
          }
          *ReturnLength = 0;
        }
        ++*(_DWORD *)(a1 + 64);
        return result;
      }
      ++*(_DWORD *)(a1 + 64);
      v12 = 279;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3028358;
        goto LABEL_10;
      }
    }
    else
    {
      v12 = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3028149;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    return v12;
  }
  result = -2147483622;
  if ( v10 != v11 )
  {
    return -1073741811;
  }
  return result;
}
