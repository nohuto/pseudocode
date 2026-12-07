/*
 * XREFs of HmgIncProcessHandleCountEx
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     HmgIncProcessHandleCount
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0ReferencedW32Process@@QEAA@K@Z
 *     ??1ReferencedW32Process@@QEAA@XZ
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall HmgIncProcessHandleCountEx(_DWORD *a1, int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  struct _W32PROCESS *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _ERESOURCE *v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  struct _W32PROCESS *v16; // [rsp+78h] [rbp+20h] BYREF

  v5 = 1;
  if ( a2 && a2 != -2147483630 )
  {
    ReferencedW32Process::ReferencedW32Process((ReferencedW32Process *)&v16, a2);
    v7 = v16;
    if ( v16 )
    {
      v14 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v6, v14);
      if ( a3 || (v9 = *((unsigned int *)v7 + 15), (int)v9 < a1[576]) )
      {
        HmgpIncProcessHandleCountEx(v7);
      }
      else
      {
        v10 = *((_DWORD *)v7 + 69);
        v5 = 0;
        if ( (v10 & 8) == 0 )
        {
          *((_DWORD *)v7 + 69) = v10 | 8;
          if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
          {
            v13 = 0x1000000LL;
            v15 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              (__int64)&dword_1402AC000,
              byte_140285CF3,
              v9,
              v11,
              (__int64)&v15,
              (__int64)&v13);
          }
        }
      }
      SEMOBJ<20>::vUnlock(&v14, v8, v9);
    }
    ReferencedW32Process::~ReferencedW32Process((ReferencedW32Process *)&v16);
  }
  return v5;
}
