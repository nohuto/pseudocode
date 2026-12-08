/*
 * XREFs of ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 * Callers:
 *     GreCopyVisRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJAPI::bCopy(__m128i **this, struct RGNOBJ *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebp
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( qword_1402ACAE8 )
  {
    v5 = *qword_1402ACAE8;
    v6 = (unsigned __int64)&(*this)[1].m128i_u64[1] & -(__int64)(*this != 0LL);
    v7 = (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64))(*qword_1402ACAE8 + 56LL))(
           v6,
           (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
    if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v5 + 176))(v6) )
    {
      GrepCaptureLiveMemoryDump(0x190u, 64LL, v6, 0LL, 0LL, 0);
    }
    return v7;
  }
  else
  {
    LODWORD(NumberOfBytes) = 0;
    if ( (unsigned int)RGNOBJ::bIsResizeRequiredBeforeCopyingRegion((RGNOBJ *)this, a2, (unsigned int *)&NumberOfBytes) )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes, (unsigned int)NumberOfBytes);
      if ( NumberOfBytes )
      {
        RGNOBJ::vCopy((RGNOBJ *)&NumberOfBytes, a2);
        v2 = RGNOBJAPI::bSwap(this, (__m128i **)&NumberOfBytes);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
      return v2;
    }
    else
    {
      RGNOBJ::vCopy((RGNOBJ *)this, a2);
      return 1LL;
    }
  }
}
