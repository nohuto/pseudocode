/*
 * XREFs of ??$?0V_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@@Z @ 0x140091F04
 * Callers:
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400930C4 (-GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0

  v2 = *a2;
  *(_QWORD *)(a1 + 8) = &wistd::__function::__func<_lambda_f0a388224156f5011d7c7aa5d0ea1530_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_OWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 112) = a1 + 8;
  return a1;
}
