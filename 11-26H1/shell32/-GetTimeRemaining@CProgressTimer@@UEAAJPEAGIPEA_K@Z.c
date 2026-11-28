/*
 * XREFs of ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x1803C3590
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803C3440 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x1803C35F8 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 */

int __fastcall CProgressTimer::GetTimeRemaining(
        CProgressTimer *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  int result; // eax
  unsigned int v8; // r8d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  result = CProgressTimer::GetMillisecondsRemaining(this, &v10);
  if ( result >= 0 )
  {
    v8 = a3;
    v9 = v10;
    result = GetTimeRemainingText(v10, a2, v8);
    if ( result >= 0 )
      *a4 = v9;
  }
  return result;
}
