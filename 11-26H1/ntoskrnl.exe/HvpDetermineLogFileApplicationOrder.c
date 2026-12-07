/*
 * XREFs of HvpDetermineLogFileApplicationOrder
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvpCompareLogSequenceNumbers
 */

char __fastcall HvpDetermineLogFileApplicationOrder(_DWORD *a1)
{
  int v1; // r8d
  int v2; // edi
  __int64 v3; // r9
  int v5; // eax
  int v6; // edx
  int v7; // eax
  char v8; // r11
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  v1 = 0;
  v2 = -1;
  v3 = 0LL;
  if ( !*a1 )
  {
    goto LABEL_9;
  }
  do
  {
    v5 = v3;
    v6 = a1[6 * v3 + 1];
    if ( (v6 & 1) == 0 )
    {
      v5 = v2;
    }
    v2 = v5;
    v7 = v1 + 1;
    if ( (v6 & 1) == 0 )
    {
      v7 = v1;
    }
    v3 = (unsigned int)(v3 + 1);
    v1 = v7;
  }
  while ( (unsigned int)v3 < *a1 );
  if ( v7 != 1 )
  {
LABEL_9:
    if ( (int)HvpCompareLogSequenceNumbers(a1[3], a1[9]) < 0 )
    {
      v9 = 0;
      v2 = 1;
      v10 = 7LL;
      v11 = 4LL;
      v12 = 9LL;
    }
    else
    {
      v2 = 0;
      v9 = 1;
      v10 = 1LL;
      v11 = 10LL;
      v12 = 3LL;
    }
    v7 = a1[v11] + 1;
    if ( v7 == a1[v12] )
    {
      v7 = a1[v10];
      if ( (v7 & 2) == 0 )
      {
        a1[14] = v2;
        v2 = v9;
        a1[15] = 2;
        goto LABEL_19;
      }
    }
    else if ( !v8 && (unsigned int)dword_140E09FA8 > 5 )
    {
      LOBYTE(v7) = tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        v14 = 0x1000000LL;
        v16 = &v14;
        v17 = 8LL;
        LOBYTE(v7) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_140E09FA8,
                       (unsigned __int8 *)&word_14005A33E,
                       0LL,
                       0LL,
                       3u,
                       &v15);
      }
    }
  }
  a1[15] = 1;
LABEL_19:
  a1[13] = v2;
  return v7;
}
