/*
 * XREFs of ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 * Callers:
 *     GreIncQuotaCount
 *     HmgIncProcessHandleCountEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 */

void __fastcall HmgpIncProcessHandleCountEx(struct _W32PROCESS *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // edi
  int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((unsigned int *)a1 + 16);
  v2 = (unsigned int)(*((_DWORD *)a1 + 15) + 1);
  *((_DWORD *)a1 + 15) = v2;
  v3 = v1;
  if ( (unsigned int)v2 > (unsigned int)v1 )
  {
    v3 = v2;
  }
  if ( (_DWORD)v2 == 1000 * ((int)v2 / 1000)
    && (_DWORD)v1 != v3
    && (unsigned int)dword_1402AC000 > 5
    && (qword_1402AC010 & 0x400000000000LL) != 0
    && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018 )
  {
    v6 = 0x1000000LL;
    v5 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1402AC000,
      byte_140285C19,
      v2,
      v1,
      (__int64)&v5,
      (__int64)&v6);
  }
  *((_DWORD *)a1 + 16) = v3;
}
