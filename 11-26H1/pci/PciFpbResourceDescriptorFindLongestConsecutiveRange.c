/*
 * XREFs of PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x140033B38
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x14008181C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 */

unsigned __int64 __fastcall PciFpbResourceDescriptorFindLongestConsecutiveRange(int *a1, _QWORD *a2)
{
  int v2; // r8d
  int v4; // r8d
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  __int64 *v7; // rdx
  __int64 v8; // r11
  unsigned __int64 result; // rax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  StartingIndex = 0;
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = (__int64)(a1 + 2);
      v6 = 0LL;
      v7 = (__int64 *)*((_QWORD *)a1 + 1);
      v8 = 0LL;
      if ( v7 != (__int64 *)(a1 + 2) )
      {
        v11 = (__int64 *)*((_QWORD *)a1 + 1);
        if ( v7 )
        {
          do
          {
            if ( v8 )
            {
              if ( v7[4] - v7[3] + 1 > v6 )
                v6 = v7[4] - v7[3] + 1;
            }
            else
            {
              v6 = v7[4] - v7[3] + 1;
            }
            PciFpbGetNextMemoryRange(v5, v7, &v11, 0);
            v7 = v11;
          }
          while ( v11 );
          if ( v8 )
          {
            result = v6;
            *a2 = *(_QWORD *)(v8 + 24);
            return result;
          }
        }
      }
    }
    return 0LL;
  }
  LODWORD(result) = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 2), &StartingIndex);
  if ( !(_DWORD)result )
    return 0LL;
  *a2 = StartingIndex;
  return (unsigned int)result;
}
