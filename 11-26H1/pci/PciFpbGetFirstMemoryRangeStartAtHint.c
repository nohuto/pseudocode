/*
 * XREFs of PciFpbGetFirstMemoryRangeStartAtHint @ 0x140033C4C
 * Callers:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140025A74 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 */

char __fastcall PciFpbGetFirstMemoryRangeStartAtHint(__int64 **a1, unsigned __int64 a2, __int64 **a3, char a4)
{
  __int64 *v5; // rdx
  __int64 v7; // r11
  bool v8; // zf
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a1;
  v7 = (__int64)a1;
  if ( a4 )
  {
    v8 = v5 == (__int64 *)a1;
    v5 = 0LL;
    if ( !v8 )
      v5 = a1[1];
    v10[0] = v5;
    while ( v5 )
    {
      if ( a2 <= v5[4] )
      {
LABEL_14:
        *a3 = v5;
        return 1;
      }
      PciFpbGetNextMemoryRange(v7, v5, v10, 1);
      v5 = (__int64 *)v10[0];
    }
  }
  else
  {
    if ( v5 == (__int64 *)a1 )
      v5 = 0LL;
    v10[0] = v5;
    while ( v5 )
    {
      if ( a2 <= v5[4] )
        goto LABEL_14;
      PciFpbGetNextMemoryRange(v7, v5, v10, 0);
      v5 = (__int64 *)v10[0];
    }
  }
  return 0;
}
