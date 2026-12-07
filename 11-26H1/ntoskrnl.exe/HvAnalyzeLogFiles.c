/*
 * XREFs of HvAnalyzeLogFiles
 * Callers:
 *     HvLoadHive
 *     HvRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvpAnalyzeSingleLogFile
 *     HvpCompareLogSequenceNumbers
 *     HvpDetermineLogFileApplicationOrder
 *     HvpDetermineResultingLoggingState
 *     HvpIsLogFileBaseBlockValid
 *     HvpIsReadErrorTransient
 *     HvpLogIneligibleLogHeader
 *     HvpLogInvalidLogHeader
 *     HvpLogUnreadableLog
 *     memset_0
 */

__int64 __fastcall HvAnalyzeLogFiles(
        __int64 *a1,
        ULONG a2,
        char a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  __int64 i; // rbx
  int v10; // eax
  int v11; // edi
  int v12; // edx
  int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // r13
  unsigned int v16; // r15d
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r13
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 result; // rax
  __int64 v23; // r14
  int v24; // edi
  __int64 j; // rbx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  unsigned int v31; // eax
  __int64 v32; // rdx
  _OWORD *v33; // rcx
  _OWORD *v34; // rax
  __int128 v35; // xmm1
  char v37; // [rsp+31h] [rbp-CFh] BYREF
  char Size; // [rsp+32h] [rbp-CEh] BYREF
  char v39; // [rsp+33h] [rbp-CDh] BYREF
  ULONG Reserved; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+70h] [rbp-90h] BYREF
  __int128 v47; // [rsp+80h] [rbp-80h]
  __int128 v48; // [rsp+90h] [rbp-70h]
  __int128 v49; // [rsp+A0h] [rbp-60h]
  _OWORD v50[2]; // [rsp+B0h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v51; // [rsp+D0h] [rbp-30h] BYREF
  char *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  char *p_Size; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  char *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  ULONG *p_Reserved; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  __int64 *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]

  v7 = a4;
  Reserved = a2;
  v45 = a1;
  v42 = a4;
  v41 = a6;
  v44 = a7;
  memset_0((char *)&v46.Ptr + 4, 0, 0x58uLL);
  v43 = 0LL;
  LODWORD(v46.Ptr) = a5;
  for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
  {
    v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 24 * i + 16), 0LL, 512LL, (char *)&v43 + 8 * i);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v7 = v42;
    }
    else
    {
      if ( HvpIsReadErrorTransient(v10) )
      {
        return 3221225805LL;
      }
      v12 = v11;
      v7 = v42;
      HvpLogUnreadableLog(*(_DWORD *)(v42 + 24 * i), v12);
      *((_QWORD *)&v43 + i) = 0LL;
    }
  }
  v13 = 0;
  v14 = 0LL;
  if ( !a5 )
  {
LABEL_12:
    v20 = dword_140E09FA8;
    if ( (unsigned int)dword_140E09FA8 > 5 )
    {
      v21 = *(_QWORD *)&qword_140E09FB8;
      if ( (qword_140E09FB8 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
      {
        v41 = 0x1000000LL;
        *(_QWORD *)&v48 = &v41;
        *((_QWORD *)&v48 + 1) = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)byte_14005A37B,
          0LL,
          0LL,
          3u,
          &v46);
        v21 = *(_QWORD *)&qword_140E09FB8;
        v20 = dword_140E09FA8;
      }
      if ( v20 > 5 && (v21 & 0x400000000008LL) != 0 && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
      {
        v41 = 1LL;
        *(_QWORD *)&v48 = &v41;
        *((_QWORD *)&v48 + 1) = 8LL;
        *(_QWORD *)&v49 = &v44;
        v44 = 0x1000000LL;
        *((_QWORD *)&v49 + 1) = 8LL;
        tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_14005A186, v21, 4u, (unsigned __int8 *)&v46);
      }
    }
    return 3221225804LL;
  }
  v15 = v42;
  v16 = Reserved;
  do
  {
    v17 = *((_QWORD *)&v43 + v14);
    if ( !v17 )
    {
      goto LABEL_10;
    }
    if ( !HvpIsLogFileBaseBlockValid(*((_QWORD *)&v43 + v14), v45) )
    {
      HvpLogInvalidLogHeader(v45, *(_DWORD *)(v15 + 24 * v14), v17);
LABEL_26:
      *((_QWORD *)&v43 + v14) = 0LL;
      goto LABEL_10;
    }
    if ( !a3 && (int)HvpCompareLogSequenceNumbers(*(_DWORD *)(v17 + 4), v16) < 0 )
    {
      HvpLogIneligibleLogHeader(*(unsigned int *)(v15 + 24 * v14), v16);
      goto LABEL_26;
    }
    ++v13;
LABEL_10:
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < a5 );
  v18 = v44;
  v19 = v41;
  if ( !v13 )
  {
    goto LABEL_12;
  }
  if ( v44 )
  {
    if ( v13 == 1 )
    {
      v31 = (_QWORD)v43 == 0LL;
    }
    else
    {
      v31 = (unsigned int)HvpCompareLogSequenceNumbers(*(_DWORD *)(v43 + 4), *(_DWORD *)(*((_QWORD *)&v43 + 1) + 8LL)) >> 31;
    }
    v32 = 4LL;
    v33 = (_OWORD *)*((_QWORD *)&v43 + v31);
    v34 = (_OWORD *)v18;
    do
    {
      *v34 = *v33;
      v34[1] = v33[1];
      v34[2] = v33[2];
      v34[3] = v33[3];
      v34[4] = v33[4];
      v34[5] = v33[5];
      v34[6] = v33[6];
      v35 = v33[7];
      v33 += 8;
      v34[7] = v35;
      v34 += 8;
      --v32;
    }
    while ( v32 );
    memset_0((void *)(v18 + 512), 0, 0xE00uLL);
    *(_DWORD *)(v18 + 28) = 0;
  }
  v23 = v42;
  v24 = 0;
  for ( j = 0LL; (unsigned int)j < a5; j = (unsigned int)(j + 1) )
  {
    v8 = (_DWORD *)*((_QWORD *)&v43 + j);
    if ( v8 )
    {
      result = HvpAnalyzeSingleLogFile(v23 + 24 * j, v8, (int *)&v46.Ptr + 6 * j + 1);
      *((_QWORD *)&v43 + j) = 0LL;
      if ( (_DWORD)result != -2147483614 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        ++v24;
      }
    }
  }
  if ( !v24 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000008LL) )
    {
      *((_QWORD *)&v48 + 1) = 8LL;
      *(_QWORD *)&v48 = &v41;
      v41 = 0x1000000LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)&unk_14005A1D0,
        0LL,
        0LL,
        3u,
        &v46);
    }
    return 3221225804LL;
  }
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
  {
    v37 = v24;
    v52 = &v37;
    Size = v46.Size;
    v53 = 1LL;
    p_Size = &Size;
    v39 = v48;
    v56 = &v39;
    Reserved = v46.Reserved;
    p_Reserved = &Reserved;
    LODWORD(v42) = DWORD1(v48);
    v60 = &v42;
    v55 = 1LL;
    v57 = 1LL;
    v59 = 4LL;
    v61 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)word_14005A202, 0LL, 0LL, 7u, &v51);
  }
  LOBYTE(v8) = a3;
  HvpDetermineLogFileApplicationOrder(&v46, (__int64)v8);
  HvpDetermineResultingLoggingState((unsigned int *)&v46);
  result = 0LL;
  v26 = v47;
  *(struct _EVENT_DATA_DESCRIPTOR *)v19 = v46;
  v27 = v48;
  *(_OWORD *)(v19 + 16) = v26;
  v28 = v49;
  *(_OWORD *)(v19 + 32) = v27;
  v29 = v50[0];
  *(_OWORD *)(v19 + 48) = v28;
  v30 = *(_OWORD *)((char *)v50 + 12);
  *(_OWORD *)(v19 + 64) = v29;
  *(_OWORD *)(v19 + 76) = v30;
  return result;
}
