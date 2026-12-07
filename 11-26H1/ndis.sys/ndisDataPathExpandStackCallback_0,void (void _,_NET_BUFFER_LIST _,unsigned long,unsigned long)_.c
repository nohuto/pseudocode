/*
 * XREFs of ??$ndisDataPathExpandStackCallback@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisCallNextDatapathHandler@$0A@AEAPEAXAEAP6AXPEAXPEAU_NET_BUFFER_LIST@@KK@ZAEAPEAXAEAPEAU1@AEAKAEAKAEAK@@YAXAEAPEAXAEAP6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z0AEAPEAU0@AEAK55@Z
 */

void __fastcall ndisDataPathExpandStackCallback<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>(
        PVOID Parameter)
{
  int v1; // [rsp+28h] [rbp-20h]

  ndisCallNextDatapathHandler<0,void * &,void (*&)(void *,_NET_BUFFER_LIST *,unsigned long,unsigned long),void * &,_NET_BUFFER_LIST * &,unsigned long &,unsigned long &,unsigned long &>(
    (__int64 *)Parameter,
    (__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))Parameter + 2,
    (__int64 *)Parameter + 1,
    (__int64 *)Parameter + 3,
    (unsigned int *)Parameter + 8,
    v1,
    (unsigned int *)Parameter + 10);
}
