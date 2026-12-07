/*
 * XREFs of ?LogAllocationInformation@VIDMM_COMMIT_TELEMETRY@@AEAAXPEAUVIDMM_ALLOC@@_NPEAU_GUID@@@Z
 * Callers:
 *     ?LogFullDefragPass@VIDMM_COMMIT_TELEMETRY@@QEAAXK@Z
 *     ?LogNoCandidatesToSuspendFound@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?LogUnderBudgetButCantCommitEvent@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55555@Z
 *     _tlgKeywordOn
 */

void __fastcall VIDMM_COMMIT_TELEMETRY::LogAllocationInformation(
        VIDMM_COMMIT_TELEMETRY *this,
        __int64 ***a2,
        __int64 a3,
        struct _GUID *a4)
{
  __int64 *v5; // r11
  __int64 v6; // rbx
  _BOOL8 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r10
  unsigned int v10; // ecx
  __int64 v11; // rcx
  int v12; // [rsp+60h] [rbp+27h] BYREF
  int v13; // [rsp+64h] [rbp+2Bh] BYREF
  int v14; // [rsp+68h] [rbp+2Fh] BYREF
  int v15; // [rsp+6Ch] [rbp+33h] BYREF
  int v16; // [rsp+70h] [rbp+37h] BYREF
  __int64 v17; // [rsp+78h] [rbp+3Fh] BYREF
  unsigned __int16 *v18; // [rsp+80h] [rbp+47h] BYREF
  int v19; // [rsp+A0h] [rbp+67h] BYREF

  if ( *((_BYTE *)this + 24) && *((_QWORD *)this + 2) )
  {
    v5 = **a2;
    v6 = *v5;
    v7 = (_BYTE)a3
      && *(char *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8LL * ((*(_DWORD *)(v6 + 60) >> 2) & 0x3F))
                 + 574LL) < 0
      && (v5[3] & 0x10) == 0;
    if ( (unsigned int)dword_14008C048 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL, a3, v7) )
      {
        v10 = *(_DWORD *)(v6 + 48);
        v16 = v8;
        v19 = HIBYTE(v10) & 0x1F;
        v12 = (v10 >> 18) & 0x1F;
        v13 = (v10 >> 12) & 0x1F;
        v15 = v10 & 0x1F;
        v14 = (v10 >> 6) & 0x1F;
        v17 = *(_QWORD *)(v6 + 16);
        v11 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
        v18 = *(unsigned __int16 **)(v11 + 2040);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v11,
          byte_14007F0C7,
          a4,
          v8,
          &v18,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v19);
      }
    }
  }
}
