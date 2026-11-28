/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803C3440
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x1803C3590 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378 (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803C5498 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v12 = 0LL;
  v13 = 0LL;
  if ( (unsigned int)CProgressTimer::_ComputeResults(this, (struct CProgressTimer::PROGRESS_RESULTS *)&v12)
    && (v4 = *((_QWORD *)this + 1116), v5 = *((_QWORD *)this + 1115), v5 <= v4) )
  {
    v6 = 0;
    v7 = _MillisecondsFromTick(v13 * (v4 - v5));
    if ( !*((_QWORD *)this + 1123) )
    {
      v8 = *((_QWORD *)this + 1116);
      v14 = 0LL;
      v9 = ULongLongMult(v8, v13, &v14);
      v10 = v14;
      if ( v9 < 0 )
        v10 = -1LL;
      *((_QWORD *)this + 1123) = _MillisecondsFromTick(v10);
    }
  }
  else
  {
    v7 = 0LL;
    v6 = -2147467259;
  }
  *a2 = v7;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
