/*
 * XREFs of EtwpExtractCompactedAffinity
 * Callers:
 *     EtwTraceThreadAffinity
 * Callees:
 *     __security_check_cookie
 *     KeFindFirstSetLeftGroupMask
 *     KeFindFirstSetRightGroupMask
 */

char __fastcall EtwpExtractCompactedAffinity(
        unsigned __int16 *a1,
        _OWORD *a2,
        unsigned __int8 *a3,
        _QWORD *a4,
        _WORD *a5)
{
  unsigned __int16 v6; // r8
  char v10; // r10
  __int64 FirstSetRightGroupMask; // rdi
  unsigned __int16 FirstSetLeftGroupMask; // ax
  unsigned __int16 v13; // r8
  unsigned __int16 i; // r9
  unsigned __int64 v15; // rdx
  char v16; // al
  unsigned __int8 v17; // cl
  char result; // al
  __int64 v19; // [rsp+18h] [rbp-50h]
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  v10 = 1;
  v20 = 0LL;
  if ( !*a1 )
  {
    goto LABEL_12;
  }
  do
  {
    if ( *(_QWORD *)&a1[4 * v6 + 4] )
    {
      v10 = 0;
      *((_BYTE *)&v20 + ((unsigned __int64)v6 >> 3)) |= 1 << (v6 & 7);
    }
    ++v6;
  }
  while ( v6 < *a1 );
  if ( v10 )
  {
LABEL_12:
    *a2 = 0LL;
    *a3 = 0;
    result = 1;
    *a4 = a1 + 4;
    *a5 = 0;
  }
  else
  {
    FirstSetRightGroupMask = (unsigned __int16)KeFindFirstSetRightGroupMask((__int64 *)&v20);
    FirstSetLeftGroupMask = KeFindFirstSetLeftGroupMask(&v20);
    v13 = FirstSetRightGroupMask + 1;
    for ( i = FirstSetLeftGroupMask; v13 < i; *((_BYTE *)&v20 + v15) |= 1 << (v16 & 7) )
    {
      v15 = (unsigned __int64)v13 >> 3;
      v16 = v13++;
    }
    v17 = 2;
    do
    {
      if ( *(&v19 + v17) )
      {
        break;
      }
      --v17;
    }
    while ( v17 );
    *a2 = v20;
    *a3 = v17;
    result = 0;
    *a4 = &a1[4 * FirstSetRightGroupMask + 4];
    *a5 = i - FirstSetRightGroupMask + 1;
  }
  return result;
}
