/*
 * XREFs of PopFxRegisterComponentPerfStates
 * Callers:
 *     PoFxRegisterComponentPerfStates
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeEvent
 *     memmove
 *     PopFxPepPerfInfoFree
 *     PopFxPepPerfInfoQuery
 *     PopFxTracePerfRegistration
 *     PopPepRegisterComponentPerfStates
 *     PopPluginRegisterComponentPerfStates
 *     RtlCopyUnicodeString
 *     RtlULongLongMult
 */

__int64 __fastcall PopFxRegisterComponentPerfStates(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        ULONGLONG *a6)
{
  __int64 v7; // r9
  char v8; // bl
  __int64 v9; // rax
  int v10; // eax
  _QWORD *v11; // rdi
  NTSTATUS v12; // ebx
  ULONGLONG v14; // r14
  ULONGLONG v15; // r15
  unsigned int v16; // r10d
  ULONGLONG v17; // r9
  ULONGLONG v18; // r11
  ULONGLONG v19; // r13
  ULONGLONG v20; // r8
  ULONGLONG v21; // r9
  unsigned int v22; // edx
  char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r9
  unsigned __int64 v26; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v28; // rsi
  _QWORD *v29; // rcx
  UNICODE_STRING *v30; // r12
  char *v31; // rax
  int v32; // r8d
  unsigned int v33; // edx
  char *v34; // r13
  char *v35; // r14
  unsigned int v36; // r15d
  unsigned int v37; // eax
  unsigned int v38; // r15d
  wchar_t *i; // r13
  _QWORD *v40; // r14
  char v41; // [rsp+20h] [rbp-20h]
  ULONGLONG pullResult; // [rsp+28h] [rbp-18h] BYREF
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v44; // [rsp+38h] [rbp-8h]

  v7 = BugCheckParameter3;
  pullResult = 0LL;
  v8 = a3;
  P = 0LL;
  v9 = a2;
  if ( a5 )
  {
    if ( !a6 )
    {
      v11 = a5;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
  if ( !a6 )
  {
    return 3221225485LL;
  }
  v10 = PopFxPepPerfInfoQuery(BugCheckParameter3, *(unsigned int *)(a2 + 16), &P);
  v11 = P;
  v12 = v10;
  if ( v10 < 0 )
  {
LABEL_52:
    PopFxPepPerfInfoFree(v11);
    return (unsigned int)v12;
  }
  v9 = a2;
  v7 = BugCheckParameter3;
  v8 = a3;
LABEL_8:
  if ( !*(_DWORD *)v11 )
  {
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_51;
  }
  v41 = PopPluginRegisterComponentPerfStates(v7, *(_DWORD *)(v9 + 16), (__int64)v11);
  if ( !v41 && (v8 & 1) == 0 )
  {
    v12 = STATUS_NOT_IMPLEMENTED;
    goto LABEL_51;
  }
  v12 = RtlULongLongMult(*(unsigned int *)v11, 0x20uLL, &pullResult);
  if ( v12 >= 0 )
  {
    if ( pullResult >= 0xFFFFFFFFFFFFFF60uLL )
    {
      goto LABEL_50;
    }
    v14 = (pullResult + 167) & 0xFFFFFFFFFFFFFFF8uLL;
    v15 = v14 + 8;
    if ( v14 + 8 < v14 )
    {
      goto LABEL_50;
    }
    v12 = RtlULongLongMult(*(unsigned int *)v11, 0x30uLL, &pullResult);
    if ( v12 < 0 )
    {
      goto LABEL_51;
    }
    if ( v15 + pullResult < v15 )
    {
      goto LABEL_50;
    }
    v16 = 0;
    v17 = (v15 + pullResult + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v18 = 16LL;
    v19 = v17;
    while ( 1 )
    {
      v20 = *(unsigned int *)v11;
      if ( v16 >= (unsigned int)v20 )
      {
        break;
      }
      if ( !HIDWORD(v11[6 * v16 + 4]) )
      {
        v12 = RtlULongLongMult(LODWORD(v11[6 * v16 + 5]), v18, &pullResult);
        if ( v12 < 0 )
        {
          goto LABEL_51;
        }
        if ( v21 + pullResult < v21 )
        {
          goto LABEL_50;
        }
        v17 = v21 + pullResult;
      }
      ++v16;
    }
    v22 = 0;
    v23 = (char *)((v17 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    P = v23;
    while ( v22 < (unsigned int)v20 )
    {
      v24 = LOWORD(v11[6 * v22 + 1]);
      if ( (_WORD)v24 )
      {
        if ( &v23[v24 + 2] < v23 )
        {
          goto LABEL_50;
        }
        v23 += v24 + 2;
      }
      ++v22;
    }
    v12 = RtlULongLongMult(v20, v18, &pullResult);
    if ( v12 >= 0 )
    {
      v26 = (v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v44 = v26;
      if ( v26 + pullResult >= v26 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26 + pullResult, 'MXFP');
        v28 = Pool2;
        if ( Pool2 )
        {
          Pool2[4] = a4;
          v29 = Pool2 + 20;
          *((_DWORD *)Pool2 + 36) = *(_DWORD *)v11;
          v30 = (UNICODE_STRING *)((char *)Pool2 + v15);
          Pool2[19] = Pool2 + 20;
          v12 = 0;
          *(_DWORD *)((char *)Pool2 + v14) = *(_DWORD *)v11;
          v31 = (char *)Pool2 + v15;
          v32 = *(_DWORD *)v11;
          pullResult = (ULONGLONG)v28 + v14;
          v33 = 0;
          if ( v32 )
          {
            do
            {
              *v29 = v31;
              ++v33;
              v32 = *(_DWORD *)v11;
              v29 += 4;
              v31 += 48;
            }
            while ( v33 < *(_DWORD *)v11 );
          }
          v34 = (char *)v28 + v19;
          v35 = (char *)v28 + v15;
          v36 = 0;
          if ( v32 )
          {
            do
            {
              *((_QWORD *)v35 + 2) = v11[6 * v36 + 3];
              *((_DWORD *)v35 + 6) = v11[6 * v36 + 4];
              *((_DWORD *)v35 + 7) = HIDWORD(v11[6 * v36 + 4]);
              if ( HIDWORD(v11[6 * v36 + 4]) )
              {
                *((_QWORD *)v35 + 4) = v11[6 * v36 + 5];
                *((_QWORD *)v35 + 5) = v11[6 * v36 + 6];
              }
              else
              {
                v37 = v11[6 * v36 + 5];
                *((_DWORD *)v35 + 8) = v37;
                *((_QWORD *)v35 + 5) = v34;
                memmove(v34, (const void *)v11[6 * v36 + 6], 16LL * v37);
                v34 += 16 * *((unsigned int *)v35 + 8);
              }
              v35 += 48;
              ++v36;
            }
            while ( v36 < *(_DWORD *)v11 );
            v38 = 0;
            for ( i = (wchar_t *)((char *)P + (_QWORD)v28);
                  v38 < *(_DWORD *)v11;
                  i += (*((unsigned __int16 *)v40 + 4) >> 1) + 1 )
            {
              v40 = &v11[6 * v38];
              if ( *((_WORD *)v40 + 4) )
              {
                v30->Buffer = i;
                v30->Length = *((_WORD *)v40 + 4);
                v30->MaximumLength = *((_WORD *)v40 + 4) + 2;
                RtlCopyUnicodeString(v30, (PCUNICODE_STRING)(v40 + 1));
              }
              v30 += 3;
              ++v38;
            }
          }
          v28[6] = (char *)v28 + v44;
          *v28 = a2;
          KeInitializeEvent((PRKEVENT)(v28 + 1), NotificationEvent, 1u);
          if ( (a3 & 6) != 0 )
          {
            *((_BYTE *)v28 + 74) = 1;
          }
          *((_BYTE *)v28 + 73) = v41;
          v28[14] = v28;
          v28[13] = PopFxComponentPerfWork;
          v28[11] = 0LL;
          PopFxTracePerfRegistration((unsigned int *)v28, 0);
          PopPepRegisterComponentPerfStates(*(_QWORD *)(BugCheckParameter3 + 56), *(_DWORD *)(a2 + 16), a3);
          *(_QWORD *)(a2 + 424) = v28;
          if ( a6 )
          {
            *a6 = pullResult;
          }
        }
        else
        {
          v12 = STATUS_INSUFFICIENT_RESOURCES;
        }
        goto LABEL_51;
      }
LABEL_50:
      v12 = STATUS_INTEGER_OVERFLOW;
    }
  }
LABEL_51:
  if ( !a5 )
  {
    goto LABEL_52;
  }
  return (unsigned int)v12;
}
