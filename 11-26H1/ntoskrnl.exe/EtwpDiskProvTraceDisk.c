/*
 * XREFs of EtwpDiskProvTraceDisk
 * Callers:
 *     EtwpTraceIo
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpLevelKeywordEnabled
 */

void __fastcall EtwpDiskProvTraceDisk(unsigned __int16 a1, __int64 a2, struct _KTHREAD *a3, _OWORD *a4)
{
  ULONGLONG v4; // rbx
  _OWORD *v5; // r11
  int v8; // ecx
  char *v9; // rdi
  __int64 *v10; // rsi
  int *v11; // r14
  void *v12; // r15
  _OWORD *v13; // r9
  _OWORD *v14; // r9
  _OWORD *v15; // r11
  unsigned __int64 v16; // [rsp+90h] [rbp-19h] BYREF
  _OWORD *v17; // [rsp+98h] [rbp-11h]
  __int128 v18; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v19; // [rsp+B0h] [rbp+7h]

  v4 = EtwpDiskProvRegHandle;
  v5 = 0LL;
  v17 = a4;
  v16 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( EtwpDiskProvRegHandle )
  {
    v8 = a1 - 266;
    if ( v8 )
    {
      if ( v8 == 4 )
      {
        v9 = KDskEvt_Flush;
        v10 = &qword_140014C78;
        v11 = &dword_140014C74;
      }
      else
      {
        v9 = KDskEvt_Write;
        v10 = &qword_140014C68;
        v11 = &dword_140014C64;
      }
    }
    else
    {
      v9 = KDskEvt_Read;
      v10 = &qword_140014C58;
      v11 = &dword_140014C54;
    }
    *(_DWORD *)(a2 + 8) -= 4;
    v12 = (void *)((*(_QWORD *)(v4 + 112) + 28LL) & -(__int64)(*(_QWORD *)(v4 + 112) != 0LL));
    if ( *(_WORD *)(v4 + 100) && EtwpLevelKeywordEnabled(*(_QWORD *)(v4 + 32) + 96LL, 4u, 0x8000000000000000uLL) )
    {
      EtwpEventWriteFull(
        *(_QWORD *)(v4 + 32),
        *(unsigned __int16 *)(v4 + 100),
        0,
        0,
        (__int16 *)v9,
        (__int16)v5,
        (__int16)v5,
        v13,
        v5,
        1u,
        (char *)a2,
        a3,
        (__int64)&v18,
        (__int64)v5,
        *(_WORD *)(v4 + 98),
        v12,
        &v16);
      v5 = 0LL;
    }
    if ( *(_WORD *)(v4 + 102) != (_WORD)v5
      && EtwpLevelKeywordEnabled(*(_QWORD *)(v4 + 40) + 96LL, 4u, 0x8000000000000000uLL) )
    {
      EtwpEventWriteFull(
        *(_QWORD *)(v4 + 32),
        *(unsigned __int16 *)(v4 + 102),
        0,
        0,
        (__int16 *)v9,
        (__int16)v5,
        (__int16)v5,
        v14,
        v5,
        1u,
        (char *)a2,
        a3,
        (__int64)&v18,
        *(_QWORD *)(v4 + 40),
        *(_WORD *)(v4 + 98),
        v12,
        &v16);
      v5 = 0LL;
    }
    if ( *(_OWORD **)(*(_QWORD *)(v4 + 32) + 656LL) != v5 )
    {
      v18 = 0LL;
      v19 = 0LL;
      if ( *(_WORD *)(v4 + 104) != (_WORD)v5
        && EtwpLevelKeywordEnabled(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 656LL) + 96LL, 4u, 0x8000000000000000uLL) )
      {
        EtwpEventWriteFull(
          *(_QWORD *)(*(_QWORD *)(v4 + 32) + 656LL),
          *(unsigned __int16 *)(v4 + 104),
          0,
          0,
          (__int16 *)v9,
          (__int16)v5,
          (__int16)v5,
          v17,
          v5,
          1u,
          (char *)a2,
          a3,
          (__int64)&v18,
          (__int64)v5,
          *(_WORD *)(v4 + 98),
          v12,
          &v16);
        LOWORD(v5) = 0;
      }
      if ( *(_WORD *)(v4 + 106) != (_WORD)v5
        && EtwpLevelKeywordEnabled(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 656LL) + 96LL, *(_BYTE *)v11, *v10) )
      {
        EtwpEventWriteFull(
          *(_QWORD *)(*(_QWORD *)(v4 + 32) + 656LL),
          *(unsigned __int16 *)(v4 + 106),
          0,
          0,
          (__int16 *)v9,
          (__int16)v15,
          (__int16)v15,
          v17,
          v15,
          1u,
          (char *)a2,
          a3,
          (__int64)&v18,
          *(_QWORD *)(*(_QWORD *)(v4 + 40) + 656LL),
          *(_WORD *)(v4 + 98),
          v12,
          &v16);
      }
    }
  }
}
