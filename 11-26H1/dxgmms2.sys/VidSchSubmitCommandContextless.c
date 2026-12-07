/*
 * XREFs of VidSchSubmitCommandContextless
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     VidSchiRedirectedFlipWaitOnSyncObject
 */

__int64 __fastcall VidSchSubmitCommandContextless(char *Src, struct _VIDSCH_DEVICE *a2, __int64 a3)
{
  struct _VIDSCH_GLOBAL *v5; // rsi
  __int64 result; // rax
  __int64 (*v7)(void); // rax
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 && a2 && Src )
  {
    v5 = *(struct _VIDSCH_GLOBAL **)(a3 + 8);
    v8 = *(_QWORD *)Src;
    if ( (v8 & 0x20) == 0 )
    {
      return VidSchiRedirectedFlipWaitOnSyncObject(v5, Src, a3, (int *)&v8);
    }
    result = VidSchValidatePresentFlags((struct VIDSCH_SUBMIT_DATA2 *)Src, a2, (struct _VIDSCH_SUBMIT_FLAGS *)&v8);
    if ( (int)result >= 0 )
    {
      return VidSchiRedirectedFlipWaitOnSyncObject(v5, Src, a3, (int *)&v8);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    v7 = DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 7182;
    ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))v7)(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NULL pointer in pVidSchSyncObj, pVidSchDevice or pVidSchSubmitCommandData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
