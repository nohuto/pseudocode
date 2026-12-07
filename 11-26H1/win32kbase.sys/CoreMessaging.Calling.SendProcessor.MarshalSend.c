/*
 * XREFs of ?MarshalSend@SendProcessor@Calling@CoreMessaging@@QEAAJPEAXIPEAD@Z
 * Callers:
 *     CoreUICallSendVaList
 * Callees:
 *     ?Error@FailFast@Calling@CoreMessaging@@SAXPEBDI@Z
 *     ?MarshalArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBX@Z
 *     ?MarshalStringArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBXI@Z
 *     memmove
 */

__int64 __fastcall CoreMessaging::Calling::SendProcessor::MarshalSend(
        CoreMessaging::Calling::SendProcessor *this,
        char *a2,
        __int64 a3,
        char *a4)
{
  char *v6; // rcx
  char *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r9d
  char *v10; // rax
  char v11; // cl
  int v13; // ecx
  int *v14; // r10
  unsigned __int8 *v15; // rax
  unsigned int v16; // ecx
  char *v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  const void *v24; // rdx
  unsigned __int8 *v25; // rax
  __int64 v26; // rcx
  unsigned __int8 *v27; // r8
  const void *v28; // r8
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  char v35; // al
  _QWORD *v36; // r8
  unsigned int v37; // edx

  if ( (((_DWORD)a3 + 3) & 0xFFFFFFFC) != (_DWORD)a3 )
  {
LABEL_25:
    CoreMessaging::Calling::FailFast::Error((ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp", 0xB4uLL, a3);
  }
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = a2;
  v6 = &a2[(unsigned int)a3];
  if ( v6 < a2 )
  {
    *((_QWORD *)this + 13) = -1LL;
    goto LABEL_25;
  }
  *((_QWORD *)this + 13) = v6;
  if ( (unsigned int)((_DWORD)v6 - *((_DWORD *)this + 24)) < 8 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = a2;
    *((_QWORD *)this + 12) = a2 + 8;
  }
  *(_DWORD *)v7 = *((_DWORD *)this + 36);
  *((_WORD *)v7 + 2) = *((_WORD *)this + 74);
  *((_WORD *)v7 + 3) = *((_WORD *)this + 75);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  v8 = 0;
  v9 = 0;
  *((_DWORD *)this + 31) = 0;
  while ( v8 < *((_DWORD *)this + 20) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - *((_DWORD *)this + 24)) < 4
      || (a3 = *((_QWORD *)this + 12), *((_QWORD *)this + 12) = a3 + 4, !a3) )
    {
      CoreMessaging::Calling::FailFast::Error(
        (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
        0xE2uLL,
        a3);
    }
    v13 = *((_DWORD *)this + v9 + 4);
    *(_DWORD *)a3 = v13;
    *((_DWORD *)this + 21) = v13;
    a3 = (v13 + 3) & 0xFFFFFFFC;
    if ( *((_DWORD *)this + 26) - *((_DWORD *)this + 24) < (unsigned int)a3
      || (v14 = (int *)*((_QWORD *)this + 12), *((_QWORD *)this + 12) = (char *)v14 + (unsigned int)a3, !v14) )
    {
      CoreMessaging::Calling::FailFast::Error(
        (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
        0xECuLL,
        a3);
    }
    v15 = (unsigned __int8 *)*((_QWORD *)this + 1);
    v16 = *v15;
    v17 = (char *)(v15 + 1);
    *((_QWORD *)this + 1) = v15 + 1;
    if ( v16 <= 8 )
    {
      if ( v16 == 8 )
      {
        goto LABEL_37;
      }
      if ( !v16 )
      {
        goto LABEL_48;
      }
      v29 = v16 - 1;
      if ( !v29 )
      {
        goto LABEL_36;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        goto LABEL_36;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        goto LABEL_36;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
LABEL_37:
        *(_QWORD *)v14 = *(_QWORD *)a4;
      }
      else
      {
        v33 = v32 - 1;
        if ( v33 && v33 - 1 > 1 )
        {
          goto LABEL_48;
        }
LABEL_36:
        *v14 = *(_DWORD *)a4;
      }
LABEL_47:
      a4 += 8;
      goto LABEL_23;
    }
    v18 = v16 - 9;
    if ( !v18 )
    {
      *(float *)v14 = *(double *)a4;
      goto LABEL_47;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      goto LABEL_37;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      goto LABEL_36;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      goto LABEL_36;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v28 = *(const void **)a4;
      a4 += 8;
      CoreMessaging::Calling::SendProcessor::MarshalArray(this, v14, v28);
      goto LABEL_23;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v34 = v23 - 1;
      if ( !v34 )
      {
        CoreMessaging::Calling::FailFast::Error(
          (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
          0x178uLL,
          a3);
      }
      if ( v34 != 1 )
      {
LABEL_48:
        CoreMessaging::Calling::FailFast::Error(
          (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
          0x1A3uLL,
          a3);
      }
      v35 = *v17;
      v36 = *(_QWORD **)a4;
      v37 = *((_DWORD *)a4 + 2);
      *((_QWORD *)this + 1) = v17 + 1;
      if ( v35 == 14 )
      {
        *((_QWORD *)this + 1) = v17 + 3;
        goto LABEL_42;
      }
      if ( v35 == 13 )
      {
        CoreMessaging::Calling::SendProcessor::MarshalStringArray(
          (CoreMessaging::Calling::SendProcessor *)(v17 + 1),
          (unsigned int *)v14,
          v36,
          v37);
      }
      else
      {
LABEL_42:
        CoreMessaging::Calling::SendProcessor::MarshalArray(this, v14, v36);
      }
      a4 += 16;
      goto LABEL_23;
    }
    v24 = *(const void **)a4;
    v25 = v15 + 2;
    a4 += 8;
    v26 = 2LL;
    do
    {
      v27 = v25++;
      --v26;
    }
    while ( v26 );
    *((_QWORD *)this + 1) = v27;
    memmove(v14, v24, *((unsigned int *)this + 21));
LABEL_23:
    v8 = ++*((_DWORD *)this + 31);
    v9 = v8;
  }
  v10 = (char *)*((_QWORD *)this + 1);
  v11 = *v10;
  *((_QWORD *)this + 1) = v10 + 1;
  if ( v11 )
  {
    CoreMessaging::Calling::FailFast::Error((ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp", 0x1B5uLL, a3);
  }
  return 0LL;
}
